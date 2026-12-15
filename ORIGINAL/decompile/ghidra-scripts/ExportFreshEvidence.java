// Export fresh static evidence; never executes the analyzed program.
// @category FreshRecovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.symbol.Reference;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.charset.StandardCharsets;
import java.io.BufferedWriter;

public class ExportFreshEvidence extends GhidraScript {
    private String cell(Object value) {
        return "\"" + String.valueOf(value).replace("\"", "\"\"") + "\"";
    }
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) throw new IllegalArgumentException("Expected output directory");
        Path root = Path.of(args[0]);
        Files.createDirectories(root);
        long base = currentProgram.getImageBase().getOffset();
        int count = 0;
        try (BufferedWriter out = Files.newBufferedWriter(root.resolve("functions.csv"), StandardCharsets.UTF_8)) {
            out.write("rva,name,body_bytes,thunk,external\n");
            FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
            while (it.hasNext() && !monitor.isCancelled()) {
                Function f = it.next();
                out.write(String.format("0x%x,%s,%d,%s,%s%n", f.getEntryPoint().getOffset()-base,
                    cell(f.getName()), f.getBody().getNumAddresses(), f.isThunk(), f.isExternal()));
                count++;
            }
        }
        int strings = 0;
        try (BufferedWriter out = Files.newBufferedWriter(root.resolve("string-xrefs.csv"), StandardCharsets.UTF_8)) {
            out.write("string_rva,text,reference_rva,owner_rva\n");
            DataIterator it = currentProgram.getListing().getDefinedData(true);
            while (it.hasNext() && !monitor.isCancelled()) {
                Data d = it.next();
                if (!d.hasStringValue()) continue;
                strings++;
                for (Reference ref : getReferencesTo(d.getAddress())) {
                    Function owner = getFunctionContaining(ref.getFromAddress());
                    out.write(String.format("0x%x,%s,0x%x,%s%n", d.getAddress().getOffset()-base,
                        cell(d.getValue()), ref.getFromAddress().getOffset()-base,
                        owner == null ? "" : String.format("0x%x",owner.getEntryPoint().getOffset()-base)));
                }
            }
        }
        DecompInterface decompiler = new DecompInterface();
        if (!decompiler.openProgram(currentProgram)) throw new IllegalStateException(decompiler.getLastMessage());
        long[] seeds = {0x340590L,0x2af2e0L,0xf340L,0xf280L,0xf120L,0xca20L,0x10ce0L};
        int recovered = 0;
        try (BufferedWriter status = Files.newBufferedWriter(root.resolve("decompilation.csv"), StandardCharsets.UTF_8)) {
            status.write("rva,status,message\n");
            for (long rva : seeds) {
                if (monitor.isCancelled()) break;
                Function f = getFunctionAt(toAddr(base+rva));
                if (f == null) {status.write(String.format("0x%x,MISSING,no function at seed%n",rva)); continue;}
                DecompileResults result = decompiler.decompileFunction(f,120,monitor);
                if (result.decompileCompleted() && result.getDecompiledFunction()!=null) {
                    Files.writeString(root.resolve(String.format("rva_%08x.c",rva)),
                        result.getDecompiledFunction().getC(),StandardCharsets.UTF_8);
                    status.write(String.format("0x%x,EXPORTED,%s%n",rva,cell(f.getName())));
                    recovered++;
                } else status.write(String.format("0x%x,FAILED,%s%n",rva,cell(result.getErrorMessage())));
                status.flush();
            }
        } finally {decompiler.dispose();}
        String summary = "functions="+count+"\nstrings="+strings+"\nseed_exports="+recovered+"\ncancelled="+monitor.isCancelled()+"\n";
        Files.writeString(root.resolve("summary.txt"),summary,StandardCharsets.UTF_8);
        println(summary);
    }
}
