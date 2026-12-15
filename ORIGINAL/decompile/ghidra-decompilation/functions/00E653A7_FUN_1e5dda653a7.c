/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda653a7
 * RVA: 0xE653A7
 * Ghidra symbol: FUN_1e5dda653a7
 * Signature: undefined FUN_1e5dda653a7(void)
 */

void FUN_1e5dda653a7(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  ulonglong in_R9;
  undefined8 in_R10;
  undefined8 in_R11;
  longlong unaff_R14;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_R14 + -8) = 0xdffa885;
  *(undefined8 *)(unaff_R14 + -0x10) = in_RAX;
  *(undefined8 *)(unaff_R14 + -8) = *(undefined8 *)(unaff_R14 + -0x10);
  *(undefined8 *)(unaff_R14 + 0x10) = *(undefined8 *)(unaff_R14 + -8);
  *(undefined8 *)(unaff_R14 + -8) = unaff_RBX;
  uVar5 = unaff_R14 - 8U ^ *(ulonglong *)(unaff_R14 + -8);
  *(ulonglong *)(unaff_R14 + -8) = *(ulonglong *)(unaff_R14 + -8) ^ uVar5;
  puVar3 = *(ulonglong **)(unaff_R14 + -8);
  puVar3[-1] = uVar5 ^ *(ulonglong *)(unaff_R14 + -8);
  *puVar3 = puVar3[-1];
  puVar3[5] = *puVar3;
  *puVar3 = puVar3[1];
  *puVar3 = in_R9;
  *puVar3 = *puVar3 ^ (ulonglong)(puVar3 + 2) ^ *puVar3;
  puVar1 = (undefined8 *)*puVar3;
  puVar1[-1] = *puVar1;
  uVar4 = puVar1[-1];
  puVar1[-1] = 0x3dcffce0;
  puVar1[-1] = unaff_retaddr;
  LOCK();
  puVar1[-1] = puVar1 + 1;
  UNLOCK();
  lVar2 = puVar1[-1];
  *(undefined8 *)(lVar2 + -8) = uVar4;
  *(undefined8 *)(lVar2 + -0x18) = in_R10;
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
  *(undefined8 *)(lVar2 + -0x18) = in_R11;
  *(undefined8 *)(lVar2 + -8) = 0x2fe2b9;
  thunk_FUN_1e5dd997586();
  return;
}

