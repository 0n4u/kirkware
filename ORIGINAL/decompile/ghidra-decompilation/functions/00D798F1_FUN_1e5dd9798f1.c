/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9798f1
 * RVA: 0xD798F1
 * Ghidra symbol: FUN_1e5dd9798f1
 * Signature: undefined FUN_1e5dd9798f1(void)
 */

void FUN_1e5dd9798f1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 unaff_RBP;
  
  LOCK();
  UNLOCK();
  *param_4 = param_3;
  param_4[-1] = unaff_RBP;
  param_4[-1] = param_4[-1];
  FUN_1e5dd979b5d();
  return;
}

