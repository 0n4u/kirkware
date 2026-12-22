/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5d8bd
 * RVA: 0xF5D8BD
 * Ghidra symbol: FUN_1e5ddb5d8bd
 * Signature: undefined FUN_1e5ddb5d8bd(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb5d8bd(void)

{
  longlong unaff_RDI;
  float10 in_ST0;
  
  *(short *)(unaff_RDI + 0x69) = (short)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

