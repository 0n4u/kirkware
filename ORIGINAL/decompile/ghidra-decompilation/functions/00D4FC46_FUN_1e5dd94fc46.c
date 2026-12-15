/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fc46
 * RVA: 0xD4FC46
 * Ghidra symbol: FUN_1e5dd94fc46
 * Signature: undefined FUN_1e5dd94fc46(void)
 */

void FUN_1e5dd94fc46(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_retaddr[-1];
  unaff_retaddr[-2] = unaff_retaddr + 1;
  unaff_retaddr[-3] = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  ((undefined8 *)unaff_retaddr[-1])[-1] = *(undefined8 *)unaff_retaddr[-1];
  FUN_1e5dd94f8cd();
  return;
}

