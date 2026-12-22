/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda18404
 * RVA: 0xE18404
 * Ghidra symbol: FUN_1e5dda18404
 * Signature: undefined FUN_1e5dda18404(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda18404(void)

{
  longlong unaff_RBX;
  float10 in_ST0;
  
  *(longlong *)(unaff_RBX + -0x7c) = (longlong)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

