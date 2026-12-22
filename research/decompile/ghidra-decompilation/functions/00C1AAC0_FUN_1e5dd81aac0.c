/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81aac0
 * RVA: 0xC1AAC0
 * Ghidra symbol: FUN_1e5dd81aac0
 * Signature: undefined FUN_1e5dd81aac0(void)
 */

void FUN_1e5dd81aac0(undefined8 param_1)

{
  undefined8 *unaff_RBP;
  
  LOCK();
  UNLOCK();
  *unaff_RBP = unaff_RBP[1];
  *unaff_RBP = param_1;
  FUN_1e5dd81a9c0(unaff_RBP + 2);
  return;
}

