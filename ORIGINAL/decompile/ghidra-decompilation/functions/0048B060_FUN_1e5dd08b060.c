/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b060
 * RVA: 0x48B060
 * Ghidra symbol: FUN_1e5dd08b060
 * Signature: undefined FUN_1e5dd08b060(void)
 */

int FUN_1e5dd08b060(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                   longlong param_5,longlong param_6,ulonglong *param_7,ulonglong param_8,
                   int param_9)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  int iVar11;
  
  lVar2 = *param_4;
  if (0x7fffffffffffffff - param_1[0xd] < (ulonglong)(param_5 - lVar2)) {
    return 9;
  }
  iVar11 = *(int *)(param_1 + 0xb);
  if (iVar11 == 0) {
    uVar4 = *param_7;
    lVar8 = param_6;
    puVar9 = param_7;
    uVar10 = param_8;
    iVar11 = param_9;
    iVar5 = (*(code *)param_1[3])(*param_1);
    uVar3 = *param_7;
    lVar7 = *param_4 - lVar2;
    if (0x7ffffffffffffbbc - param_1[0xc] < uVar3 - uVar4) {
      return 9;
    }
    param_1[0xd] = param_1[0xd] + lVar7;
    param_1[0xc] = param_1[0xc] + (uVar3 - uVar4);
    if (lVar7 != 0) {
      FUN_1e5dd08b8a0(param_1 + 0xf,*(undefined4 *)(param_1[10] + 8),param_3 + lVar2,lVar7,param_5,
                      lVar8,puVar9,uVar10,iVar11);
    }
    if (iVar5 != 1) {
      return iVar5;
    }
    if (param_9 == 1) {
      return 1;
    }
    *(undefined8 *)(param_1[10] + 0x10) = param_1[0xc];
    *(undefined8 *)(param_1[10] + 0x18) = param_1[0xd];
    *(undefined4 *)(param_1 + 0xb) = 1;
  }
  else if (iVar11 != 1) {
    if (iVar11 != 2) {
      return 0xb;
    }
    goto LAB_1e5dd08b1ec;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  while ((bVar1 & 3) != 0) {
    uVar4 = *param_7;
    if (param_8 <= uVar4) {
      return 0;
    }
    *(undefined1 *)(uVar4 + param_6) = 0;
    param_1[0xc] = param_1[0xc] + 1;
    bVar1 = *(byte *)(param_1 + 0xc);
    *param_7 = uVar4 + 1;
  }
  if (*(int *)(param_1[10] + 8) == 0) {
    return 1;
  }
  FUN_1e5dd08b800(param_1 + 0xf);
  *(undefined4 *)(param_1 + 0xb) = 2;
LAB_1e5dd08b1ec:
  uVar6 = FUN_1e5dd08b880(*(undefined4 *)(param_1[10] + 8));
  FUN_1e5dd087520(param_1 + 0xf,param_1 + 0xe,uVar6,param_6,param_7,param_8);
  if ((ulonglong)uVar6 <= (ulonglong)param_1[0xe]) {
    FUN_1e5dd16b4d0(param_1[10] + 0x28,param_1 + 0xf,(ulonglong)uVar6);
    return 1;
  }
  return 0;
}

