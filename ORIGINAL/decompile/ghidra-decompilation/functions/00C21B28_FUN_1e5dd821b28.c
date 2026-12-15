/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821b28
 * RVA: 0xC21B28
 * Ghidra symbol: FUN_1e5dd821b28
 * Signature: undefined FUN_1e5dd821b28(void)
 */

void FUN_1e5dd821b28(undefined8 param_1,undefined8 param_2)

{
  undefined8 *unaff_RSI;
  
  unaff_RSI[-1] = *unaff_RSI;
  unaff_RSI[-2] = unaff_RSI[-1];
  *unaff_RSI = unaff_RSI[1];
  unaff_RSI[-1] = *unaff_RSI;
  unaff_RSI[-1] = param_2;
  FUN_1e5dd8218c8(param_1,unaff_RSI + -1);
  return;
}

