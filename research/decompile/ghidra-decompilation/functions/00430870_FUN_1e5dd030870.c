/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd030870
 * RVA: 0x430870
 * Ghidra symbol: FUN_1e5dd030870
 * Signature: undefined FUN_1e5dd030870(void)
 */

ulonglong FUN_1e5dd030870(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,
                         undefined8 param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  char **ppcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar13;
  ulonglong local_38;
  longlong local_30;
  char *local_28 [2];
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  uVar11 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28[0] = (char *)0x0;
  lVar3 = FUN_1e5dd16bb50(param_2,0x40);
  uVar12 = uVar11;
  if (lVar3 == 0) {
LAB_1e5dd030914:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar12);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_30);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_28[0]);
    lVar3 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if ((int)uVar11 != 0) {
      return uVar11;
    }
  }
  else {
    if (((*param_1 == 0) || (lVar4 = FUN_1e5dcff3000(), lVar4 == 0)) ||
       ((*(uint *)(lVar4 + 0x9c) & 0x400) == 0)) {
      ppcVar5 = (char **)0x0;
    }
    else {
      ppcVar5 = local_28;
    }
    lVar3 = (lVar3 + 1) - param_2;
    iVar1 = FUN_1e5dcff3580(param_2,lVar3 + -1,&local_38,&local_30,ppcVar5);
    uVar13 = (undefined4)((ulonglong)ppcVar5 >> 0x20);
    uVar12 = local_38;
    if (iVar1 != 0) {
      uVar11 = 0x17;
      goto LAB_1e5dd030914;
    }
    if (local_38 != 0) {
      if ((param_4 & 0x20) != 0) {
        uVar11 = 8;
        goto LAB_1e5dd030914;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[1]);
      param_1[1] = local_38;
    }
    if (local_30 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
      param_1[2] = local_30;
    }
    if (local_28[0] != (char *)0x0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[3]);
      param_1[3] = (longlong)local_28[0];
    }
  }
  iVar1 = thunk_FUN_1e5dcfe86d0(param_5,lVar3 + param_2,param_3 - lVar3);
  if (iVar1 != 0) {
    if (iVar1 == 100) {
      return 0x1f;
    }
    return 7;
  }
  pcVar6 = (char *)FUN_1e5dcc0eab0(param_5);
  if (*pcVar6 == '[') {
    lVar4 = FUN_1e5dd0bdd7c(pcVar6,0x5d);
    if (lVar4 == 0) {
      return 0x16;
    }
    lVar3 = lVar4 + 1;
    if (*(char *)(lVar4 + 1) == '\0') goto LAB_1e5dd030aec;
    if (*(char *)(lVar4 + 1) != ':') {
      return 4;
    }
  }
  else {
    lVar3 = FUN_1e5dd0bdd7c(pcVar6,0x3a);
  }
  if (lVar3 != 0) {
    local_28[0] = (char *)0x0;
    FUN_1e5dcfe85e0(param_5,lVar3 - (longlong)pcVar6);
    if (*(char *)(lVar3 + 1) == '\0') {
      if (param_6 == '\0') {
        return 4;
      }
    }
    else {
      if (9 < (byte)(*(char *)(lVar3 + 1) - 0x30U)) {
        return 4;
      }
      puVar7 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar7 = 0;
      uVar2 = FUN_1e5dd0c6c00(lVar3 + 1,local_28,10);
      piVar8 = (int *)FUN_1e5dd0c5c70();
      if (*piVar8 != 0) {
        return 4;
      }
      if (0xffff < uVar2) {
        return 4;
      }
      if (*local_28[0] != '\0') {
        return 4;
      }
      *(short *)(param_1 + 10) = (short)uVar2;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[6]);
      lVar3 = FUN_1e5dcfe99d0(&DAT_1e5dd1bbf40,uVar2);
      param_1[6] = lVar3;
      if (lVar3 == 0) {
        return 7;
      }
    }
  }
LAB_1e5dd030aec:
  lVar3 = FUN_1e5dcc0eaa0(param_5);
  if (lVar3 == 0) {
    return 0xe;
  }
  iVar1 = FUN_1e5dd0304c0(param_5);
  if (iVar1 == -1) {
    return 7;
  }
  if (iVar1 == 1) {
    uVar9 = FUN_1e5dcc0eab0(param_5);
    lVar3 = FUN_1e5dd0bdd7c(uVar9,0x25);
    if (lVar3 != 0) {
      iVar1 = FUN_1e5dcfe5f00(uVar9,0,local_28,&local_30,CONCAT44(uVar13,3));
      if (iVar1 != 0) {
        return 0x15;
      }
      FUN_1e5dcfe85c0(param_5);
      iVar1 = thunk_FUN_1e5dcfe86d0(param_5,local_28[0],local_30);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_28[0]);
      if (iVar1 != 0) {
        if (iVar1 == 100) {
          return 0x1f;
        }
        return 7;
      }
    }
    uVar9 = FUN_1e5dcc0eaa0(param_5);
    uVar10 = FUN_1e5dcc0eab0(param_5);
    uVar2 = FUN_1e5dd030470(param_1,uVar10,uVar9);
    return (ulonglong)uVar2;
  }
  if (iVar1 == 2) {
    return 0;
  }
  if (iVar1 != 3) {
    return 0x15;
  }
  uVar9 = FUN_1e5dcc0eaa0(param_5);
  uVar10 = FUN_1e5dcc0eab0(param_5);
  uVar2 = FUN_1e5dd0306f0(param_1,uVar10,uVar9);
  return (ulonglong)uVar2;
}

