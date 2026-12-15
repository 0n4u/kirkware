/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821a87
 * RVA: 0xC21A87
 * Ghidra symbol: FUN_1e5dd821a87
 * Signature: undefined FUN_1e5dd821a87(void)
 */

void FUN_1e5dd821a87(undefined8 param_1,undefined8 param_2)

{
  int *unaff_RDI;
  undefined8 unaff_retaddr;
  
  LOCK();
  *unaff_RDI = *unaff_RDI + -1;
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_1e5dd821983(param_1,param_2,unaff_retaddr);
  return;
}

