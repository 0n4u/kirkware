/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5e8a
 * RVA: 0xBF5E8A
 * Ghidra symbol: FUN_1e5dd7f5e8a
 * Signature: undefined FUN_1e5dd7f5e8a(void)
 */

void FUN_1e5dd7f5e8a(void)

{
  undefined8 unaff_RBP;
  longlong unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_R12 + -0x10) = unaff_R15;
  *(undefined8 *)(unaff_R12 + -8) = *(undefined8 *)(unaff_R12 + -0x10);
  *(undefined8 *)(unaff_R12 + -0x10) = unaff_RBP;
  *(undefined8 *)(unaff_R12 + -8) = *(undefined8 *)(*(longlong *)(unaff_R12 + -0x10) + 0x15c);
  *(undefined8 *)(unaff_R12 + -0x10) = unaff_R13;
  FUN_1e5dd7f5afc();
  return;
}

