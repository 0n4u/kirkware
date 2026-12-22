/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5b5e
 * RVA: 0xBF5B5E
 * Ghidra symbol: FUN_1e5dd7f5b5e
 * Signature: undefined FUN_1e5dd7f5b5e(void)
 */

void FUN_1e5dd7f5b5e(void)

{
  undefined8 *unaff_RBP;
  
  unaff_RBP[-1] = *unaff_RBP;
  unaff_RBP[-2] = unaff_RBP[-1];
  *unaff_RBP = unaff_RBP[1];
  FUN_1e5dd7f5b1d();
  return;
}

