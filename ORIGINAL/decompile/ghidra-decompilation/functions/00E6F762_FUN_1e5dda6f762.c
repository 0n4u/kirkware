/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6f762
 * RVA: 0xE6F762
 * Ghidra symbol: FUN_1e5dda6f762
 * Signature: undefined FUN_1e5dda6f762(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6f762(void)

{
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  unkbyte10 in_ST0;
  
  *unaff_RDI = *unaff_RSI;
  *(unkbyte10 *)(unaff_RSI + 0x64217dfe) = in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

