/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8c9a2
 * RVA: 0x108C9A2
 * Ghidra symbol: FUN_1e5ddc8c9a2
 * Signature: undefined FUN_1e5ddc8c9a2(void)
 */

void FUN_1e5ddc8c9a2(ulonglong param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong in_RAX;
  undefined8 in_R10;
  undefined8 unaff_R12;
  ulonglong *unaff_R13;
  undefined8 unaff_R14;
  
  pcVar1 = (char *)(param_1 * 5 + 0x2c);
  *pcVar1 = *pcVar1 + (char)param_1;
  LOCK();
  UNLOCK();
  unaff_R13[1] = unaff_R13[4];
  *unaff_R13 = param_1;
  uVar3 = *unaff_R13;
  *unaff_R13 = *unaff_R13 ^ (ulonglong)(unaff_R13 + 2) ^ uVar3;
  uVar4 = *unaff_R13;
  uVar5 = *unaff_R13;
  *(ulonglong *)(uVar5 - 8) = unaff_R13[1];
  *(ulonglong *)(uVar5 - 0x10) = uVar5 - 8;
  LOCK();
  uVar2 = *(undefined8 *)(uVar5 - 8);
  *(undefined8 *)(uVar5 - 8) = *(undefined8 *)(uVar5 - 0x10);
  UNLOCK();
  puVar6 = *(ulonglong **)(uVar5 - 8);
  *puVar6 = in_RAX & 0xffffffffffffff49;
  puVar6[3] = *puVar6;
  puVar6[-2] = uVar2;
  puVar6[-1] = puVar6[-2];
  *puVar6 = puVar6[-1];
  puVar6[5] = *puVar6;
  *puVar6 = puVar6[1];
  *puVar6 = (ulonglong)&stack0x00000000 & 0xffffffff;
  LOCK();
  *puVar6 = (ulonglong)(puVar6 + 2);
  UNLOCK();
  puVar7 = (undefined8 *)*puVar6;
  puVar7[-1] = *puVar7;
  puVar7[-1] = param_2;
  LOCK();
  uVar2 = puVar7[-1];
  puVar7[-1] = puVar7 + 1;
  UNLOCK();
  lVar8 = puVar7[-1];
  *(undefined8 *)(lVar8 + -8) = in_R10;
  *(undefined8 *)(lVar8 + -0x10) = unaff_R14;
  *(undefined8 *)(lVar8 + -0x10) = unaff_R12;
  *(undefined8 *)(lVar8 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586((ulonglong)(unaff_R13 + 2) ^ uVar3 ^ uVar4,uVar2);
  return;
}

