/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda182c6
 * RVA: 0xE182C6
 * Ghidra symbol: FUN_1e5dda182c6
 * Signature: undefined FUN_1e5dda182c6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda182c6(void)

{
  uint unaff_EBX;
  longlong unaff_RSI;
  
  *(uint *)(unaff_RSI + -0x60dad57e) = *(uint *)(unaff_RSI + -0x60dad57e) | unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

