/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9529a0
 * RVA: 0xD529A0
 * Ghidra symbol: FUN_1e5dd9529a0
 * Signature: undefined FUN_1e5dd9529a0(void)
 */

void FUN_1e5dd9529a0(void)

{
  undefined8 unaff_RBP;
  longlong in_R9;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R9 + -8) = unaff_RBP;
  *(undefined8 *)(in_R9 + -0x10) = unaff_RBP;
  *(ulonglong *)(in_R9 + -8) = *(ulonglong *)(in_R9 + -8) ^ 0x6f7f4337;
  FUN_1e5dd952d0b();
  return;
}

