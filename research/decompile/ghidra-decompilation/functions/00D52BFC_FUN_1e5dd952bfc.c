/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd952bfc
 * RVA: 0xD52BFC
 * Ghidra symbol: FUN_1e5dd952bfc
 * Signature: undefined FUN_1e5dd952bfc(void)
 */

void FUN_1e5dd952bfc(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  FUN_1e5dd952d7c();
  return;
}

