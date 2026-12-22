/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81a90f
 * RVA: 0xC1A90F
 * Ghidra symbol: FUN_1e5dd81a90f
 * Signature: undefined FUN_1e5dd81a90f(void)
 */

void FUN_1e5dd81a90f(undefined8 param_1,undefined8 param_2)

{
  longlong *unaff_RBX;
  undefined8 unaff_RBP;
  
  LOCK();
  UNLOCK();
  unaff_RBX[-1] = unaff_RBP;
  *unaff_RBX = unaff_RBX[-1];
  FUN_1e5dd81acd6(param_1,param_2,*unaff_RBX + 0x122);
  return;
}

