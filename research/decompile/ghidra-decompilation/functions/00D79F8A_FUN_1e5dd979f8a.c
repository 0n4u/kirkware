/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd979f8a
 * RVA: 0xD79F8A
 * Ghidra symbol: FUN_1e5dd979f8a
 * Signature: undefined FUN_1e5dd979f8a(void)
 */

void FUN_1e5dd979f8a(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  param_3[-1] = *param_3;
  uVar1 = param_3[-1];
  param_3[-1] = unaff_retaddr;
  FUN_1e5dd979ce9(uVar1,param_2,param_3 + 1);
  return;
}

