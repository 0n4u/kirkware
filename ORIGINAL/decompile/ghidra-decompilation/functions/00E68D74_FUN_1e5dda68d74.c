/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda68d74
 * RVA: 0xE68D74
 * Ghidra symbol: FUN_1e5dda68d74
 * Signature: undefined FUN_1e5dda68d74(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda68d74(void)

{
  byte *pbVar1;
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  LOCK();
  unaff_RSI[-0x45] = (char)((ulonglong)&stack0x00000000 >> 8);
  UNLOCK();
  pbVar1 = (byte *)(unaff_RBP + 0x38abcac6);
  *pbVar1 = *pbVar1 >> 7 | *pbVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

