/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951659
 * RVA: 0xD51659
 * Ghidra symbol: FUN_1e5dd951659
 * Signature: undefined FUN_1e5dd951659(void)
 */

void FUN_1e5dd951659(void)

{
  undefined8 in_R10;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = in_R10;
  FUN_1e5dd9518cf();
  return;
}

