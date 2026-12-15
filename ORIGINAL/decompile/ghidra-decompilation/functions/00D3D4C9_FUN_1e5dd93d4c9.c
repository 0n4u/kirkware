/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93d4c9
 * RVA: 0xD3D4C9
 * Ghidra symbol: FUN_1e5dd93d4c9
 * Signature: undefined FUN_1e5dd93d4c9(void)
 */

void FUN_1e5dd93d4c9(void)

{
  undefined8 in_RAX;
  undefined8 unaff_RBP;
  longlong in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R11 + -8) = in_RAX;
  *(undefined8 *)(in_R11 + -0x10) = unaff_RBP;
  FUN_1e5dd93d45b();
  return;
}

