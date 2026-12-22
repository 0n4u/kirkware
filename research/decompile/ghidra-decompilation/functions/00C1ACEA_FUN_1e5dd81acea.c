/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81acea
 * RVA: 0xC1ACEA
 * Ghidra symbol: FUN_1e5dd81acea
 * Signature: undefined FUN_1e5dd81acea(void)
 */

void FUN_1e5dd81acea(void)

{
  undefined8 unaff_RDI;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_RDI;
  unaff_retaddr[1] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = 0x517a625c;
  FUN_1e5dd81aeaa(unaff_retaddr[-1]);
  return;
}

