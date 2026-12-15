/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951bce
 * RVA: 0xD51BCE
 * Ghidra symbol: FUN_1e5dd951bce
 * Signature: undefined FUN_1e5dd951bce(void)
 */

void FUN_1e5dd951bce(void)

{
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_RSI;
  unaff_retaddr[-1] = unaff_RBP;
  unaff_retaddr[-1] = unaff_retaddr[-1] + 0x5f6da5d1;
  *unaff_retaddr = *(undefined8 *)(unaff_retaddr[-1] + -0x5f6da544);
  unaff_retaddr[-1] = unaff_RBX;
  FUN_1e5dd95232a();
  return;
}

