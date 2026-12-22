import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;
public class Export extends GhidraScript {
  public void run() throws Exception {
    String out = getScriptArgs()[0];
    DecompInterface d = new DecompInterface(); d.openProgram(currentProgram);
    int ok=0, bad=0;
    try (PrintWriter c = new PrintWriter(out+"/IMBISS.c","UTF-8"); PrintWriter a = new PrintWriter(out+"/IMBISS.asm","UTF-8")) {
      for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
        DecompileResults r = d.decompileFunction(f, 120, monitor);
        c.println("// ===== "+f.getName()+" @ "+f.getEntryPoint()+" size="+f.getBody().getNumAddresses());
        if (r.decompileCompleted()) { c.println(r.getDecompiledFunction().getC()); ok++; } else { c.println("// FAILED: "+r.getErrorMessage()); bad++; }
        a.println("; ===== "+f.getName()+" @ "+f.getEntryPoint());
        for (Instruction i : currentProgram.getListing().getInstructions(f.getBody(), true)) a.println(i.getAddress()+"  "+i);
      }
    }
    println("EXPORT ok="+ok+" failed="+bad);
  }
}
