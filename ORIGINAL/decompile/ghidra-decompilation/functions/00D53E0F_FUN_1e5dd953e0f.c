/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953e0f
 * RVA: 0xD53E0F
 * Ghidra symbol: FUN_1e5dd953e0f
 * Signature: undefined FUN_1e5dd953e0f(void)
 */

void FUN_1e5dd953e0f(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  longlong in_R11;
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  uVar1 = *(uint *)(param_1 + -0x7dafb2c6);
  *(undefined8 *)(in_R11 + -8) = 0x57ff432e;
  *(undefined8 *)(in_R11 + -0x10) = unaff_R15;
  *(undefined8 *)(in_R11 + -0x18) = param_3;
  uVar2 = *(undefined8 *)(in_R11 + -0x18);
  *(ulonglong *)(in_R11 + -0x18) = (ulonglong)uVar1;
  *(undefined8 *)(in_R11 + -8) = *(undefined8 *)(in_R11 + -0x18);
  FUN_1e5dd953ce1((uint *)(param_1 + -0x7dafb2c6),param_2,uVar2);
  return;
}

