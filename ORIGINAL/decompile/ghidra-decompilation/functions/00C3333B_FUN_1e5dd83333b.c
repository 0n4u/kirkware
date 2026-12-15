/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd83333b
 * RVA: 0xC3333B
 * Ghidra symbol: FUN_1e5dd83333b
 * Signature: undefined FUN_1e5dd83333b(void)
 */

void FUN_1e5dd83333b(undefined8 param_1)

{
  int *piVar1;
  longlong unaff_RBP;
  undefined8 *in_R10;
  undefined8 unaff_R14;
  undefined8 uStackX_10;
  
  *in_R10 = unaff_R14;
  piVar1 = (int *)(unaff_RBP + 0xcd);
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  FUN_1e5dd833530(param_1,piVar1,uStackX_10);
  return;
}

