/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda64aee
 * RVA: 0xE64AEE
 * Ghidra symbol: FUN_1e5dda64aee
 * Signature: undefined FUN_1e5dda64aee(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined2 FUN_1e5dda64aee(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte extraout_AH;
  undefined4 *unaff_RDI;
  
  bVar2 = func_0x01e5a279bf9f();
  if (0x8b < bVar2) {
    return CONCAT11(extraout_AH ^ *(byte *)((longlong)unaff_RDI + -0xf),bVar2 + 0x74);
  }
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

