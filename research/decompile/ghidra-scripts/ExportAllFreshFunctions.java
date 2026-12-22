// Export every discovered internal function; output is pseudocode, not recovered source.
// @category FreshRecovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.charset.StandardCharsets;
import java.io.BufferedWriter;

public class ExportAllFreshFunctions extends GhidraScript {
    private String csv(String value) {
        return "\""+value.replace("\"","\"\"")+"\"";
    }
    @Override
    public void run() throws Exception {
        String[] args=getScriptArgs();
        if(args.length!=1) throw new IllegalArgumentException("Expected output directory");
        Path root=Path.of(args[0]);
        Files.createDirectories(root.resolve("functions"));
        Path ledger=root.resolve("decompilation.csv");
        if(Files.exists(ledger)) throw new IllegalStateException("Refusing to overwrite prior export ledger");
        long base=currentProgram.getImageBase().getOffset();
        DecompInterface decompiler=new DecompInterface();
        if(!decompiler.openProgram(currentProgram)) throw new IllegalStateException(decompiler.getLastMessage());
        int attempted=0, exported=0, failed=0;
        try(BufferedWriter out=Files.newBufferedWriter(ledger,StandardCharsets.UTF_8)) {
            out.write("rva,name,status,body_bytes,file,message\n");
            FunctionIterator functions=currentProgram.getFunctionManager().getFunctions(true);
            while(functions.hasNext()&&!monitor.isCancelled()) {
                Function f=functions.next();
                long rva=f.getEntryPoint().getOffset()-base;
                String file=String.format("functions/rva_%08x.c",rva);
                DecompileResults result=decompiler.decompileFunction(f,20,monitor);
                attempted++;
                String state,message;
                if(result.decompileCompleted()&&result.getDecompiledFunction()!=null) {
                    String text=result.getDecompiledFunction().getC();
                    Files.writeString(root.resolve(file),text,StandardCharsets.UTF_8);
                    state="PSEUDOCODE"; message=result.getErrorMessage(); exported++;
                } else {
                    state="FAILED"; message=result.getErrorMessage(); file=""; failed++;
                }
                out.write(String.format("0x%x,%s,%s,%d,%s,%s%n",rva,csv(f.getName()),state,
                    f.getBody().getNumAddresses(),file,csv(message==null?"":message)));
                out.flush();
                if(attempted%100==0) println("attempted="+attempted+" pseudocode="+exported+" failed="+failed);
            }
        } finally {decompiler.dispose();}
        String summary="attempted="+attempted+"\npseudocode="+exported+"\nfailed="+failed+
            "\ncancelled="+monitor.isCancelled()+"\nsource_recovery_complete=false\n";
        Files.writeString(root.resolve("summary.txt"),summary,StandardCharsets.UTF_8);
        println(summary);
    }
}
