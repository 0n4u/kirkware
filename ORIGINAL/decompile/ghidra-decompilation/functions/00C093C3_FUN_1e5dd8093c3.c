/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8093c3
 * RVA: 0xC093C3
 * Ghidra symbol: FUN_1e5dd8093c3
 * Signature: undefined FUN_1e5dd8093c3(void)
 */

void FUN_1e5dd8093c3(void)

{
  undefined8 in_R10;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = in_R10;
  FUN_1e5dd8095a4();
  return;
}

