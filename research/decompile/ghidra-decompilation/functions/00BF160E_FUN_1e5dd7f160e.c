/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f160e
 * RVA: 0xBF160E
 * Ghidra symbol: FUN_1e5dd7f160e
 * Signature: undefined FUN_1e5dd7f160e(void)
 */

void FUN_1e5dd7f160e(void)

{
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  FUN_1e5dd7f15d9();
  return;
}

