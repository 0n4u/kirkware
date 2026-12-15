/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae33dc
 * RVA: 0xEE33DC
 * Ghidra symbol: FUN_1e5ddae33dc
 * Signature: undefined FUN_1e5ddae33dc(void)
 */

void FUN_1e5ddae33dc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int unaff_EBX;
  ulonglong *in_R11;
  undefined8 unaff_R14;
  
  *in_R11 = (ulonglong)(unaff_EBX - 8);
  in_R11[5] = *in_R11;
  *in_R11 = in_R11[1];
  in_R11[-1] = *in_R11;
  in_R11[1] = in_R11[2];
  uVar2 = in_R11[1];
  in_R11[1] = param_3;
  LOCK();
  uVar1 = in_R11[1];
  in_R11[1] = (ulonglong)(in_R11 + 3);
  UNLOCK();
  lVar3 = in_R11[1];
  *(undefined8 *)(lVar3 + -8) = 0x79e30234;
  *(undefined8 *)(lVar3 + -8) = unaff_R14;
  *(undefined8 *)(lVar3 + -0x10) = unaff_R14;
  *(undefined8 *)(lVar3 + -0x18) = uVar2;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + -0x73ff87de;
  *(undefined8 *)(lVar3 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2,uVar1);
  return;
}

