/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadfe10
 * RVA: 0xEDFE10
 * Ghidra symbol: FUN_1e5ddadfe10
 * Signature: undefined FUN_1e5ddadfe10(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadfe10(undefined8 param_1,longlong param_2)

{
  undefined1 in_AL;
  undefined1 unaff_BL;
  
  DAT_5bc2b483fdaa92d7 = in_AL;
  *(undefined1 *)(param_2 + -0x441dd7b) = unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

