// Create functions at this tree's recorded boundaries, then decompile them.
//
// The payload is imported as a raw binary at base 0, so a Ghidra address is
// the RVA -- the same convention the rest of this tree uses (file offset ==
// RVA == address), which means no translation anywhere.
//
// Ghidra is not asked to find the functions. This tree already derived 1,600
// function boundaries from the image's own call edges, and those boundaries
// are the ground truth the oracles and fixtures were built against. Letting
// auto-analysis guess instead would produce decompilation for a different
// extent than everything else here is proved against, which is worse than
// useless: it would be plausible and wrong. So the boundary file drives it.
//
// Usage, from analyzeHeadless:
//
//   -postScript DecompileFromBoundaries.java <rva-size-csv> <out-dir>
//
// <rva-size-csv> is "rva,size" per line, hex rva with or without 0x, decimal
// size; lines starting with # are skipped, as is a header line whose first
// field is not a hex number. One C file per function is written to <out-dir>
// as <RVA>.c, plus a manifest.csv recording what happened to every target.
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

import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

public class DecompileFromBoundaries extends GhidraScript {

    private static final class Target {
        final long rva;
        final int size;

        Target(long rva, int size) {
            this.rva = rva;
            this.size = size;
        }
    }

    @Override
    public void run() throws Exception {
        String[] arguments = getScriptArgs();
        if (arguments.length < 2) {
            println("DecompileFromBoundaries: need <rva-size-csv> <out-dir>");
            return;
        }
        Path listPath = Paths.get(arguments[0]);
        Path outDir = Paths.get(arguments[1]);
        Files.createDirectories(outDir);

        List<Target> targets = new ArrayList<>();
        for (String line : Files.readAllLines(listPath, StandardCharsets.UTF_8)) {
            String text = line.trim();
            if (text.isEmpty() || text.startsWith("#")) {
                continue;
            }
            String[] fields = text.split(",");
            if (fields.length < 2) {
                continue;
            }
            String first = fields[0].trim();
            if (first.startsWith("0x") || first.startsWith("0X")) {
                first = first.substring(2);
            }
            try {
                targets.add(new Target(Long.parseLong(first, 16),
                        Integer.parseInt(fields[1].trim())));
            } catch (NumberFormatException problem) {
                // A header row lands here once, which is expected.
                continue;
            }
        }
        println("DecompileFromBoundaries: " + targets.size() + " targets");

        int created = 0;
        int already = 0;
        for (Target target : targets) {
            if (monitor.isCancelled()) {
                break;
            }
            Address address = address(target.rva);
            if (getFunctionAt(address) != null) {
                already++;
                continue;
            }
            AddressSet extent = new AddressSet(address,
                    address.add(target.size - 1));
            DisassembleCommand disassemble =
                    new DisassembleCommand(address, extent, true);
            disassemble.applyTo(currentProgram, monitor);
            try {
                Function made = createFunction(address, null);
                if (made != null) {
                    made.setBody(extent);
                    created++;
                }
            } catch (Exception problem) {
                println(String.format("could not create a function at 0x%X: %s",
                        target.rva, problem.getMessage()));
            }
        }
        println("DecompileFromBoundaries: created " + created
                + ", already present " + already);

        DecompInterface decompiler = new DecompInterface();
        decompiler.setOptions(new DecompileOptions());
        decompiler.toggleCCode(true);
        decompiler.toggleSyntaxTree(true);
        decompiler.setSimplificationStyle("decompile");
        if (!decompiler.openProgram(currentProgram)) {
            println("DecompileFromBoundaries: decompiler would not open: "
                    + decompiler.getLastMessage());
            return;
        }

        int written = 0;
        int failed = 0;
        try (PrintWriter manifest = new PrintWriter(Files.newBufferedWriter(
                outDir.resolve("manifest.csv"), StandardCharsets.UTF_8))) {
            manifest.println("rva,recorded_bytes,ghidra_bytes,outcome");
            for (Target target : targets) {
                if (monitor.isCancelled()) {
                    break;
                }
                Address address = address(target.rva);
                Function function = getFunctionAt(address);
                if (function == null) {
                    manifest.printf("0x%x,%d,,no function%n",
                            target.rva, target.size);
                    failed++;
                    continue;
                }
                long span = function.getBody().getNumAddresses();
                DecompileResults results =
                        decompiler.decompileFunction(function, 180, monitor);
                if (results == null || !results.decompileCompleted()
                        || results.getDecompiledFunction() == null) {
                    String why = results == null ? "no results"
                            : String.valueOf(results.getErrorMessage());
                    manifest.printf("0x%x,%d,%d,failed: %s%n", target.rva,
                            target.size, span, why.replace(',', ' '));
                    failed++;
                    continue;
                }
                Path out = outDir.resolve(String.format("%07X.c", target.rva));
                try (PrintWriter writer = new PrintWriter(
                        Files.newBufferedWriter(out, StandardCharsets.UTF_8))) {
                    writer.printf("/* Ghidra decompilation of payload RVA 0x%X.%n",
                            target.rva);
                    writer.printf("   Recorded boundary %d bytes; Ghidra body %d bytes.%n",
                            target.size, span);
                    writer.println("   Raw-binary import at base 0: address == RVA.");
                    writer.println("   Pseudocode, not evidence. Nothing here is");
                    writer.println("   established until the oracle replay and the");
                    writer.println("   mutants agree. */");
                    writer.println();
                    writer.print(results.getDecompiledFunction().getC());
                }
                manifest.printf("0x%x,%d,%d,%s%n", target.rva, target.size, span,
                        span == target.size ? "ok" : "ok but extent differs");
                written++;
            }
        } finally {
            decompiler.dispose();
        }
        println("DecompileFromBoundaries: wrote " + written
                + ", failed " + failed);
    }

    private Address address(long rva) {
        return currentProgram.getAddressFactory().getDefaultAddressSpace()
                .getAddress(rva);
    }
}
