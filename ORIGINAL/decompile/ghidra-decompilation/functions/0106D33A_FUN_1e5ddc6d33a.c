/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6d33a
 * RVA: 0x106D33A
 * Ghidra symbol: FUN_1e5ddc6d33a
 * Signature: undefined FUN_1e5ddc6d33a(void)
 */

void FUN_1e5ddc6d33a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 in_RAX;
  ulonglong uVar5;
  undefined8 unaff_R12;
  ulonglong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr - 8) = *(undefined8 *)(unaff_retaddr + 0x10);
  uVar1 = *(undefined8 *)(unaff_retaddr - 8);
  *(undefined8 *)(unaff_retaddr - 0x10) = param_4;
  uVar5 = unaff_retaddr ^ *(ulonglong *)(unaff_retaddr - 0x10);
  *(ulonglong *)(unaff_retaddr - 0x10) = *(ulonglong *)(unaff_retaddr - 0x10) ^ uVar5;
  uVar2 = *(ulonglong *)(unaff_retaddr - 0x10);
  lVar3 = *(longlong *)(unaff_retaddr - 0x10);
  *(undefined8 *)(lVar3 + -8) = 0x7eff050c;
  *(undefined8 *)(lVar3 + -0x10) = 0xee97b27;
  *(undefined8 *)(lVar3 + -0x10) = in_RAX;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -8) = 0x7e97680a;
  *(undefined8 *)(lVar3 + -0x10) = in_RAX;
  *(undefined8 *)(lVar3 + -8) = uVar1;
  *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar3 + -0x10);
  LOCK();
  *(longlong *)(lVar3 + -0x18) = lVar3 + -8;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar3 + -0x18);
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[1] = puVar4[2];
  puVar4[1] = unaff_R12;
  puVar4[1] = puVar4[1] ^ (ulonglong)(puVar4 + 3) ^ puVar4[1];
  lVar3 = puVar4[1];
  *(undefined8 *)(lVar3 + -0x10) = param_1;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = param_1;
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar3 + -0x10),param_2,param_3,uVar5 ^ uVar2);
  return;
}

