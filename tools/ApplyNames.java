import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.nio.file.*;
public class ApplyNames extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    for (String line : Files.readAllLines(Paths.get(a[0]))) {
      String[] p = line.trim().split(" ");
      Address ad = toAddr(Long.parseLong(p[0], 16));
      String nm = p[1].split("\\|")[0];
      Function f = getFunctionAt(ad);
      if (f == null) { disassemble(ad); f = createFunction(ad, nm); }
      if (f != null) f.setName(nm, SourceType.USER_DEFINED);
    }
    // VMT: name virtual methods ClassName_vNN (i386 FPC 3.0: methods start at VMT+0x58)
    for (String line : Files.readAllLines(Paths.get(a[1]))) {
      String[] p = line.trim().split(" ");
      long v = Long.parseLong(p[0], 16);
      createLabel(toAddr(v), p[1] + "_VMT", true);
      for (int i = 0; i < 120; i++) {
        long t = getInt(toAddr(v + 0x58 + i * 4)) & 0xffffffffL;
        Address ta = toAddr(t);
        if (!currentProgram.getMemory().getBlock(".text").contains(ta)) break;
        Function f = getFunctionAt(ta);
        if (f == null) { disassemble(ta); f = createFunction(ta, null); }
        if (f != null && f.getSymbol().getSource() != SourceType.USER_DEFINED && f.getName().startsWith("FUN_"))
          f.setName(p[1] + "_v" + i, SourceType.ANALYSIS);
      }
    }
  }
}
