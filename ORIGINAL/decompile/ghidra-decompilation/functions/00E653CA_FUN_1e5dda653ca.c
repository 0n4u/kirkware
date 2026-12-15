/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda653ca
 * RVA: 0xE653CA
 * Ghidra symbol: FUN_1e5dda653ca
 * Signature: undefined FUN_1e5dda653ca(void)
 */

void FUN_1e5dda653ca(byte param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  longlong in_RAX;
  ulonglong unaff_RBX;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R14;
  uint unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  *(byte *)(in_RAX + -0x7f) = *(byte *)(in_RAX + -0x7f) | param_1;
  uVar1 = unaff_retaddr ^ (uint)unaff_RBX;
  puVar5 = (ulonglong *)CONCAT44(unaff_retaddr_00,uVar1);
  puVar5[-1] = unaff_RBX ^ CONCAT44(unaff_retaddr_00,uVar1);
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  *puVar5 = param_4;
  *puVar5 = *puVar5 ^ (ulonglong)(puVar5 + 2) ^ *puVar5;
  puVar2 = (undefined8 *)*puVar5;
  puVar2[-1] = *puVar2;
  uVar4 = puVar2[-1];
  puVar2[-1] = 0x3dcffce0;
  puVar2[-1] = unaff_R14;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar3 = puVar2[-1];
  *(undefined8 *)(lVar3 + -8) = uVar4;
  *(undefined8 *)(lVar3 + -0x18) = in_R10;
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -0x18);
  *(undefined8 *)(lVar3 + -0x18) = in_R11;
  *(undefined8 *)(lVar3 + -8) = 0x2fe2b9;
  thunk_FUN_1e5dd997586();
  return;
}

