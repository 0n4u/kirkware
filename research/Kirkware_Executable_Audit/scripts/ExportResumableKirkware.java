// Read-only, resumable Ghidra pseudocode export.
// Usage: -postScript ExportResumableKirkware.java <output-directory> [max-new=300] [seconds-per-function=15]
// @category KirkwareRecovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.address.Address;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.io.*;

public class ExportResumableKirkware extends GhidraScript {
    private static final long[] PRIORITY = {
       0x340590L,0x2af2e0L,0x2fc560L,0x2fde50L,0xd100L,0x1bd0c0L,
       0x2f7110L,0x31e550L,0x31cd70L,0x30e10L,0x1a4b0L,0x138b0L,
       0x163b0L,0x2f8f20L,0x2f6d40L,0x31bd50L,0x31fc20L,0x2fe988L,
       0x2f9d60L,0x1b4120L,0x1b6360L,0x568060L,0x56aba0L,
       0xf340L,0xf280L,0xf120L,0xca20L,0x10ce0L
    };
    private String esc(String s) {
        if(s == null) return "\"\"";
        return "\""+s.replace("\"","\"\"").replace("\r"," ").replace("\n"," ")+"\"";
    }
    @Override public void run() throws Exception {
        String[] args=getScriptArgs();
        if(args.length<1 || args.length>3) throw new IllegalArgumentException("Expected output-directory [max-new] [timeout-seconds]");
        Path root=Path.of(args[0]);
        Path outputs=root.resolve("functions");
        Files.createDirectories(outputs);
        int maximum=args.length>1?Integer.parseInt(args[1]):300;
        int timeout=args.length>2?Integer.parseInt(args[2]):15;
        if(maximum<=0 || timeout<=0 || timeout>3600) throw new IllegalArgumentException("Invalid limits");
        Path ledger=root.resolve("ledger.csv");
        Set<String> previouslyAttempted=new HashSet<>();
        if(Files.exists(ledger)) {
            for(String row:Files.readAllLines(ledger,StandardCharsets.UTF_8)) {
                String[] cells=row.split(",",2);
                if(cells.length>0 && cells[0].startsWith("0x")) previouslyAttempted.add(cells[0]);
            }
        }
        boolean newLedger=!Files.exists(ledger);
        ArrayList<Function> ordered=new ArrayList<>();
        Set<Long> inList=new HashSet<>();
        long base=currentProgram.getImageBase().getOffset();
        for(long rva:PRIORITY) {
            Address a=currentProgram.getImageBase().add(rva);
            Function f=currentProgram.getFunctionManager().getFunctionAt(a);
            if(f!=null && !f.isExternal() && inList.add(f.getEntryPoint().getOffset())) ordered.add(f);
        }
        FunctionIterator iter=currentProgram.getFunctionManager().getFunctions(true);
        while(iter.hasNext()) {
            Function f=iter.next();
            if(!f.isExternal() && inList.add(f.getEntryPoint().getOffset())) ordered.add(f);
        }
        DecompInterface decompiler=new DecompInterface();
        if(!decompiler.openProgram(currentProgram)) throw new IllegalStateException(decompiler.getLastMessage());
        int succeeded=0,failed=0,skipped=0;
        try(BufferedWriter report=Files.newBufferedWriter(ledger,StandardCharsets.UTF_8,
             StandardOpenOption.CREATE,StandardOpenOption.APPEND)) {
            if(newLedger) report.write("rva,name,status,bytes,pseudocode_path,message\n");
            for(Function function:ordered) {
                if(monitor.isCancelled() || succeeded+failed>=maximum) break;
                long rva=function.getEntryPoint().getOffset()-base;
                if(rva<0) continue;
                String key="0x"+Long.toHexString(rva);
                String filename=String.format("rva_%08x.c",rva);
                Path target=outputs.resolve(filename);
                if(Files.exists(target) || previouslyAttempted.contains(key)) {skipped++;continue;}
                String status="FAILED", why="", rel="";
                try {
                    monitor.setMessage("Recovering "+key);
                    DecompileResults d=decompiler.decompileFunction(function,timeout,monitor);
                    if(d.decompileCompleted() && d.getDecompiledFunction()!=null) {
                        String pseudo=d.getDecompiledFunction().getC();
                        Files.writeString(target,pseudo,StandardCharsets.UTF_8,StandardOpenOption.CREATE_NEW);
                        rel="functions/"+filename;
                        status="PSEUDOCODE";
                        succeeded++;
                    } else {why=d.getErrorMessage();failed++;}
                } catch(Exception e) {why=e.toString();failed++;}
                report.write(key+","+esc(function.getName())+","+status+","+
                   function.getBody().getNumAddresses()+","+rel+","+esc(why)+"\n");
                report.flush();
                previouslyAttempted.add(key);
                if((succeeded+failed)%25==0) println("new="+(succeeded+failed)+" ok="+succeeded+" failed="+failed);
            }
        } finally {decompiler.dispose();}
        String summary="new_succeeded="+succeeded+"\nnew_failed="+failed+
            "\npreviously_attempted_or_existing="+skipped+"\n"+
            "total_functions_in_project="+ordered.size()+"\n"+
            "read_only=true\noutput_is_pseudocode_not_original_source=true\n";
        Files.writeString(root.resolve("run-summary.txt"),summary,StandardCharsets.UTF_8);
        println(summary);
    }
}
