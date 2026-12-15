/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda748cb
 * RVA: 0xE748CB
 * Ghidra symbol: FUN_1e5dda748cb
 * Signature: undefined FUN_1e5dda748cb(void)
 */

void FUN_1e5dda748cb(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  byte *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 *in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  in_R10[-2] = in_RAX;
  in_R10[-1] = in_R10[-2];
  *in_R10 = in_R10[-1];
  in_R10[-2] = 0x5bb39a14;
  in_R10[-3] = unaff_R13;
  in_R10[-4] = unaff_RBX;
  in_R10[-2] = in_R10[-4];
  uVar4 = in_R10[-3];
  in_R10[-1] = in_R10[-2];
  in_R10[-2] = in_R10[3];
  in_R10[-3] = in_R10[-2];
  uVar2 = in_R10[-3];
  in_R10[-3] = unaff_RDI;
  LOCK();
  uVar1 = in_R10[-3];
  in_R10[-3] = in_R10 + -1;
  UNLOCK();
  lVar5 = in_R10[-3];
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + 0x10);
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -8) = param_3;
  *(undefined8 *)(lVar5 + -0x10) = 0x5cf53183;
  *(undefined8 *)(lVar5 + -0x10) = uVar2;
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + -0x10);
  uVar2 = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = 0x7f835038;
  *(undefined8 *)(lVar5 + -8) = unaff_R14;
  *(undefined8 *)(lVar5 + -0x10) = 0x4efb48b8;
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + -0x10);
  uVar3 = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = unaff_retaddr;
  *(longlong *)(lVar5 + -0x10) = lVar5 + -8;
  lVar6 = *(longlong *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = uVar3;
  *(ulonglong *)(lVar5 + -8) =
       *(ulonglong *)(lVar5 + -8) ^ lVar6 + 0x10U ^ *(ulonglong *)(lVar5 + -8);
  uVar3 = *(undefined8 *)(lVar5 + -0x10);
  lVar5 = *(longlong *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = unaff_R12;
  *(longlong *)(lVar5 + -0x10) = lVar5 + 8;
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  lVar5 = *(longlong *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -8) = uVar2;
  *(undefined8 *)(lVar5 + -0x18) = uVar3;
  *(undefined8 *)(lVar5 + -0x10) = uVar1;
  *(undefined8 *)(lVar5 + -0x18) = uVar4;
  *(undefined8 *)(lVar5 + -8) = 0xb8fea;
  thunk_FUN_1e5dd97d586(param_1,param_2,uVar2);
  return;
}

