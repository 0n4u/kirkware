/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c692c
 * RVA: 0xBC692C
 * Ghidra symbol: FUN_1e5dd7c692c
 * Signature: undefined FUN_1e5dd7c692c(void)
 */

void FUN_1e5dd7c692c(undefined8 param_1,undefined8 param_2)

{
  int *in_R10;
  undefined8 unaff_retaddr;
  
  LOCK();
  *in_R10 = *in_R10 + -1;
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_1e5dd7c67b9(param_1,param_2,unaff_retaddr);
  return;
}

