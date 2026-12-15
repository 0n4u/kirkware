/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb468e4
 * RVA: 0xF468E4
 * Ghidra symbol: FUN_1e5ddb468e4
 * Signature: undefined FUN_1e5ddb468e4(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb468e5) overlaps instruction at (ram,0x01e5ddb468e4)
    */

undefined4 FUN_1e5ddb468e4(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_RSI;
  undefined1 *unaff_RDI;
  bool in_CF;
  bool in_ZF;
  bool in_OF;
  
  if (!in_CF && !in_ZF) {
    uVar1 = in(param_2);
    *unaff_RDI = uVar1;
    if (!in_OF) {
      uVar2 = *unaff_RSI;
      unaff_RDI[1] = *(undefined1 *)(unaff_RSI + 1);
      return uVar2;
    }
  }
  uVar2 = in(param_2);
  return uVar2;
}

