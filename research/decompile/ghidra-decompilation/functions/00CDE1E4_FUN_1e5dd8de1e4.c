/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8de1e4
 * RVA: 0xCDE1E4
 * Ghidra symbol: FUN_1e5dd8de1e4
 * Signature: undefined FUN_1e5dd8de1e4(void)
 */

void FUN_1e5dd8de1e4(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_R15;
  undefined8 uStackX_10;
  
  LOCK();
  *(int *)(unaff_R15 + 0xcd) = *(int *)(unaff_R15 + 0xcd) + -1;
  UNLOCK();
  FUN_1e5dd8de23a(param_1,param_2,uStackX_10);
  return;
}

