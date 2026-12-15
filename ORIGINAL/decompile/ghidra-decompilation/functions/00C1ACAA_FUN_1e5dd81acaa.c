/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81acaa
 * RVA: 0xC1ACAA
 * Ghidra symbol: FUN_1e5dd81acaa
 * Signature: undefined FUN_1e5dd81acaa(void)
 */

void FUN_1e5dd81acaa(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 unaff_RBP;
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 unaff_R13;
  undefined8 *unaff_R15;
  
  LOCK();
  UNLOCK();
  iVar1 = 0;
  if (param_1 != 0) {
    *unaff_R15 = param_4;
    unaff_R15[-1] = param_2;
    FUN_1e5dd81a98d();
    return;
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *unaff_RDI = *unaff_RSI;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  }
  *unaff_R15 = 0x41d9c13a;
  *unaff_R15 = unaff_R13;
  unaff_R15[-1] = unaff_RBP;
  unaff_R15[-2] = unaff_R15[-1];
  FUN_1e5dd81ab63();
  return;
}

