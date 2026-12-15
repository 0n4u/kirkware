/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8de1d2
 * RVA: 0xCDE1D2
 * Ghidra symbol: FUN_1e5dd8de1d2
 * Signature: undefined FUN_1e5dd8de1d2(void)
 */

void FUN_1e5dd8de1d2(void)

{
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_R15;
  unaff_retaddr[-3] = unaff_retaddr + -2;
  FUN_1e5dd8de3c5();
  return;
}

