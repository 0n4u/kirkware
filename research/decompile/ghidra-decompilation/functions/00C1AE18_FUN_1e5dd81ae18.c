/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81ae18
 * RVA: 0xC1AE18
 * Ghidra symbol: FUN_1e5dd81ae18
 * Signature: undefined FUN_1e5dd81ae18(void)
 */

void FUN_1e5dd81ae18(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 unaff_RBP;
  longlong in_R10;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R10 + -8) = unaff_RBP;
  *(longlong *)(in_R10 + -0x10) = in_R10 + 8;
  *(undefined8 *)(in_R10 + -0x18) = *(undefined8 *)(in_R10 + -8);
  *(undefined8 *)(in_R10 + -8) = *(undefined8 *)(in_R10 + -0x10);
  puVar1 = *(undefined8 **)(in_R10 + -8);
  puVar1[-1] = *(undefined8 *)(in_R10 + -0x18);
  puVar1[-2] = puVar1 + -2;
  puVar1[-2] = puVar1[-2] + 8;
  FUN_1e5dd81a9d7(param_1,*puVar1);
  return;
}

