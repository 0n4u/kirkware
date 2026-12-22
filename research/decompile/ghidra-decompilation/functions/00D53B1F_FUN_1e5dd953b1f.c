/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953b1f
 * RVA: 0xD53B1F
 * Ghidra symbol: FUN_1e5dd953b1f
 * Signature: undefined FUN_1e5dd953b1f(void)
 */

void FUN_1e5dd953b1f(int param_1,undefined8 param_2,int param_3)

{
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 uStackX_8;
  
  if (param_1 + param_3 != 0) {
    *unaff_RDI = *unaff_RSI;
    FUN_1e5dd953b9f(param_1 + param_3,0xffffffff);
    return;
  }
  FUN_1e5dd95392e(0,param_2,uStackX_8);
  return;
}

