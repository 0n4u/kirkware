/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5e3df
 * RVA: 0xF5E3DF
 * Ghidra symbol: FUN_1e5ddb5e3df
 * Signature: undefined FUN_1e5ddb5e3df(void)
 */

void FUN_1e5ddb5e3df(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  longlong *in_R10;
  
  LOCK();
  UNLOCK();
  in_R10[-1] = in_RAX & 0xffffffffffffff49;
  *in_R10 = in_R10[-1];
  in_R10[3] = *in_R10;
  in_R10[-1] = unaff_RBX;
  *in_R10 = in_R10[-1];
  in_R10[5] = *in_R10;
  *in_R10 = in_R10[1];
  in_R10[-1] = *in_R10;
  in_R10[1] = in_R10[2];
  uVar2 = in_R10[1];
  in_R10[1] = param_1;
  *in_R10 = (longlong)(in_R10 + 1);
  LOCK();
  uVar1 = in_R10[1];
  in_R10[1] = *in_R10 + 0x10;
  UNLOCK();
  lVar3 = in_R10[1];
  *(undefined8 *)(lVar3 + -8) = 0x7fdff628;
  *(undefined8 *)(lVar3 + -0x10) = uVar2;
  *(ulonglong *)(lVar3 + -0x18) = (ulonglong)&stack0x00000000 & 0xffffffff;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x18);
  *(ulonglong *)(lVar3 + -0x10) = (ulonglong)&stack0x00000000 & 0xffffffff;
  *(undefined8 *)(lVar3 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(uVar1,*(undefined8 *)(lVar3 + -0x10));
  return;
}

