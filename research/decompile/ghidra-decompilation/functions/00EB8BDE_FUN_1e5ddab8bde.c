/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab8bde
 * RVA: 0xEB8BDE
 * Ghidra symbol: FUN_1e5ddab8bde
 * Signature: undefined FUN_1e5ddab8bde(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab8bde(void)

{
  longlong in_RAX;
  longlong unaff_RDI;
  float10 in_ST0;
  
  *(short *)(unaff_RDI + 0x73 + in_RAX * 8) = (short)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

