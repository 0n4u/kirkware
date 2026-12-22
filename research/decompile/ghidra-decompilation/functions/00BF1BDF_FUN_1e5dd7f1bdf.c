/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1bdf
 * RVA: 0xBF1BDF
 * Ghidra symbol: FUN_1e5dd7f1bdf
 * Signature: undefined FUN_1e5dd7f1bdf(void)
 */

void FUN_1e5dd7f1bdf(longlong param_1,undefined8 param_2)

{
  undefined8 unaff_retaddr;
  undefined8 uStackX_8;
  
  LOCK();
  *(int *)(param_1 + 0xcd) = *(int *)(param_1 + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd7f1af3(unaff_retaddr,param_2,uStackX_8);
  return;
}

