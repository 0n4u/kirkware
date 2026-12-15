/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd979ce9
 * RVA: 0xD79CE9
 * Ghidra symbol: FUN_1e5dd979ce9
 * Signature: undefined FUN_1e5dd979ce9(void)
 */

void FUN_1e5dd979ce9(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_3 + -8) = 0x7ff1396e;
  *(undefined8 *)(param_3 + -8) = unaff_R14;
  FUN_1e5dd97959b(param_1,param_2,unaff_retaddr);
  return;
}

