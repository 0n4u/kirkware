/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda26687
 * RVA: 0xE26687
 * Ghidra symbol: FUN_1e5dda26687
 * Signature: undefined FUN_1e5dda26687(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda26687(undefined8 param_1,int param_2)

{
  undefined1 in_AL;
  longlong unaff_RDI;
  
  DAT_d5de56608c7b659d = in_AL;
  *(int *)(unaff_RDI + -0x3d) = *(int *)(unaff_RDI + -0x3d) + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

