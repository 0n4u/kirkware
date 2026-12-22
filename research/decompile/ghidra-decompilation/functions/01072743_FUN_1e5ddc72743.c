/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc72743
 * RVA: 0x1072743
 * Ghidra symbol: FUN_1e5ddc72743
 * Signature: undefined FUN_1e5ddc72743(void)
 */

void FUN_1e5ddc72743(void)

{
  longlong lVar1;
  undefined8 unaff_RBX;
  longlong in_R9;
  undefined8 in_R10;
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R9 + -8) = unaff_R15;
  *(longlong *)(in_R9 + -0x10) = in_R9 + -0x10;
  *(longlong *)(in_R9 + -0x10) = *(longlong *)(in_R9 + -0x10) + 8;
  LOCK();
  *(longlong *)(in_R9 + -8) = *(longlong *)(in_R9 + -0x10) + 0x10;
  UNLOCK();
  lVar1 = *(longlong *)(in_R9 + -8);
  *(undefined8 *)(lVar1 + -8) = 0x64f7cd2e;
  *(undefined8 *)(lVar1 + -0x10) = in_R10;
  *(undefined8 *)(lVar1 + -8) = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -0x10) = unaff_RBX;
  *(undefined8 *)(lVar1 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

