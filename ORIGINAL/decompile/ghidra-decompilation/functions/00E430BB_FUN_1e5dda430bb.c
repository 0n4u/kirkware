/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda430bb
 * RVA: 0xE430BB
 * Ghidra symbol: FUN_1e5dda430bb
 * Signature: undefined FUN_1e5dda430bb(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda430bb(void)

{
  byte *pbVar1;
  longlong unaff_RBP;
  longlong unaff_RSI;
  
  pbVar1 = (byte *)(unaff_RBP + 0x78636dff + unaff_RSI * 8);
  *pbVar1 = *pbVar1 << 7 | *pbVar1 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

