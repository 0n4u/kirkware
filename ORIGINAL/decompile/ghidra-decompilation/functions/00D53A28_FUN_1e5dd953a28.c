/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953a28
 * RVA: 0xD53A28
 * Ghidra symbol: FUN_1e5dd953a28
 * Signature: undefined FUN_1e5dd953a28(void)
 */

void FUN_1e5dd953a28(undefined8 param_1,undefined8 param_2)

{
  int *in_R10;
  undefined8 unaff_retaddr;
  
  LOCK();
  *in_R10 = *in_R10 + -1;
  UNLOCK();
  FUN_1e5dd953c79(param_1,param_2,unaff_retaddr);
  return;
}

