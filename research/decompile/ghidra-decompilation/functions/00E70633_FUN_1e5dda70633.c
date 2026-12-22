/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda70633
 * RVA: 0xE70633
 * Ghidra symbol: FUN_1e5dda70633
 * Signature: undefined FUN_1e5dda70633(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda70633(void)

{
  longlong unaff_RDI;
  
  *(char *)(unaff_RDI + 0x63708009) = *(char *)(unaff_RDI + 0x63708009) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

