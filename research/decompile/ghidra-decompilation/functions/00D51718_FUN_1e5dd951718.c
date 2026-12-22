/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951718
 * RVA: 0xD51718
 * Ghidra symbol: FUN_1e5dd951718
 * Signature: undefined FUN_1e5dd951718(void)
 */

void FUN_1e5dd951718(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 8) = unaff_retaddr;
  FUN_1e5dd951832(param_1,param_2,param_3 + 8);
  return;
}

