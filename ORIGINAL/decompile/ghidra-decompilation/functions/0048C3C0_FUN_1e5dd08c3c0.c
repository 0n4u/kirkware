/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c3c0
 * RVA: 0x48C3C0
 * Ghidra symbol: FUN_1e5dd08c3c0
 * Signature: undefined FUN_1e5dd08c3c0(void)
 */

int FUN_1e5dd08c3c0(int *param_1,undefined8 param_2,longlong param_3,ulonglong *param_4,
                   ulonglong param_5,longlong param_6,ulonglong *param_7,ulonglong param_8,
                   undefined4 param_9)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar7 = *param_4;
    uVar2 = *param_7;
    uVar6 = param_8 - uVar2;
    if ((ulonglong)(*(longlong *)(param_1 + 0x1e) - *(longlong *)(param_1 + 0x1a)) <=
        param_8 - uVar2) {
      uVar6 = *(longlong *)(param_1 + 0x1e) - *(longlong *)(param_1 + 0x1a);
    }
    uVar9 = param_5 - uVar7;
    if ((ulonglong)(*(longlong *)(param_1 + 0x1c) - *(longlong *)(param_1 + 0x18)) <=
        param_5 - uVar7) {
      uVar9 = *(longlong *)(param_1 + 0x1c) - *(longlong *)(param_1 + 0x18);
    }
    iVar5 = (**(code **)(param_1 + 8))
                      (*(undefined8 *)(param_1 + 2),param_2,param_3,param_4,uVar9 + uVar7,param_6,
                       param_7,uVar6 + uVar2,param_9);
    uVar6 = *param_7;
    uVar9 = *param_4;
    lVar10 = uVar6 - uVar2;
    lVar8 = *(longlong *)(param_1 + 0x1a) + lVar10;
    lVar11 = (*(longlong *)(param_1 + 0x18) - uVar7) + uVar9;
    *(longlong *)(param_1 + 0x18) = lVar11;
    *(longlong *)(param_1 + 0x1a) = lVar8;
    if (iVar5 == 0) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x16) + 0x18);
      if (lVar11 == *(longlong *)(*(longlong *)(param_1 + 0x16) + 0x10)) {
        if (lVar8 == lVar1) {
          return 9;
        }
        bVar12 = uVar6 < param_8;
      }
      else {
        if (lVar8 != lVar1) goto LAB_1e5dd08c4f1;
        bVar12 = uVar9 < param_5;
      }
      if (bVar12) {
        return 9;
      }
    }
LAB_1e5dd08c4f1:
    if (((char)param_1[0x3c] == '\0') && (lVar10 != 0)) {
      FUN_1e5dd08b8a0(param_1 + 0x22,*(undefined4 *)(*(longlong *)(param_1 + 0x16) + 8),
                      param_6 + uVar2);
    }
    if (iVar5 != 1) {
      return iVar5;
    }
    lVar8 = *(longlong *)(param_1 + 0x16);
    if ((*(longlong *)(lVar8 + 0x10) != -1) &&
       (*(longlong *)(lVar8 + 0x10) != *(longlong *)(param_1 + 0x18))) {
      return 9;
    }
    if ((*(longlong *)(lVar8 + 0x18) != -1) &&
       (*(longlong *)(lVar8 + 0x18) != *(longlong *)(param_1 + 0x1a))) {
      return 9;
    }
    *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x18) = *(undefined8 *)(param_1 + 0x1a);
    *param_1 = 1;
  }
  else if (iVar5 != 1) {
    if (iVar5 != 2) {
      return 0xb;
    }
    goto LAB_1e5dd08c5d4;
  }
  uVar7 = *(ulonglong *)(param_1 + 0x18);
  while ((uVar7 & 3) != 0) {
    uVar2 = *param_4;
    if (param_5 <= uVar2) {
      return 0;
    }
    uVar7 = uVar7 + 1;
    *(ulonglong *)(param_1 + 0x18) = uVar7;
    cVar3 = *(char *)(uVar2 + param_3);
    *param_4 = uVar2 + 1;
    if (cVar3 != '\0') {
      return 9;
    }
  }
  if (*(int *)(*(longlong *)(param_1 + 0x16) + 8) == 0) {
    return 1;
  }
  if ((char)param_1[0x3c] == '\0') {
    FUN_1e5dd08b800(param_1 + 0x22);
  }
  *param_1 = 2;
LAB_1e5dd08c5d4:
  uVar4 = FUN_1e5dd08b880(*(undefined4 *)(*(longlong *)(param_1 + 0x16) + 8));
  uVar7 = (ulonglong)uVar4;
  FUN_1e5dd087520(param_3,param_4,param_5,*(longlong *)(param_1 + 0x16) + 0x28,param_1 + 0x20,uVar7)
  ;
  if (*(ulonglong *)(param_1 + 0x20) < uVar7) {
    return 0;
  }
  if ((((char)param_1[0x3c] == '\0') &&
      (cVar3 = FUN_1e5dd08b860(*(undefined4 *)(*(longlong *)(param_1 + 0x16) + 8)), cVar3 != '\0'))
     && (iVar5 = memcmp((void *)(*(longlong *)(param_1 + 0x16) + 0x28),param_1 + 0x22,uVar7),
        iVar5 != 0)) {
    return 9;
  }
  return 1;
}

