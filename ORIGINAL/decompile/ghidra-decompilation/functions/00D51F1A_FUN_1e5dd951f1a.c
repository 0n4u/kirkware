/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951f1a
 * RVA: 0xD51F1A
 * Ghidra symbol: FUN_1e5dd951f1a
 * Signature: undefined FUN_1e5dd951f1a(void)
 */

void FUN_1e5dd951f1a(void)

{
  longlong in_RAX;
  undefined8 unaff_RBP;
  ulonglong in_R9;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_RAX + -8) = *(undefined8 *)((in_R9 ^ 0x7debbe93) + 0x15c);
  *(undefined8 *)(in_RAX + -0x10) = unaff_RBP;
  *(ulonglong *)(in_RAX + -8) = *(ulonglong *)(in_RAX + -8) ^ 0x7fba14d1;
  FUN_1e5dd952127();
  return;
}

