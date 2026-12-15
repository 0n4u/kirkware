/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e40b6
 * RVA: 0xBE40B6
 * Ghidra symbol: FUN_1e5dd7e40b6
 * Signature: undefined FUN_1e5dd7e40b6(void)
 */

void FUN_1e5dd7e40b6(void)

{
  undefined8 *unaff_RSI;
  
  LOCK();
  UNLOCK();
  unaff_RSI[-1] = *unaff_RSI;
  unaff_RSI[-2] = unaff_RSI[-1];
  FUN_1e5dd7e4357();
  return;
}

