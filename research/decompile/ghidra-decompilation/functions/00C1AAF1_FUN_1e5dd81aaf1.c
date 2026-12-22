/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81aaf1
 * RVA: 0xC1AAF1
 * Ghidra symbol: FUN_1e5dd81aaf1
 * Signature: undefined FUN_1e5dd81aaf1(void)
 */

void FUN_1e5dd81aaf1(int param_1)

{
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  
  for (param_1 = param_1 + 0x56ee2fce; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_RDI = *unaff_RSI;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  }
  FUN_1e5dd81ab63();
  return;
}

