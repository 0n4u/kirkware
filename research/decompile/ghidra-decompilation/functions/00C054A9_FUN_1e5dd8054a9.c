/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8054a9
 * RVA: 0xC054A9
 * Ghidra symbol: FUN_1e5dd8054a9
 * Signature: undefined FUN_1e5dd8054a9(void)
 */

void FUN_1e5dd8054a9(void)

{
  undefined8 in_RAX;
  longlong unaff_RDI;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RDI + 8) = *(undefined8 *)(unaff_RDI + 0x10);
  *(undefined8 *)(unaff_RDI + 8) = in_RAX;
  FUN_1e5dd8050ac();
  return;
}

