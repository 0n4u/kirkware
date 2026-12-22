/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9797ed
 * RVA: 0xD797ED
 * Ghidra symbol: FUN_1e5dd9797ed
 * Signature: undefined FUN_1e5dd9797ed(void)
 */

void FUN_1e5dd9797ed(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_R12;
  undefined8 unaff_retaddr;
  undefined8 uStackX_8;
  
  LOCK();
  *(int *)(unaff_R12 + 0xcd) = *(int *)(unaff_R12 + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd979a54(param_1,param_2,uStackX_8,unaff_retaddr);
  return;
}

