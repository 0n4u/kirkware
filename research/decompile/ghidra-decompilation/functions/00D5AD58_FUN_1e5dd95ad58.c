/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95ad58
 * RVA: 0xD5AD58
 * Ghidra symbol: FUN_1e5dd95ad58
 * Signature: undefined FUN_1e5dd95ad58(void)
 */

void FUN_1e5dd95ad58(void)

{
  longlong unaff_RSI;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RSI + 8) = *(undefined8 *)(unaff_RSI + 0x10);
  FUN_1e5dd95b2e3(*(undefined8 *)(unaff_RSI + 8));
  return;
}

