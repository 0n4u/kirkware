/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd139e
 * RVA: 0xFD139E
 * Ghidra symbol: FUN_1e5ddbd139e
 * Signature: undefined FUN_1e5ddbd139e(void)
 */

byte FUN_1e5ddbd139e(void)

{
  byte in_AL;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    return *(byte *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + (ulonglong)in_AL);
  }
  out(0xf6,in_AL);
  return in_AL;
}

