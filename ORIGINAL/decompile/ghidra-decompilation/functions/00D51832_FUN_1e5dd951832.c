/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951832
 * RVA: 0xD51832
 * Ghidra symbol: FUN_1e5dd951832
 * Signature: undefined FUN_1e5dd951832(void)
 */

void FUN_1e5dd951832(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_3 + 0x10);
  FUN_1e5dd95160e(param_1,param_2,unaff_retaddr);
  return;
}

