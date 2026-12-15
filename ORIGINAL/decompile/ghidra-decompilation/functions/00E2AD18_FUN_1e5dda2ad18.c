/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda2ad18
 * RVA: 0xE2AD18
 * Ghidra symbol: FUN_1e5dda2ad18
 * Signature: undefined FUN_1e5dda2ad18(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda2ad18(void)

{
  char in_AL;
  char *unaff_RSI;
  
  *unaff_RSI = *unaff_RSI + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

