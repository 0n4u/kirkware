/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7794c
 * RVA: 0xE7794C
 * Ghidra symbol: FUN_1e5dda7794c
 * Signature: undefined FUN_1e5dda7794c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7794c(void)

{
  longlong unaff_RSI;
  float10 in_ST0;
  
  *(int *)(unaff_RSI + -0x74) = (int)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

