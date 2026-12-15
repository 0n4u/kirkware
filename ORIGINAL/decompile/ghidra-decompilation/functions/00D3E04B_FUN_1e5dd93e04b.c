/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93e04b
 * RVA: 0xD3E04B
 * Ghidra symbol: FUN_1e5dd93e04b
 * Signature: undefined FUN_1e5dd93e04b(void)
 */

void FUN_1e5dd93e04b(void)

{
  longlong unaff_RBP;
  
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd93d6b4();
  return;
}

