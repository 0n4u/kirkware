/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc919a8
 * RVA: 0x10919A8
 * Ghidra symbol: FUN_1e5ddc919a8
 * Signature: undefined FUN_1e5ddc919a8(void)
 */

void FUN_1e5ddc919a8(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R11;
  undefined8 *unaff_retaddr;
  
  *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) | (byte)in_RAX;
  *unaff_retaddr = in_RAX;
  unaff_retaddr[3] = *unaff_retaddr;
  *unaff_retaddr = 0x75ef57f6;
  unaff_retaddr[-1] = 0x7dfe6d85;
  unaff_retaddr[-2] = param_1;
  unaff_retaddr[-1] = unaff_RBX;
  uVar2 = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  uVar1 = unaff_retaddr[-1];
  unaff_retaddr[1] = unaff_retaddr[2];
  unaff_retaddr[1] = 0x72e4680b;
  unaff_retaddr[1] = in_R11;
  LOCK();
  unaff_retaddr[1] = unaff_retaddr + 3;
  UNLOCK();
  lVar3 = unaff_retaddr[1];
  *(undefined8 *)(lVar3 + -8) = 0x3af6746d;
  *(undefined8 *)(lVar3 + -8) = uVar1;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(ulonglong *)(lVar3 + -0x10) = *(ulonglong *)(lVar3 + -0x10) ^ 0x4f7f3a81;
  *(undefined8 *)(lVar3 + -0x10) = param_2;
  *(undefined1 **)(lVar3 + -8) = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586(uVar2,*(undefined8 *)(lVar3 + -0x10));
  return;
}

