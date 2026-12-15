// Export every discovered function as standalone C-like pseudocode.
// @category SecretService

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class ExportAllDecomp extends GhidraScript {
    private static String safeName(String value) {
        String safe = value.replaceAll("[^A-Za-z0-9_.-]", "_");
        if (safe.isEmpty()) {
            safe = "unnamed";
        }
        return safe.length() <= 96 ? safe : safe.substring(0, 96);
    }

    private static String csv(String value) {
        return "\"" + value.replace("\"", "\"\"") + "\"";
    }

    private static String rva(long value) {
        return String.format("0x%X", value);
    }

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

    private static String normalizeLf(String value) {
        return value.replace("\r\n", "\n").replace('\r', '\n');
    }

    private List<Function> discoveredFunctions() {
        List<Function> functions = new ArrayList<>();
        FunctionIterator iterator = currentProgram.getFunctionManager().getFunctions(true);
        while (iterator.hasNext()) {
            functions.add(iterator.next());
        }
        functions.sort(Comparator.comparing(Function::getEntryPoint));
        return functions;
    }

    private void writeFunction(Path target, Function function, long relative, String cCode)
            throws IOException {
        try (BufferedWriter writer = utf8Writer(target)) {
            line(writer, "/*");
            line(writer, " * Program: " + currentProgram.getName());
            line(writer, " * Address: " + function.getEntryPoint());
            line(writer, " * RVA: " + rva(relative));
            line(writer, " * Ghidra symbol: " + function.getName());
            line(writer, " * Signature: " + function.getSignature());
            line(writer, " */");
            String normalized = normalizeLf(cCode);
            writer.write(normalized);
            if (!normalized.endsWith("\n")) {
                writer.write('\n');
            }
        }
    }

    private void writeSummary(Path output, int total, int completed, int failed)
            throws IOException {
        try (BufferedWriter summary = utf8Writer(output.resolve("summary.txt"))) {
            line(summary, "program=" + currentProgram.getName());
            line(summary, "image_base=" + currentProgram.getImageBase());
            line(summary, "functions_total=" + total);
            line(summary, "decompiled_ok=" + completed);
            line(summary, "decompiled_failed=" + failed);
            line(summary, "cancelled=" + monitor.isCancelled());
        }
    }

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Expected output directory argument");
        }

        Path output = Path.of(args[0]).toAbsolutePath().normalize();
        Path functionDirectory = output.resolve("functions");
        Files.createDirectories(functionDirectory);

        List<Function> functions = discoveredFunctions();
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.grabFromProgram(currentProgram);
        decompiler.setOptions(options);
        decompiler.toggleCCode(true);
        decompiler.setSimplificationStyle("decompile");
        if (!decompiler.openProgram(currentProgram)) {
            decompiler.dispose();
            throw new IllegalStateException("Decompiler could not open program");
        }

        int completed = 0;
        int failed = 0;
        monitor.initialize(functions.size());

        try (BufferedWriter manifest = utf8Writer(output.resolve("functions.csv"))) {
            line(manifest, "rva,name,status,output_file");
            for (int index = 0; index < functions.size() && !monitor.isCancelled(); index++) {
                Function function = functions.get(index);
                monitor.setMessage("Decompiling " + function.getName());
                monitor.setProgress(index);

                long relative = function.getEntryPoint().subtract(currentProgram.getImageBase());
                String fileName = String.format(
                    "%08X_%s.c", relative, safeName(function.getName()));
                String outputFile = "";
                String status = "failed";

                try {
                    DecompileResults result = decompiler.decompileFunction(function, 60, monitor);
                    if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                        outputFile = "functions/" + fileName;
                        writeFunction(
                            functionDirectory.resolve(fileName),
                            function,
                            relative,
                            result.getDecompiledFunction().getC());
                        status = "ok";
                        completed++;
                    }
                    else {
                        failed++;
                        printerr(
                            "Failed to decompile " + function.getEntryPoint() + ": " +
                            result.getErrorMessage());
                    }
                }
                catch (Exception exception) {
                    failed++;
                    printerr(
                        "Failed to decompile " + function.getEntryPoint() + ": " + exception);
                }

                line(
                    manifest,
                    rva(relative) + "," + csv(function.getName()) + "," + status + "," +
                    csv(outputFile));
                manifest.flush();
            }
        }
        finally {
            decompiler.dispose();
        }

        writeSummary(output, functions.size(), completed, failed);
        println(
            "ExportAllDecomp complete: total=" + functions.size() +
            " ok=" + completed + " failed=" + failed +
            " cancelled=" + monitor.isCancelled());
    }
}
