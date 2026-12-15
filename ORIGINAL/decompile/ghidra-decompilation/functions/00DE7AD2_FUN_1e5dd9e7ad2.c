/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e7ad2
 * RVA: 0xDE7AD2
 * Ghidra symbol: FUN_1e5dd9e7ad2
 * Signature: undefined FUN_1e5dd9e7ad2(void)
 */

void FUN_1e5dd9e7ad2(int param_1,int param_2)

{
  LOCK();
  *(int *)(longlong)(param_2 + 0x10c68dda) = (int)&stack0x00000000;
  UNLOCK();
  FUN_1e5dda7fc32(param_1,param_1 * 0x1000193);
  return;
}

