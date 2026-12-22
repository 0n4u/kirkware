// Decompile a list of RVAs from the payload image and write one C file each.
//
// The payload is imported as a raw binary at base 0, so a Ghidra address is
// the RVA: the same convention the rest of this tree uses (file offset == RVA
// == Ghidra address). That means no translation anywhere.
//
// Usage, from analyzeHeadless:
//
//   -postScript DecompileRvas.java <rva-list> <out-dir>
//
// <rva-list> is a text file of one hex RVA per line; a line may carry a second
// comma-separated field (a size) which is ignored, so the project's own
// priority-data CSVs can be fed in directly after stripping the header. Lines
// beginning with # are comments.
//
// The script does not modify the program. It decompiles the function that
// already exists at each address and writes <out-dir>/<rva>.c. Where no
// function exists it says so and moves on rather than inventing boundaries:
// a guessed boundary would produce plausible C for the wrong body, which is
// worse than no output.
//
//@category Kirkware
//@keybinding
//@menupath
//@toolbar

import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;

public class DecompileRvas extends GhidraScript {

    @Override
    public void run() throws Exception {
        String[] arguments = getScriptArgs();
        if (arguments.length < 2) {
            println("DecompileRvas: need <rva-list> <out-dir>");
            return;
        }
        Path listPath = Paths.get(arguments[0]);
        Path outDir = Paths.get(arguments[1]);
        Files.createDirectories(outDir);

        List<Long> targets = new ArrayList<>();
        for (String line : Files.readAllLines(listPath, StandardCharsets.UTF_8)) {
            String text = line.trim();
            if (text.isEmpty() || text.startsWith("#")) {
                continue;
            }
            String first = text.split(",")[0].trim();
            if (first.startsWith("0x") || first.startsWith("0X")) {
                first = first.substring(2);
            }
            try {
                targets.add(Long.parseLong(first, 16));
            } catch (NumberFormatException problem) {
                println("DecompileRvas: not a hex RVA, skipped: " + text);
            }
        }
        println("DecompileRvas: " + targets.size() + " targets");

        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        decompiler.setOptions(options);
        decompiler.toggleCCode(true);
        decompiler.toggleSyntaxTree(true);
        decompiler.setSimplificationStyle("decompile");
        if (!decompiler.openProgram(currentProgram)) {
            println("DecompileRvas: decompiler would not open the program: "
                    + decompiler.getLastMessage());
            return;
        }

        int written = 0;
        int missing = 0;
        int failed = 0;
        try {
            for (Long target : targets) {
                if (monitor.isCancelled()) {
                    break;
                }
                Address address = currentProgram.getAddressFactory()
                        .getDefaultAddressSpace().getAddress(target);
                Function function = getFunctionAt(address);
                if (function == null) {
                    function = getFunctionContaining(address);
                    if (function != null
                            && !function.getEntryPoint().equals(address)) {
                        // Ghidra put this address inside a different function.
                        // Say which, and do not emit that function's C under
                        // this RVA's name.
                        println(String.format(
                                "no function at 0x%X; it lies inside %s at %s",
                                target, function.getName(),
                                function.getEntryPoint()));
                        missing++;
                        continue;
                    }
                }
                if (function == null) {
                    println(String.format("no function at 0x%X", target));
                    missing++;
                    continue;
                }
                DecompileResults results =
                        decompiler.decompileFunction(function, 180, monitor);
                if (results == null || !results.decompileCompleted()
                        || results.getDecompiledFunction() == null) {
                    String why = results == null ? "no results"
                            : results.getErrorMessage();
                    println(String.format("decompile failed at 0x%X: %s",
                            target, why));
                    failed++;
                    continue;
                }
                Path out = outDir.resolve(String.format("%07X.c", target));
                try (PrintWriter writer = new PrintWriter(
                        Files.newBufferedWriter(out, StandardCharsets.UTF_8))) {
                    writer.println("/* Ghidra decompilation of payload RVA 0x"
                            + String.format("%X", target) + ", "
                            + function.getBody().getNumAddresses() + " bytes.");
                    writer.println("   Raw-binary import at base 0: address == RVA.");
                    writer.println("   Pseudocode, not evidence: it is a reading");
                    writer.println("   aid for writing the model, and nothing here");
                    writer.println("   is proved until the oracle replay agrees. */");
                    writer.println();
                    writer.print(results.getDecompiledFunction().getC());
                }
                written++;
            }
        } finally {
            decompiler.dispose();
        }
        println("DecompileRvas: wrote " + written + ", no function " + missing
                + ", decompile failed " + failed);
    }
}
