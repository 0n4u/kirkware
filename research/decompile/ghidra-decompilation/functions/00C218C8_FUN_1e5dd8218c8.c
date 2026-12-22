/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8218c8
 * RVA: 0xC218C8
 * Ghidra symbol: FUN_1e5dd8218c8
 * Signature: undefined FUN_1e5dd8218c8(void)
 */

void FUN_1e5dd8218c8(undefined8 param_1,longlong param_2)

{
  undefined8 unaff_RBX;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = unaff_RBX;
  FUN_1e5dd8219c5(param_1,unaff_retaddr);
  return;
}

