/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda31ab0
 * RVA: 0xE31AB0
 * Ghidra symbol: FUN_1e5dda31ab0
 * Signature: undefined FUN_1e5dda31ab0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda31ab0(void)

{
  byte *pbVar1;
  longlong unaff_RSI;
  
  pbVar1 = (byte *)(unaff_RSI + 0x7e);
  *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

