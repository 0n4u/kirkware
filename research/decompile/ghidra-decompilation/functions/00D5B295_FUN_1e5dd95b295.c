/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b295
 * RVA: 0xD5B295
 * Ghidra symbol: FUN_1e5dd95b295
 * Signature: undefined FUN_1e5dd95b295(void)
 */

void FUN_1e5dd95b295(void)

{
  longlong unaff_retaddr;
  
  LOCK();
  *(int *)(unaff_retaddr + -0x5fea7d76) = *(int *)(unaff_retaddr + -0x5fea7d76) + -1;
  UNLOCK();
  FUN_1e5dd95af88();
  return;
}

