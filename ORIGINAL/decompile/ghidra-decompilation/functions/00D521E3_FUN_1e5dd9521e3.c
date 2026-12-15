/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9521e3
 * RVA: 0xD521E3
 * Ghidra symbol: FUN_1e5dd9521e3
 * Signature: undefined FUN_1e5dd9521e3(void)
 */

void FUN_1e5dd9521e3(void)

{
  longlong in_RAX;
  
  LOCK();
  *(int *)(in_RAX + 0xcd) = *(int *)(in_RAX + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd9524d9();
  return;
}

