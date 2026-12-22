/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811d0a
 * RVA: 0xC11D0A
 * Ghidra symbol: FUN_1e5dd811d0a
 * Signature: undefined FUN_1e5dd811d0a(void)
 */

void FUN_1e5dd811d0a(void)

{
  longlong unaff_RBP;
  
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd811ac4();
  return;
}

