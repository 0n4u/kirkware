/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e24b
 * RVA: 0xC6E24B
 * Ghidra symbol: FUN_1e5dd86e24b
 * Signature: undefined FUN_1e5dd86e24b(void)
 */

void FUN_1e5dd86e24b(void)

{
  longlong unaff_RBX;
  undefined8 unaff_RDI;
  longlong in_R11;
  char unaff_R12B;
  undefined8 unaff_R14;
  
  LOCK();
  UNLOCK();
  if (unaff_R12B == 'H') {
    *(undefined8 *)(in_R11 + -8) = *(undefined8 *)(unaff_RBX + 0x7d7c1693);
    *(undefined8 *)(in_R11 + -0x10) = 0x7ffea3fd;
    *(undefined8 *)(in_R11 + -0x18) = unaff_R14;
    FUN_1e5dd86e610();
    return;
  }
  *(undefined8 *)(in_R11 + -8) = unaff_RDI;
  *(undefined8 *)(in_R11 + -0x10) = 0x7fffc4b0;
  FUN_1e5dd86e1cf();
  return;
}

