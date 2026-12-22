/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd979428
 * RVA: 0xD79428
 * Ghidra symbol: FUN_1e5dd979428
 * Signature: undefined FUN_1e5dd979428(void)
 */

void FUN_1e5dd979428(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  param_3[-1] = *param_3;
  FUN_1e5dd97a060(param_1,param_2,unaff_retaddr);
  return;
}

