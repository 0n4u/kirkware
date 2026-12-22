/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e15c
 * RVA: 0xC6E15C
 * Ghidra symbol: FUN_1e5dd86e15c
 * Signature: undefined FUN_1e5dd86e15c(void)
 */

void FUN_1e5dd86e15c(void)

{
  undefined8 unaff_RSI;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_RSI;
  FUN_1e5dd86e7f0();
  return;
}

