/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953b9f
 * RVA: 0xD53B9F
 * Ghidra symbol: FUN_1e5dd953b9f
 * Signature: undefined FUN_1e5dd953b9f(void)
 */

void FUN_1e5dd953b9f(int param_1,int param_2)

{
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  
  if (param_1 + param_2 != 0) {
    *unaff_RDI = *unaff_RSI;
    FUN_1e5dd953b9f(param_1 + param_2,0xffffffff);
    return;
  }
  FUN_1e5dd95392e();
  return;
}

