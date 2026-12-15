/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf1f1f
 * RVA: 0x10F1F1F
 * Ghidra symbol: FUN_1e5ddcf1f1f
 * Signature: undefined FUN_1e5ddcf1f1f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcf1f1f(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  unaff_RDI[-0x738cce0] = unaff_RDI[-0x738cce0] - unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

