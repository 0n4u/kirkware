// Export deterministic program-model facts for offline recovery analysis.
// @category SecretService

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressIterator;
import ghidra.program.model.data.StringDataInstance;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.mem.MemoryBlockSourceInfo;
import ghidra.program.model.symbol.ExternalReference;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceManager;
import ghidra.program.model.symbol.RefType;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolTable;
import ghidra.program.model.symbol.SymbolUtilities;
import ghidra.program.util.DefinedStringIterator;

public class ExportProgramFacts extends GhidraScript {
    private record SectionRow(
            String name,
            long rva,
            long rawOffset,
            long rawSize,
            long virtualSize,
            String characteristics) {}

    private record ImportRow(String dll, String function, long rva) {}

    private record ExportRow(int ordinal, String name, long rva) {}

    private record StringRow(long rva, String encoding, int length, String value) {}

    private record XrefRow(long fromRva, long toRva, String type) {}

    private record CallRow(long callerRva, long calleeRva, String kind) {}

    private record ReferenceFacts(List<XrefRow> xrefs, List<CallRow> calls) {}

    private static BufferedWriter utf8Writer(Path path) throws IOException {
        return Files.newBufferedWriter(
            path,
            StandardCharsets.UTF_8,
            StandardOpenOption.CREATE,
            StandardOpenOption.TRUNCATE_EXISTING,
            StandardOpenOption.WRITE);
    }

    private static void line(BufferedWriter writer, String value) throws IOException {
        writer.write(value);
        writer.write('\n');
    }

    private static String csv(String value) {
        return "\"" + value.replace("\"", "\"\"") + "\"";
    }

    private static String cleanIdentifier(String value) {
        if (value == null) {
            return "";
        }
        return value
            .replace("\\", "\\\\")
            .replace("\t", "\\t")
            .replace("\r", "\\r")
            .replace("\n", "\\n");
    }

    private static String escapeTsv(String value) {
        StringBuilder escaped = new StringBuilder();
        value.codePoints().forEach(codePoint -> {
            switch (codePoint) {
                case '\\' -> escaped.append("\\\\");
                case '\t' -> escaped.append("\\t");
                case '\r' -> escaped.append("\\r");
                case '\n' -> escaped.append("\\n");
                default -> {
                    if (Character.isISOControl(codePoint)) {
                        escaped.append(String.format("\\u%04X", codePoint));
                    }
                    else {
                        escaped.appendCodePoint(codePoint);
                    }
                }
            }
        });
        return escaped.toString();
    }

    private static String formatRva(long value) {
        return String.format("0x%X", value);
    }

    private long relative(Address address) {
        return address.subtract(currentProgram.getImageBase());
    }

    private boolean isProgramAddress(Address address) {
        return address != null &&
            address.hasSameAddressSpace(currentProgram.getImageBase()) &&
            currentProgram.getMemory().contains(address);
    }

    private List<SectionRow> collectSections() throws Exception {
        List<SectionRow> rows = new ArrayList<>();
        for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
            monitor.checkCancelled();
            if (!block.isLoaded() || !isProgramAddress(block.getStart())) {
                continue;
            }

            long rawOffset = -1;
            long rawEnd = -1;
            for (MemoryBlockSourceInfo source : block.getSourceInfos()) {
                if (source.getFileBytes().isPresent() && source.getFileBytesOffset() >= 0) {
                    long sourceOffset = source.getFileBytesOffset();
                    long sourceEnd = sourceOffset + source.getLength();
                    if (rawOffset < 0 || sourceOffset < rawOffset) {
                        rawOffset = sourceOffset;
                    }
                    rawEnd = Math.max(rawEnd, sourceEnd);
                }
            }
            long rawSize = rawOffset < 0 ? 0 : rawEnd - rawOffset;
            rows.add(new SectionRow(
                cleanIdentifier(block.getName()),
                relative(block.getStart()),
                rawOffset,
                rawSize,
                block.getSize(),
                String.format("0x%X", block.getFlags())));
        }
        rows.sort(Comparator.comparingLong(SectionRow::rva).thenComparing(SectionRow::name));
        return rows;
    }

    private List<ImportRow> collectImports() throws Exception {
        Set<ImportRow> unique = new HashSet<>();
        ReferenceManager references = currentProgram.getReferenceManager();
        for (Reference reference : references.getExternalReferences()) {
            monitor.checkCancelled();
            if (reference instanceof ExternalReference external &&
                    isProgramAddress(reference.getFromAddress())) {
                unique.add(new ImportRow(
                    cleanIdentifier(external.getLibraryName()),
                    cleanIdentifier(external.getLabel()),
                    relative(reference.getFromAddress())));
            }
        }
        List<ImportRow> rows = new ArrayList<>(unique);
        rows.sort(
            Comparator.comparing(ImportRow::dll)
                .thenComparing(ImportRow::function)
                .thenComparingLong(ImportRow::rva));
        return rows;
    }

    private List<ExportRow> collectExports() throws Exception {
        Set<ExportRow> unique = new HashSet<>();
        SymbolTable symbols = currentProgram.getSymbolTable();
        AddressIterator entries = symbols.getExternalEntryPointIterator();
        while (entries.hasNext()) {
            monitor.checkCancelled();
            Address address = entries.next();
            if (!isProgramAddress(address)) {
                continue;
            }

            List<String> importedNames = new ArrayList<>();
            List<String> otherNames = new ArrayList<>();
            List<Integer> ordinals = new ArrayList<>();
            for (Symbol symbol : symbols.getSymbols(address)) {
                int ordinal = SymbolUtilities.getOrdinalValue(symbol.getName());
                if (ordinal >= 0) {
                    ordinals.add(ordinal);
                }
                else if (symbol.getSource() == SourceType.IMPORTED) {
                    importedNames.add(cleanIdentifier(symbol.getName()));
                }
                else if (!symbol.isDynamic()) {
                    otherNames.add(cleanIdentifier(symbol.getName()));
                }
            }
            importedNames.sort(String::compareTo);
            otherNames.sort(String::compareTo);
            String name = !importedNames.isEmpty()
                ? importedNames.get(0)
                : (otherNames.isEmpty() ? "" : otherNames.get(0));
            for (int ordinal : ordinals) {
                unique.add(new ExportRow(ordinal, name, relative(address)));
            }
        }
        List<ExportRow> rows = new ArrayList<>(unique);
        rows.sort(
            Comparator.comparingInt(ExportRow::ordinal)
                .thenComparingLong(ExportRow::rva)
                .thenComparing(ExportRow::name));
        return rows;
    }

    private List<StringRow> collectStrings() throws Exception {
        List<StringRow> rows = new ArrayList<>();
        for (Data data : DefinedStringIterator.forProgram(currentProgram)) {
            monitor.checkCancelled();
            if (!isProgramAddress(data.getAddress())) {
                continue;
            }
            StringDataInstance instance = StringDataInstance.getStringDataInstance(data);
            String value = instance.getStringValue();
            if (value != null) {
                rows.add(new StringRow(
                    relative(data.getAddress()),
                    cleanIdentifier(instance.getCharsetName()),
                    instance.getStringLength(),
                    escapeTsv(value)));
            }
        }
        rows.sort(
            Comparator.comparingLong(StringRow::rva)
                .thenComparing(StringRow::encoding)
                .thenComparing(StringRow::value));
        return rows;
    }

    private ReferenceFacts collectReferencesAndCalls() throws Exception {
        Set<XrefRow> xrefs = new HashSet<>();
        Set<CallRow> calls = new HashSet<>();
        ReferenceManager references = currentProgram.getReferenceManager();
        FunctionManager functions = currentProgram.getFunctionManager();
        AddressIterator sources = references.getReferenceSourceIterator(currentProgram.getMemory(), true);

        while (sources.hasNext()) {
            monitor.checkCancelled();
            Address source = sources.next();
            for (Reference reference : references.getReferencesFrom(source)) {
                Address destination = reference.getToAddress();
                if (!isProgramAddress(source) || !isProgramAddress(destination)) {
                    continue;
                }
                RefType type = reference.getReferenceType();
                xrefs.add(new XrefRow(
                    relative(source),
                    relative(destination),
                    cleanIdentifier(type.getName())));

                if (type.isCall()) {
                    Function caller = functions.getFunctionContaining(source);
                    Function callee = functions.getFunctionAt(destination);
                    if (callee == null) {
                        callee = functions.getFunctionContaining(destination);
                    }
                    if (caller != null && callee != null &&
                            isProgramAddress(caller.getEntryPoint()) &&
                            isProgramAddress(callee.getEntryPoint())) {
                        String kind = type.isComputed() || type.isIndirect() ? "indirect" : "call";
                        calls.add(new CallRow(
                            relative(caller.getEntryPoint()),
                            relative(callee.getEntryPoint()),
                            kind));
                    }
                }
            }
        }

        FunctionIterator iterator = functions.getFunctions(true);
        while (iterator.hasNext()) {
            monitor.checkCancelled();
            Function function = iterator.next();
            if (!function.isThunk()) {
                continue;
            }
            Function target = function.getThunkedFunction(true);
            if (target != null && isProgramAddress(function.getEntryPoint()) &&
                    isProgramAddress(target.getEntryPoint())) {
                calls.add(new CallRow(
                    relative(function.getEntryPoint()),
                    relative(target.getEntryPoint()),
                    "thunk"));
            }
        }

        List<XrefRow> sortedXrefs = new ArrayList<>(xrefs);
        sortedXrefs.sort(
            Comparator.comparingLong(XrefRow::fromRva)
                .thenComparingLong(XrefRow::toRva)
                .thenComparing(XrefRow::type));
        List<CallRow> sortedCalls = new ArrayList<>(calls);
        sortedCalls.sort(
            Comparator.comparingLong(CallRow::callerRva)
                .thenComparingLong(CallRow::calleeRva)
                .thenComparing(CallRow::kind));
        return new ReferenceFacts(sortedXrefs, sortedCalls);
    }

    private void writeSections(Path output, List<SectionRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("sections.csv"))) {
            line(writer, "name,rva,raw_offset,raw_size,virtual_size,characteristics");
            for (SectionRow row : rows) {
                String rawOffset = row.rawOffset() < 0 ? "" : formatRva(row.rawOffset());
                line(writer,
                    csv(row.name()) + "," + formatRva(row.rva()) + "," + rawOffset + "," +
                    formatRva(row.rawSize()) + "," + formatRva(row.virtualSize()) + "," +
                    row.characteristics());
            }
        }
    }

    private void writeImports(Path output, List<ImportRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("imports.csv"))) {
            line(writer, "dll,function,rva");
            for (ImportRow row : rows) {
                line(writer,
                    csv(row.dll()) + "," + csv(row.function()) + "," + formatRva(row.rva()));
            }
        }
    }

    private void writeExports(Path output, List<ExportRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("exports.csv"))) {
            line(writer, "ordinal,name,rva");
            for (ExportRow row : rows) {
                line(writer,
                    row.ordinal() + "," + csv(row.name()) + "," + formatRva(row.rva()));
            }
        }
    }

    private void writeStrings(Path output, List<StringRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("strings.tsv"))) {
            line(writer, "rva\tencoding\tlength\tescaped_value");
            for (StringRow row : rows) {
                line(writer,
                    formatRva(row.rva()) + "\t" + row.encoding() + "\t" + row.length() + "\t" +
                    row.value());
            }
        }
    }

    private void writeXrefs(Path output, List<XrefRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("xrefs.tsv"))) {
            line(writer, "from_rva\tto_rva\ttype");
            for (XrefRow row : rows) {
                line(writer,
                    formatRva(row.fromRva()) + "\t" + formatRva(row.toRva()) + "\t" +
                    row.type());
            }
        }
    }

    private void writeCalls(Path output, List<CallRow> rows) throws IOException {
        try (BufferedWriter writer = utf8Writer(output.resolve("callgraph.csv"))) {
            line(writer, "caller_rva,callee_rva,kind");
            for (CallRow row : rows) {
                line(writer,
                    formatRva(row.callerRva()) + "," + formatRva(row.calleeRva()) + "," +
                    row.kind());
            }
        }
    }

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Expected output directory argument");
        }

        Path output = Path.of(args[0]).toAbsolutePath().normalize();
        Files.createDirectories(output);

        List<SectionRow> sections = collectSections();
        List<ImportRow> imports = collectImports();
        List<ExportRow> exports = collectExports();
        List<StringRow> strings = collectStrings();
        ReferenceFacts references = collectReferencesAndCalls();

        writeSections(output, sections);
        writeImports(output, imports);
        writeExports(output, exports);
        writeStrings(output, strings);
        writeXrefs(output, references.xrefs());
        writeCalls(output, references.calls());

        println(
            "ExportProgramFacts complete: sections=" + sections.size() +
            " imports=" + imports.size() + " exports=" + exports.size() +
            " strings=" + strings.size() + " xrefs=" + references.xrefs().size() +
            " calls=" + references.calls().size());
    }
}
