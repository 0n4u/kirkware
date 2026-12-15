import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.listing.Data;
import ghidra.program.model.data.DataType;
import ghidra.program.model.data.StructureDataType;
import ghidra.program.model.data.PointerDataType;
import ghidra.program.model.data.ArrayDataType;
import ghidra.program.model.data.StringDataType;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.util.exception.CancelledException;
import ghidra.program.model.listing.Program;
import ghidra.program.model.listing.Bookmark;
import ghidra.program.model.listing.BookmarkManager;
import ghidra.program.model.listing.CodeUnit;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.File;
import java.util.HashMap;
import java.util.Map;
import java.util.List;
import java.util.ArrayList;
import java.util.regex.Pattern;

/**
 * Apply evidence-backed names and types from known-symbols.csv to the current Ghidra program.
 * Run as a -preScript before ExportAllDecomp.java.
 *
 * Usage: -preScript ApplyKnownSymbols.java <path-to-known-symbols.csv>
 *
 * CSV schema (from address-book.csv): rva,proposed_name,kind,subsystem,confidence,evidence_id
 * Only rows with kind=function and confidence in {CONFIRMED, HIGH_CONFIDENCE} are applied.
 */
public class ApplyKnownSymbols extends GhidraScript {

    private static final String[] ALLOWED_CONFIDENCES = {"CONFIRMED", "HIGH_CONFIDENCE"};
    private Map<Long, SymbolRecord> symbols = new HashMap<>();
    private int appliedCount = 0;
    private int skippedCount = 0;
    private int errorCount = 0;

    private static class SymbolRecord {
        long rva;
        String name;
        String kind;
        String subsystem;
        String confidence;
        String evidenceId;

        SymbolRecord(String[] parts) {
            this.rva = parseRva(parts[0]);
            this.name = parts[1];
            this.kind = parts[2];
            this.subsystem = parts[3];
            this.confidence = parts[4];
            this.evidenceId = parts[5];
        }

        private static long parseRva(String rvaStr) {
            String s = rvaStr.trim();
            if (s.startsWith("0x") || s.startsWith("0X")) {
                s = s.substring(2);
            }
            // Handle range notation like 0x7E3D20_01 by taking prefix before underscore
            int underscore = s.indexOf('_');
            if (underscore > 0) {
                s = s.substring(0, underscore);
            }
            return Long.parseUnsignedLong(s, 16);
        }
    }

    @Override
    protected void run() throws Exception {
        if (getScriptArgs().length < 1) {
            println("ERROR: Missing CSV path argument. Usage: -preScript ApplyKnownSymbols.java <known-symbols.csv>");
            return;
        }

        String csvPath = getScriptArgs()[0];
        loadSymbols(csvPath);

        Program program = currentProgram;
        long imageBase = program.getImageBase().getOffset();
        FunctionManager funcManager = program.getFunctionManager();
        BookmarkManager bookmarkManager = program.getBookmarkManager();

        println("Image base: 0x" + Long.toHexString(imageBase));
        println("Loaded " + symbols.size() + " symbol records from " + csvPath);

        for (Map.Entry<Long, SymbolRecord> entry : symbols.entrySet()) {
            SymbolRecord rec = entry.getValue();

            if (!"function".equalsIgnoreCase(rec.kind)) {
                continue;
            }
            if (!isAllowedConfidence(rec.confidence)) {
                skippedCount++;
                continue;
            }

            Address targetAddr = program.getAddressFactory().getAddress("0x" + Long.toHexString(imageBase + rec.rva));
            Function func = funcManager.getFunctionAt(targetAddr);

            if (func == null) {
                // Try to create function if it doesn't exist but looks like code
                if (program.getListing().getCodeUnitAt(targetAddr) != null) {
                    try {
                        func = createFunction(targetAddr, null);
                        if (func == null) {
                            bookmarkManager.setBookmark(targetAddr, "ApplyKnownSymbols", "Failed to create function for " + rec.name, Bookmark.ERROR);
                            errorCount++;
                            continue;
                        }
                    } catch (Exception e) {
                        bookmarkManager.setBookmark(targetAddr, "ApplyKnownSymbols", "Exception creating function " + rec.name + ": " + e.getMessage(), Bookmark.ERROR);
                        errorCount++;
                        continue;
                    }
                } else {
                    bookmarkManager.setBookmark(targetAddr, "ApplyKnownSymbols", "No function at RVA 0x" + Long.toHexString(rec.rva) + " for " + rec.name, Bookmark.ERROR);
                    skippedCount++;
                    continue;
                }
            }

            if (func != null) {
                String currentName = func.getName();
                if (!currentName.equals(rec.name)) {
                    try {
                        func.setName(rec.name, SourceType.USER_DEFINED);
                        appliedCount++;
                        println("Applied: 0x" + Long.toHexString(rec.rva) + " -> " + rec.name + " [" + rec.confidence + "] (" + rec.evidenceId + ")");
                    } catch (Exception e) {
                        bookmarkManager.setBookmark(targetAddr, "ApplyKnownSymbols", "Failed to rename " + currentName + " to " + rec.name + ": " + e.getMessage(), Bookmark.ERROR);
                        errorCount++;
                    }
                } else {
                    skippedCount++;
                }
            }
        }

        println("=== ApplyKnownSymbols Summary ===");
        println("Applied: " + appliedCount);
        println("Skipped: " + skippedCount);
        println("Errors: " + errorCount);
    }

    private void loadSymbols(String csvPath) throws Exception {
        try (BufferedReader br = new BufferedReader(new FileReader(new File(csvPath)))) {
            String line;
            boolean first = true;
            while ((line = br.readLine()) != null) {
                if (first) { first = false; continue; } // skip header
                if (line.trim().isEmpty()) continue;
                String[] parts = parseCsvLine(line);
                if (parts.length >= 6) {
                    SymbolRecord rec = new SymbolRecord(parts);
                    symbols.put(rec.rva, rec);
                }
            }
        }
    }

    private boolean isAllowedConfidence(String confidence) {
        for (String allowed : ALLOWED_CONFIDENCES) {
            if (allowed.equalsIgnoreCase(confidence)) return true;
        }
        return false;
    }

    private String[] parseCsvLine(String line) {
        List<String> fields = new ArrayList<>();
        boolean inQuotes = false;
        StringBuilder current = new StringBuilder();
        for (int i = 0; i < line.length(); i++) {
            char c = line.charAt(i);
            if (c == '"') {
                if (inQuotes && i + 1 < line.length() && line.charAt(i + 1) == '"') {
                    current.append('"');
                    i++;
                } else {
                    inQuotes = !inQuotes;
                }
            } else if (c == ',' && !inQuotes) {
                fields.add(current.toString());
                current.setLength(0);
            } else {
                current.append(c);
            }
        }
        fields.add(current.toString());
        return fields.toArray(new String[0]);
    }
}