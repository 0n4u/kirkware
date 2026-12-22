/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2e97d
 * RVA: 0xF2E97D
 * Ghidra symbol: FUN_1e5ddb2e97d
 * Signature: undefined FUN_1e5ddb2e97d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2e97d(void)

{
  ulonglong unaff_RDI;
  char in_CF;
  float10 in_ST0;
  
  *(int *)CONCAT71((int7)((unaff_RDI & 0xffffffff) >> 8),
                   (char)(unaff_RDI & 0xffffffff) + -0x40 + in_CF) = (int)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

