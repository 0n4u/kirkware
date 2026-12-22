/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953ae1
 * RVA: 0xD53AE1
 * Ghidra symbol: FUN_1e5dd953ae1
 * Signature: undefined FUN_1e5dd953ae1(void)
 */

void FUN_1e5dd953ae1(void)

{
  undefined8 unaff_RBP;
  longlong unaff_RSI;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RSI + -8) = 0x3eaeb12b;
  *(undefined8 *)(unaff_RSI + -0x10) = unaff_RBP;
  FUN_1e5dd953c1f();
  return;
}

