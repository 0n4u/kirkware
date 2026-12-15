/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd975070
 * RVA: 0xD75070
 * Ghidra symbol: FUN_1e5dd975070
 * Signature: undefined FUN_1e5dd975070(void)
 */

void FUN_1e5dd975070(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  FUN_1e5dd9751bf();
  return;
}

