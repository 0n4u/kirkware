// Retry only the three RVAs marked failed by ExportAllDecomp.java.
// @category SecretService
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;

public class RetryFailedDecomp extends GhidraScript {
    private static final long[] FAILED_RVAS = {0x12ec00L, 0x232c60L, 0x30e9b5L};

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Expected a distinct retry output directory");
        }
        Path output = Path.of(args[0]).toAbsolutePath().normalize();
        Files.createDirectories(output);
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.grabFromProgram(currentProgram);
        decompiler.setOptions(options);
        decompiler.toggleCCode(true);
        decompiler.setSimplificationStyle("decompile");
        if (!decompiler.openProgram(currentProgram)) {
            decompiler.dispose();
            throw new IllegalStateException("Could not open Ghidra program");
        }
        StringBuilder report = new StringBuilder("rva,status,error\n");
        try {
            for (long rva : FAILED_RVAS) {
                if (monitor.isCancelled()) break;
                Address entry = currentProgram.getImageBase().add(rva);
                Function function = currentProgram.getFunctionManager().getFunctionAt(entry);
                String status = "failed";
                String error = "function missing at exact entry";
                if (function != null) {
                    try {
                        DecompileResults result = decompiler.decompileFunction(function, 300, monitor);
                        error = result.getErrorMessage();
                        if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                            String fileName = String.format("%08X_%s.c", rva, function.getName());
                            String header = "/* Program: " + currentProgram.getName() +
                                "; RVA: 0x" + Long.toHexString(rva) +
                                "; address: " + entry + "; targeted retry */\n";
                            Files.writeString(output.resolve(fileName),
                                header + result.getDecompiledFunction().getC(), StandardCharsets.UTF_8);
                            status = "ok";
                            error = "";
                        }
                    } catch (Exception e) { error = e.toString(); }
                }
                report.append(String.format("0x%X,%s,\"%s\"\n", rva, status,
                    error == null ? "" : error.replace("\"", "\"\"").replace("\r", " ").replace("\n", " ")));
                Files.writeString(output.resolve("retry-results.csv"), report.toString(), StandardCharsets.UTF_8);
                println(String.format("Retry 0x%X: %s %s", rva, status, error));
            }
        } finally {
            decompiler.dispose();
        }
    }
}
