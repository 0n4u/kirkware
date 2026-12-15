/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a416
 * RVA: 0xD7A416
 * Ghidra symbol: FUN_1e5dd97a416
 * Signature: undefined FUN_1e5dd97a416(void)
 */

void FUN_1e5dd97a416(int param_1,uint param_2)

{
  uint unaff_EBP;
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 in_stack_00000008;
  
  if (param_1 + (param_2 ^ unaff_EBP) != 0) {
    *unaff_RDI = *unaff_RSI;
    FUN_1e5dd97a60d();
    return;
  }
  FUN_1e5dd97a471(0,in_stack_00000008);
  return;
}

