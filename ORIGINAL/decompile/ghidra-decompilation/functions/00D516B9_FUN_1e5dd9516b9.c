/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9516b9
 * RVA: 0xD516B9
 * Ghidra symbol: FUN_1e5dd9516b9
 * Signature: undefined FUN_1e5dd9516b9(void)
 */

void FUN_1e5dd9516b9(undefined8 param_1,undefined8 param_2)

{
  int *unaff_R12;
  undefined8 unaff_retaddr;
  
  LOCK();
  *unaff_R12 = *unaff_R12 + -1;
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_1e5dd95177c(param_1,param_2,unaff_retaddr);
  return;
}

