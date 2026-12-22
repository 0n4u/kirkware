/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8f317a
 * RVA: 0xCF317A
 * Ghidra symbol: FUN_1e5dd8f317a
 * Signature: undefined FUN_1e5dd8f317a(void)
 */

void FUN_1e5dd8f317a(undefined8 param_1,undefined8 param_2)

{
  longlong in_RAX;
  undefined8 uStackX_8;
  
  LOCK();
  *(int *)(in_RAX + 0x7f3e4a25) = *(int *)(in_RAX + 0x7f3e4a25) + -1;
  UNLOCK();
  FUN_1e5dd8f2f0a(param_1,param_2,uStackX_8);
  return;
}

