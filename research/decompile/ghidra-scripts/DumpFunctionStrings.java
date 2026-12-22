// Dump every function with the string literals its body references.
//
// This is the classifier the closure needs. 875 of 1,600 members are still
// "unknown" and eyeballing disassembly to name them does not scale; the strings
// a function touches name it almost immediately. A body referencing
// "executor window" and "automation editor" is the ImGui fork. One referencing
// "VGUI_Panel009" is an interface resolver. One referencing "LuaPanels" or
// "GM:PostRender" is engine glue. One referencing a config key such as
// "misc_pathfinder_quantize_movement" is cheat logic.
//
// Output: CSV on stdout path or in $KW_OUT, one row per function.
//   rva,name,size,thunk,param_count,string_count,strings
// `strings` is tab-separated inside quotes, with quotes stripped and control
// bytes escaped, so it survives a CSV round trip.
//
// @category Kirkware

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.Set;
import java.util.TreeSet;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.Reference;

public class DumpFunctionStrings extends GhidraScript {

    private static String escape(String text) {
        StringBuilder builder = new StringBuilder(text.length() + 8);
        for (int index = 0; index < text.length(); index++) {
            char character = text.charAt(index);
            if (character == '"') {
                builder.append('\'');
            } else if (character == '\t') {
                builder.append("\\t");
            } else if (character == '\n') {
                builder.append("\\n");
            } else if (character == '\r') {
                builder.append("\\r");
            } else if (character < 0x20 || character == 0x7f) {
                builder.append('.');
            } else {
                builder.append(character);
            }
        }
        return builder.toString();
    }

    @Override
    public void run() throws Exception {
        String target = System.getenv("KW_OUT");
        if (target == null || target.isEmpty()) {
            String[] arguments = getScriptArgs();
            target = (arguments.length > 0) ? arguments[0]
                    : new File(System.getProperty("java.io.tmpdir"),
                               "kw-function-strings.csv").getAbsolutePath();
        }

        FunctionManager functions = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();

        int rows = 0;
        int withStrings = 0;
        try (PrintWriter writer = new PrintWriter(new FileWriter(target))) {
            writer.println("rva,name,size,thunk,param_count,string_count,strings");
            for (FunctionIterator it = functions.getFunctions(true);
                    it.hasNext();) {
                Function function = it.next();
                // A single set per function: the same literal referenced twice
                // is one fact, and order is irrelevant to a classifier.
                Set<String> literals = new TreeSet<>();
                for (InstructionIterator instructions =
                        listing.getInstructions(function.getBody(), true);
                        instructions.hasNext();) {
                    Instruction instruction = instructions.next();
                    for (Reference reference : instruction.getReferencesFrom()) {
                        Address to = reference.getToAddress();
                        if (to == null || !to.isMemoryAddress()) {
                            continue;
                        }
                        Data data = getDataAt(to);
                        if (data == null || !data.hasStringValue()) {
                            continue;
                        }
                        Object value = data.getValue();
                        if (value != null) {
                            literals.add(escape(value.toString()));
                        }
                    }
                }
                if (!literals.isEmpty()) {
                    withStrings++;
                }
                writer.println(String.format("0x%x,%s,%d,%d,%d,%d,\"%s\"",
                        function.getEntryPoint().getOffset(),
                        function.getName(),
                        function.getBody().getNumAddresses(),
                        function.isThunk() ? 1 : 0,
                        function.getParameterCount(),
                        literals.size(),
                        String.join("\t", literals)));
                rows++;
            }
        }
        println("DumpFunctionStrings: " + rows + " functions, " + withStrings
                + " referencing at least one string literal -> " + target);
    }
}
