/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95bf1b
 * RVA: 0xD5BF1B
 * Ghidra symbol: FUN_1e5dd95bf1b
 * Signature: undefined FUN_1e5dd95bf1b(void)
 */

void FUN_1e5dd95bf1b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 unaff_RBX;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_1 + -8) = 0x7bd7480d;
  *(undefined8 *)(param_1 + -0x10) = param_4;
  *(undefined8 *)(param_1 + -8) = unaff_RBX;
  FUN_1e5dd95bd56(unaff_retaddr);
  return;
}

