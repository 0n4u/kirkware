/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80526e
 * RVA: 0xC0526E
 * Ghidra symbol: FUN_1e5dd80526e
 * Signature: undefined FUN_1e5dd80526e(void)
 */

void FUN_1e5dd80526e(undefined8 param_1,undefined8 param_2)

{
  int *unaff_R14;
  undefined8 unaff_retaddr;
  
  LOCK();
  *unaff_R14 = *unaff_R14 + -1;
  UNLOCK();
  FUN_1e5dd8054a9(param_1,param_2,unaff_retaddr);
  return;
}

