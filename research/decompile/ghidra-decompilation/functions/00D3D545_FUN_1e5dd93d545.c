/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93d545
 * RVA: 0xD3D545
 * Ghidra symbol: FUN_1e5dd93d545
 * Signature: undefined FUN_1e5dd93d545(void)
 */

void FUN_1e5dd93d545(undefined8 param_1)

{
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = param_1;
  FUN_1e5dd93de74(unaff_retaddr + -1);
  return;
}

