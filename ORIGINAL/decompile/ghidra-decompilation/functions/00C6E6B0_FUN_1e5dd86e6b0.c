/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e6b0
 * RVA: 0xC6E6B0
 * Ghidra symbol: FUN_1e5dd86e6b0
 * Signature: undefined FUN_1e5dd86e6b0(void)
 */

void FUN_1e5dd86e6b0(undefined8 param_1)

{
  undefined8 unaff_RBP;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_RBP;
  FUN_1e5dd86e3ed(param_1,unaff_retaddr[-1]);
  return;
}

