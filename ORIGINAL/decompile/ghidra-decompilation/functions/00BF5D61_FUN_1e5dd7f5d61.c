/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5d61
 * RVA: 0xBF5D61
 * Ghidra symbol: FUN_1e5dd7f5d61
 * Signature: undefined FUN_1e5dd7f5d61(void)
 */

void FUN_1e5dd7f5d61(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_RSI;
  undefined8 unaff_retaddr;
  
  LOCK();
  *(int *)(unaff_RSI + 0xcd) = *(int *)(unaff_RSI + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd7f5ebf(param_1,param_2,unaff_retaddr);
  return;
}

