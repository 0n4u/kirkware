// @category KirkwareEvidence
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.block.*;

public class AlternativeDecompile extends GhidraScript {
    // Forward the normal option stream, injecting documented native currentaction options.
    // Encoder is an interface; proxy avoids copying/version-drifting DecompileOptions.encode().
    private static class GroupOptions extends DecompileOptions {
        private final String[] disabled;
        GroupOptions(String... groups) { disabled=groups; }
        @Override public void encode(Encoder encoder, DecompInterface iface) throws java.io.IOException {
            Encoder proxy=(Encoder)java.lang.reflect.Proxy.newProxyInstance(Encoder.class.getClassLoader(),new Class<?>[]{Encoder.class},(p,m,a)->{
                if(m.getName().equals("closeElement") && a[0]==ElementId.ELEM_OPTIONSLIST) {
                    for(String group:disabled) {
                        boolean rule=group.startsWith("rule:");
                        ElementId elem=rule ? ElementId.ELEM_TOGGLERULE : ElementId.ELEM_CURRENTACTION;
                        encoder.openElement(elem);
                        encoder.openElement(ElementId.ELEM_PARAM1); encoder.writeString(AttributeId.ATTRIB_CONTENT,rule ? group.substring(5) : iface.getSimplificationStyle()); encoder.closeElement(ElementId.ELEM_PARAM1);
                        encoder.openElement(ElementId.ELEM_PARAM2); encoder.writeString(AttributeId.ATTRIB_CONTENT,rule ? "off" : group); encoder.closeElement(ElementId.ELEM_PARAM2);
                        if(!rule) {encoder.openElement(ElementId.ELEM_PARAM3); encoder.writeString(AttributeId.ATTRIB_CONTENT,"off"); encoder.closeElement(ElementId.ELEM_PARAM3);}
                        encoder.closeElement(elem);
                    }
                }
                try {return m.invoke(encoder,a);} catch(java.lang.reflect.InvocationTargetException ex) {throw ex.getCause();}
            });
            super.encode(proxy,iface);
        }
    }
    private Path out;
    private String repeatSuffix="";
    private void memoryEvidence() throws Exception {
        StringBuilder blocks=new StringBuilder("name,start,size,initialized,write,execute,sha256,file\n");
        for(ghidra.program.model.mem.MemoryBlock block:currentProgram.getMemory().getBlocks()) {
            if(!block.isInitialized() || block.getSize()>128L*1024*1024) continue;
            byte[] data=new byte[(int)block.getSize()]; currentProgram.getMemory().getBytes(block.getStart(),data);
            String file="memory_"+block.getName().replaceAll("[^a-zA-Z0-9_.-]","_")+"_"+block.getStart()+".bin";
            Files.write(out.resolve(file),data);
            String hash=HexFormat.of().formatHex(java.security.MessageDigest.getInstance("SHA-256").digest(data));
            blocks.append(csv(block.getName())).append(',').append(block.getStart()).append(',').append(block.getSize()).append(",true,").append(block.isWrite()).append(',').append(block.isExecute()).append(',').append(hash).append(',').append(csv(file)).append('\n');
        }
        write("memory-blocks.csv",blocks.toString());
    }
    private StringBuilder report = new StringBuilder("rva,variant,style,completed,has_c,milliseconds,error\n");
    private String csv(String s) { return "\"" + (s == null ? "" : s.replace("\"", "\"\"").replace("\r", " ").replace("\n", " ")) + "\""; }
    private void write(String name, String text) throws Exception { Files.writeString(out.resolve(name), text, StandardCharsets.UTF_8); }
    private void evidence(Function f, long rva) throws Exception {
        String stem = String.format("%08X", rva);
        StringBuilder info = new StringBuilder();
        info.append("program=").append(currentProgram.getName()).append("\nimage_base=").append(currentProgram.getImageBase());
        info.append("\nexecutable_sha256=").append(currentProgram.getExecutableSHA256());
        info.append("\nlanguage=").append(currentProgram.getLanguageID()).append("\ncompiler=").append(currentProgram.getCompilerSpec().getCompilerSpecID());
        info.append("\nfunction=").append(f).append("\nbody=").append(f.getBody()).append("\nbody_addresses=").append(f.getBody().getNumAddresses());
        for (Variable v : f.getAllVariables()) info.append("\nvariable=").append(v).append(" storage=").append(v.getVariableStorage()).append(" source=").append(v.getSource());
        write(stem + "_metadata.txt", info + "\n");
        StringBuilder listing = new StringBuilder("rva,bytes,instruction,flow,fallthrough,targets\n");
        InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
        while (it.hasNext()) {
            Instruction i = it.next();
            listing.append(String.format("0x%X,", i.getAddress().subtract(currentProgram.getImageBase())));
            listing.append(HexFormat.of().formatHex(i.getBytes())).append(',').append(csv(i.toString())).append(',').append(csv(i.getFlowType().toString()));
            listing.append(',').append(csv(String.valueOf(i.getFallThrough()))).append(',').append(csv(Arrays.toString(i.getFlows()))).append('\n');
        }
        write(stem + "_listing.csv", listing.toString());
        BasicBlockModel bm = new BasicBlockModel(currentProgram);
        CodeBlockIterator blocks = bm.getCodeBlocksContaining(f.getBody(), monitor);
        StringBuilder cfg = new StringBuilder("block,ranges,flow,target,edge_type\n");
        while(blocks.hasNext()) {
            CodeBlock b = blocks.next();
            CodeBlockReferenceIterator refs = b.getDestinations(monitor);
            if (!refs.hasNext()) cfg.append(csv(b.getFirstStartAddress().toString())).append(',').append(csv(b.toString())).append(',').append(csv(b.getFlowType().toString())).append(",,\n");
            while(refs.hasNext()) { CodeBlockReference ref=refs.next(); cfg.append(csv(b.getFirstStartAddress().toString())).append(',').append(csv(b.toString())).append(',').append(csv(b.getFlowType().toString())).append(',').append(csv(ref.getDestinationAddress().toString())).append(',').append(csv(ref.getFlowType().toString())).append('\n'); }
        }
        write(stem + "_cfg.csv", cfg.toString());
    }
    private void attempt(Function f, long rva, String variant, String style) throws Exception {
        DecompInterface d = new DecompInterface();
        long start=System.nanoTime();
        String error=""; boolean completed=false, hasC=false;
        try {
            DecompileOptions o = variant.startsWith("groups_off_") ? new GroupOptions(variant.substring(11).split("\\+")) : variant.startsWith("rule_off_") ? new GroupOptions("rule:"+variant.substring(9)) : new DecompileOptions(); o.grabFromProgram(currentProgram);
            if (variant.equals("no_doubleprec")) o.setSimplifyDoublePrecision(false);
            if (variant.equals("no_splits")) {o.setSplitArrays(false);o.setSplitPointers(false);o.setSplitStructures(false);}
            if (variant.equals("no_unreachable")) o.setEliminateUnreachable(false);
            if (variant.equals("no_readonly")) o.setRespectReadOnly(false);
            if (variant.equals("no_predicate")) o.setPredicate(false);
            if (variant.equals("no_aliasblock")) o.setAliasBlock(DecompileOptions.AliasBlockEnum.None);
            if (variant.equals("conservative")) {o.setSimplifyDoublePrecision(false);o.setSplitArrays(false);o.setSplitPointers(false);o.setSplitStructures(false);o.setEliminateUnreachable(false);o.setRespectReadOnly(false);o.setPredicate(false);o.setAnalyzeForLoops(false);o.setInferConstantPointers(false);o.setAliasBlock(DecompileOptions.AliasBlockEnum.None);}
            d.setSimplificationStyle(style); d.setOptions(o); d.toggleCCode(true); d.toggleSyntaxTree(true);
            if (!d.openProgram(currentProgram)) throw new IllegalStateException(d.getLastMessage());
            if (variant.equals("baseline") || System.getProperty("alt.mode","").equals("verify")) d.enableDebug(out.resolve(String.format("%08X_%s%s_debug.xml",rva,variant,repeatSuffix)).toFile());
            DecompileResults res=d.decompileFunction(f,90,monitor);
            completed=res.decompileCompleted(); error=res.getErrorMessage();
            hasC=res.getDecompiledFunction()!=null && res.getDecompiledFunction().getC()!=null;
            if (hasC) {
                String header="/* Ghidra-generated pseudocode, NOT original source.\n * Program: "+currentProgram.getName()+"; original RVA: 0x"+Long.toHexString(rva)+"; VA: "+f.getEntryPoint()+"\n * Variant: "+variant+"; simplification style: "+style+"; original bytes and CFG unchanged.\n * Lower-level styles omit standard recovery stages; inspect warnings and listing.\n * decompileCompleted="+completed+"; message="+error+"\n */\n";
                write(String.format("%08X_%s%s_%s.c",rva,variant,repeatSuffix,style),header+res.getDecompiledFunction().getC());
            }
            if (res.getHighFunction()!=null) {
                StringBuilder pcode=new StringBuilder(); Iterator<PcodeOpAST> ops=res.getHighFunction().getPcodeOps();
                while(ops.hasNext()) {PcodeOpAST op=ops.next();pcode.append(op.getSeqnum()).append(" ").append(op).append('\n');}
                write(String.format("%08X_%s%s_%s.pcode",rva,variant,repeatSuffix,style),pcode.toString());
            }
        } catch(Exception e) {error=e.toString();} finally {d.dispose();}
        long millis=(System.nanoTime()-start)/1000000;
        report.append(String.format("0x%X,%s,%s,%s,%s,%d,%s\n",rva,variant+repeatSuffix,style,completed,hasC,millis,csv(error)));
        write("attempts.csv",report.toString());
        println(String.format("ALT 0x%X %s %s completed=%s c=%s ms=%d %s",rva,variant,style,completed,hasC,millis,error));
    }
    @Override protected void run() throws Exception {
        String[] args=getScriptArgs(); if(args.length!=1) throw new IllegalArgumentException("output directory required");
        out=Path.of(args[0]).toAbsolutePath(); Files.createDirectories(out);
        if(System.getProperty("alt.mode","").equals("verify")) memoryEvidence();
        for(long rva:new long[]{0x12ec00L,0x232c60L}) {
            Function f=currentProgram.getFunctionManager().getFunctionAt(currentProgram.getImageBase().add(rva));
            if(f==null) throw new IllegalStateException("No function at exact RVA "+Long.toHexString(rva));
            evidence(f,rva);
            if (System.getProperty("alt.mode","options").equals("refine")) {
                if(rva==0x232c60L) for(String rule:new String[]{"loadvarnode","storevarnode"}) attempt(f,rva,"rule_off_"+rule,"decompile");
            } else if (System.getProperty("alt.mode","options").equals("verify")) {
                for(int repeat=1;repeat<=3;repeat++) {
                    repeatSuffix="_repeat"+repeat;
                    for(String variant:(rva==0x12ec00L ? new String[]{"rule_off_earlyremoval","rule_off_doublesub"} : new String[]{"groups_off_stackvars","groups_off_protorecovery_a","rule_off_storevarnode"})) attempt(f,rva,variant,"decompile");
                }
                repeatSuffix="";
            } else if (System.getProperty("alt.mode","options").equals("rules")) {
                if(rva==0x12ec00L) {
                    for(String group:new String[]{"analysis+dynamic","deadcode+dynamic","analysis+dynamic+subvar+nodejoin+doubleprecis","deadcode+analysis+dynamic"}) attempt(f,rva,"groups_off_"+group,"decompile");
                    for(String rule:Files.readAllLines(out.resolve("rule-candidates.txt"))) if(!rule.isBlank()) attempt(f,rva,"rule_off_"+rule,"decompile");
                }
            } else if (System.getProperty("alt.mode","options").equals("extended")) {
                if(rva==0x12ec00L) for(String group:new String[]{"analysis","protorecovery","deadcode","stackptrflow","deadcontrolflow","blockrecovery","segment","returnsplit","fixateproto","fixateglobals","casts","conditionalexe","splitcopy","splitpointer","analysis+subvar","analysis+doubleprecis","analysis+subvar+nodejoin+doubleprecis"}) attempt(f,rva,"groups_off_"+group,"decompile");
            } else if (System.getProperty("alt.mode","options").equals("groups")) {
                for(String group:new String[]{"subvar","nodejoin","doubleload","floatprecision","cleanup","constsequence","typerecovery","localrecovery","stackvars","dynamic","merge","splitcopy+splitpointer","subvar+nodejoin","protorecovery_a"}) attempt(f,rva,"groups_off_"+group,"decompile");
                int tx=currentProgram.startTransaction("temporary remove inferred locals");
                try { for(Variable v:f.getLocalVariables()) f.removeVariable(v); attempt(f,rva,"no_inferred_locals","decompile"); }
                finally { currentProgram.endTransaction(tx,false); }
            } else {
                for(String variant:new String[]{"baseline","no_doubleprec","no_splits","no_unreachable","no_readonly","no_predicate","no_aliasblock","conservative"}) attempt(f,rva,variant,"decompile");
                for(String style:new String[]{"normalize","paramid","register","firstpass"}) attempt(f,rva,"default",style);
            }
        }
        write("script-complete.txt","Both exact target functions processed; see attempts.csv. No bytes or CFG edited; temporary metadata transaction (if requested) rolled back.\n");
    }
}
