/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb425b3
 * RVA: 0xF425B3
 * Ghidra symbol: FUN_1e5ddb425b3
 * Signature: undefined FUN_1e5ddb425b3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb425b3(void)

{
  byte unaff_BL;
  longlong unaff_RSI;
  bool in_SF;
  
  if (!in_SF) {
    *(byte *)(unaff_RSI + -0x4b8a0e48) = *(byte *)(unaff_RSI + -0x4b8a0e48) | unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

