/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e87a
 * RVA: 0xC6E87A
 * Ghidra symbol: FUN_1e5dd86e87a
 * Signature: undefined FUN_1e5dd86e87a(void)
 */

void FUN_1e5dd86e87a(void)

{
  undefined8 unaff_RBP;
  longlong unaff_RSI;
  longlong in_R9;
  undefined8 in_R10;
  undefined8 unaff_R12;
  
  if (unaff_RSI != 0x7ff7f182) {
    FUN_1e5dd86e21c();
    return;
  }
  *(undefined8 *)(in_R9 + -8) = unaff_R12;
  *(undefined8 *)(in_R9 + -0x10) = in_R10;
  *(undefined8 *)(in_R9 + -0x10) = unaff_RBP;
  FUN_1e5dd86e8b1();
  return;
}

