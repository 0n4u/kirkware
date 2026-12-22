/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e401b
 * RVA: 0xBE401B
 * Ghidra symbol: FUN_1e5dd7e401b
 * Signature: undefined FUN_1e5dd7e401b(void)
 */

void FUN_1e5dd7e401b(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  FUN_1e5dd7e43cc();
  return;
}

