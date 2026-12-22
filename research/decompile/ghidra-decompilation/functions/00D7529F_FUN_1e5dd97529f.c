/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97529f
 * RVA: 0xD7529F
 * Ghidra symbol: FUN_1e5dd97529f
 * Signature: undefined FUN_1e5dd97529f(void)
 */

void FUN_1e5dd97529f(undefined8 param_1,undefined8 param_2)

{
  int *unaff_RSI;
  undefined8 unaff_retaddr;
  
  LOCK();
  *unaff_RSI = *unaff_RSI + -1;
  UNLOCK();
  FUN_1e5dd974bbe(param_1,param_2,unaff_retaddr);
  return;
}

