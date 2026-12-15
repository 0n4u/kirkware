/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b2bc
 * RVA: 0xD5B2BC
 * Ghidra symbol: FUN_1e5dd95b2bc
 * Signature: undefined FUN_1e5dd95b2bc(void)
 */

void FUN_1e5dd95b2bc(int param_1)

{
  longlong unaff_RBP;
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  int unaff_R12D;
  
  for (param_1 = param_1 - (unaff_R12D + 0x6db66f71); param_1 != 0; param_1 = param_1 + -1) {
    *unaff_RDI = *unaff_RSI;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  }
  FUN_1e5dd95b07e(0,unaff_RBP + 0x3ffb383b);
  return;
}

