/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda21862
 * RVA: 0xE21862
 * Ghidra symbol: FUN_1e5dda21862
 * Signature: undefined FUN_1e5dda21862(void)
 */

undefined4 FUN_1e5dda21862(undefined8 param_1)

{
  undefined4 unaff_EBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  
  DAT_1e57a29cf62 = (undefined1)((ulonglong)param_1 >> 8);
  *(undefined4 *)(unaff_RDI + 1) = *(undefined4 *)(unaff_RSI + 1);
  return unaff_EBP;
}

