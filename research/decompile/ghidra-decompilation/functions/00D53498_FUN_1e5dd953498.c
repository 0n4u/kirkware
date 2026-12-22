/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953498
 * RVA: 0xD53498
 * Ghidra symbol: FUN_1e5dd953498
 * Signature: undefined FUN_1e5dd953498(void)
 */

void FUN_1e5dd953498(void)

{
  undefined8 unaff_RDI;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  *unaff_retaddr = unaff_retaddr[1];
  *unaff_retaddr = unaff_RDI;
  unaff_retaddr[-1] = unaff_retaddr;
  FUN_1e5dd9533f8();
  return;
}

