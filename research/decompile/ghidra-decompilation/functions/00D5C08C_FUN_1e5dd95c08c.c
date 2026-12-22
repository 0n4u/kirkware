/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95c08c
 * RVA: 0xD5C08C
 * Ghidra symbol: FUN_1e5dd95c08c
 * Signature: undefined FUN_1e5dd95c08c(void)
 */

void FUN_1e5dd95c08c(undefined8 param_1,undefined8 param_2)

{
  int *in_R10;
  undefined8 unaff_retaddr;
  
  LOCK();
  *in_R10 = *in_R10 + -1;
  UNLOCK();
  FUN_1e5dd95be5f(param_1,param_2,unaff_retaddr);
  return;
}

