/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf4877
 * RVA: 0xFF4877
 * Ghidra symbol: FUN_1e5ddbf4877
 * Signature: undefined FUN_1e5ddbf4877(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbf4877(void)

{
  int unaff_EBX;
  longlong unaff_RSI;
  
  *(int *)(unaff_RSI + 0x4624409a) = *(int *)(unaff_RSI + 0x4624409a) + unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

