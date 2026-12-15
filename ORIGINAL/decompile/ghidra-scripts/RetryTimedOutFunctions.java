// Retry the 4 Ghidra functions whose decompile timed out on 2026-09-10
// (analysis/ghidra-failures.csv), with a vastly raised per-function timeout.
// Writes each recovered body to %LARPWARE_OUT%\<RVA>_RETRY.c
// @category SecretService

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;

import java.nio.file.Files;
import java.nio.file.Path;

public class RetryTimedOutFunctions extends GhidraScript {
    private static final long[] RVAS = {0x12EC00L, 0x1E4210L, 0x232C60L, 0x30E9B5L};
    private static final int TIMEOUT_SECONDS = 5400;

    @Override
    public void run() throws Exception {
        String outDir = System.getenv("LARPWARE_OUT");
        if (outDir == null || outDir.isEmpty()) {
            outDir = System.getenv("TEMP");
        }
        long base = currentProgram.getImageBase().getOffset();
        DecompInterface decomp = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        try {
            java.lang.reflect.Method setDefault =
                DecompileOptions.class.getMethod("setDefaultTimeout", int.class);
            setDefault.invoke(options, TIMEOUT_SECONDS);
            println("setDefaultTimeout applied: " + TIMEOUT_SECONDS + "s");
        } catch (Exception e) {
            println("setDefaultTimeout unavailable: " + e);
        }
        decomp.setOptions(options);
        decomp.openProgram(currentProgram);
        FunctionManager fm = currentProgram.getFunctionManager();
        for (long rva : RVAS) {
            Address addr = currentProgram.getAddressFactory()
                .getDefaultAddressSpace().getAddress(base + rva);
            Function f = fm.getFunctionAt(addr);
            if (f == null) {
                f = fm.getFunctionContaining(addr);
            }
            if (f == null) {
                println(String.format("0x%X: no function present%n", rva));
                continue;
            }
            monitor.initialize(1);
            monitor.setMessage("decompiling 0x" + Long.toHexString(rva));
            DecompileResults result =
                decomp.decompileFunction(f, TIMEOUT_SECONDS, monitor);
            boolean completed = result.decompileCompleted();
            println(String.format(
                "0x%X %s completed=%s errorMessage=%s%n", rva,
                f.getName(), completed,
                completed ? "none" : result.getErrorMessage()));
            if (completed) {
                String c = result.getDecompiledFunction().getC();
                Path target = Path.of(outDir,
                    String.format("%06X_RETRY.c", rva));
                Files.writeString(target, c);
                println("wrote " + target + " bytes=" + c.length());
            }
        }
        decomp.dispose();
    }
}
