/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8219c5
 * RVA: 0xC219C5
 * Ghidra symbol: FUN_1e5dd8219c5
 * Signature: undefined FUN_1e5dd8219c5(void)
 */

void FUN_1e5dd8219c5(void)

{
  longlong unaff_RBX;
  undefined8 in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RBX + 8) = *(undefined8 *)(unaff_RBX + 0x10);
  *(undefined8 *)(unaff_RBX + 8) = in_R11;
  LOCK();
  *(longlong *)(unaff_RBX + 8) = unaff_RBX + 0x18;
  UNLOCK();
  FUN_1e5dd82189a();
  return;
}

