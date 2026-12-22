/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81aaa7
 * RVA: 0xC1AAA7
 * Ghidra symbol: FUN_1e5dd81aaa7
 * Signature: undefined FUN_1e5dd81aaa7(void)
 */

void FUN_1e5dd81aaa7(undefined8 param_1,undefined8 param_2)

{
  int *unaff_RBX;
  undefined8 unaff_retaddr;
  
  LOCK();
  *unaff_RBX = *unaff_RBX + -1;
  UNLOCK();
  FUN_1e5dd81adb4(param_1,param_2,unaff_retaddr);
  return;
}

