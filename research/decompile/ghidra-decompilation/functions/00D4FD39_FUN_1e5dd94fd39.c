/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fd39
 * RVA: 0xD4FD39
 * Ghidra symbol: FUN_1e5dd94fd39
 * Signature: undefined FUN_1e5dd94fd39(void)
 */

void FUN_1e5dd94fd39(void)

{
  longlong unaff_retaddr;
  
  LOCK();
  *(int *)(unaff_retaddr + 0xcd) = *(int *)(unaff_retaddr + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd94fb5f();
  return;
}

