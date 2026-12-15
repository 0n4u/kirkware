/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8de3c5
 * RVA: 0xCDE3C5
 * Ghidra symbol: FUN_1e5dd8de3c5
 * Signature: undefined FUN_1e5dd8de3c5(void)
 */

void FUN_1e5dd8de3c5(void)

{
  longlong unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_R15 + 0x10) = *(undefined8 *)(unaff_R15 + 0x18);
  *(undefined8 *)(unaff_R15 + 8) = *(undefined8 *)(unaff_R15 + 0x10);
  *(undefined8 *)(unaff_R15 + 0x18) = *(undefined8 *)(unaff_R15 + 0x20);
  FUN_1e5dd8ddec2();
  return;
}

