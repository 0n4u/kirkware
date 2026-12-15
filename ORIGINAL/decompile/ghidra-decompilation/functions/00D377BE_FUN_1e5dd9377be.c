/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9377be
 * RVA: 0xD377BE
 * Ghidra symbol: FUN_1e5dd9377be
 * Signature: undefined FUN_1e5dd9377be(void)
 */

void FUN_1e5dd9377be(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr + -1;
  unaff_retaddr[-1] = unaff_retaddr[-1] ^ unaff_retaddr[-2] + 0x10 ^ unaff_retaddr[-1];
  FUN_1e5dd937554();
  return;
}

