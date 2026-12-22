/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a306
 * RVA: 0xD7A306
 * Ghidra symbol: FUN_1e5dd97a306
 * Signature: undefined FUN_1e5dd97a306(void)
 */

void FUN_1e5dd97a306(void)

{
  longlong unaff_RSI;
  undefined8 unaff_RDI;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RSI + 8) = *(undefined8 *)(unaff_RSI + 0x10);
  *(undefined8 *)(unaff_RSI + 8) = unaff_RDI;
  FUN_1e5dd97a386();
  return;
}

