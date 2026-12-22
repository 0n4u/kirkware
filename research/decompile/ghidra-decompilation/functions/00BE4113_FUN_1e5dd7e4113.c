/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e4113
 * RVA: 0xBE4113
 * Ghidra symbol: FUN_1e5dd7e4113
 * Signature: undefined FUN_1e5dd7e4113(void)
 */

void FUN_1e5dd7e4113(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_RBX;
  undefined8 unaff_retaddr;
  
  LOCK();
  *(int *)(unaff_RBX + 0xcd) = *(int *)(unaff_RBX + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd7e43f9(param_1,param_2,unaff_retaddr);
  return;
}

