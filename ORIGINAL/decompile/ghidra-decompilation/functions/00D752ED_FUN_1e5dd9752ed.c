/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9752ed
 * RVA: 0xD752ED
 * Ghidra symbol: FUN_1e5dd9752ed
 * Signature: undefined FUN_1e5dd9752ed(void)
 */

void FUN_1e5dd9752ed(undefined8 param_1,undefined8 param_2)

{
  undefined8 *unaff_R15;
  
  unaff_R15[1] = unaff_R15[2];
  *unaff_R15 = unaff_R15[1];
  *unaff_R15 = param_2;
  FUN_1e5dd974fe0(param_1,unaff_R15 + 1);
  return;
}

