/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd974fa8
 * RVA: 0xD74FA8
 * Ghidra symbol: FUN_1e5dd974fa8
 * Signature: undefined FUN_1e5dd974fa8(void)
 */

void FUN_1e5dd974fa8(void)

{
  undefined8 unaff_RBP;
  longlong unaff_RSI;
  undefined8 unaff_RDI;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RSI + -8) = unaff_RBP;
  *(undefined8 *)(unaff_RSI + -0x10) = unaff_RDI;
  *(longlong *)(unaff_RSI + -8) = *(longlong *)(unaff_RSI + -8) + 0xf9f17d5;
  *(longlong *)(unaff_RSI + -8) = *(longlong *)(unaff_RSI + -8) + -0x717ff7c8;
  *(longlong *)(unaff_RSI + -8) = *(longlong *)(unaff_RSI + -8) + -0xf9f17d5;
  FUN_1e5dd974f78();
  return;
}

