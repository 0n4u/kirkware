/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089540
 * RVA: 0x489540
 * Ghidra symbol: FUN_1e5dd089540
 * Signature: undefined FUN_1e5dd089540(void)
 */

ulonglong FUN_1e5dd089540(undefined4 *param_1,undefined8 param_2,longlong param_3,ulonglong *param_4
                         ,ulonglong param_5,longlong param_6,longlong *param_7,undefined8 param_8,
                         int param_9)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong *puVar8;
  char local_res8 [8];
  undefined8 local_res10;
  longlong local_res18;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_res10 = param_2;
  local_res18 = param_3;
  switch(*param_1) {
  case 0:
    break;
  case 1:
    goto switchD_1e5dd0895b4_caseD_1;
  case 2:
    goto switchD_1e5dd0895b4_caseD_2;
  case 3:
    goto LAB_1e5dd089643;
  case 4:
    goto switchD_1e5dd0895b4_caseD_4;
  case 5:
    goto switchD_1e5dd0895b4_caseD_5;
  default:
    return 0xb;
  }
  while( true ) {
    puVar8 = (ulonglong *)(param_1 + 0xe);
    uVar6 = *puVar8;
    builtin_strncpy(local_res8,"LZIP",4);
    while (uVar6 < 4) {
      uVar2 = *param_4;
      if (param_5 <= uVar2) {
        if ((*(char *)((longlong)param_1 + 0x33) != '\0') || (uVar7 = 1, param_9 != 3)) {
          uVar7 = 0;
        }
        goto LAB_1e5dd0898cf;
      }
      if (*(char *)(uVar2 + local_res18) != local_res8[uVar6]) {
        if (*(char *)((longlong)param_1 + 0x33) == '\0') {
          return 1;
        }
        return 7;
      }
      uVar6 = uVar6 + 1;
      *param_4 = uVar2 + 1;
      *puVar8 = uVar6;
    }
    *puVar8 = 0;
    param_1[2] = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 4;
    *param_1 = 1;
switchD_1e5dd0895b4_caseD_1:
    uVar6 = *param_4;
    if (param_5 <= uVar6) {
      return 0;
    }
    bVar1 = *(byte *)(uVar6 + local_res18);
    param_1[1] = (uint)bVar1;
    *param_4 = uVar6 + 1;
    if (1 < bVar1) {
      return 8;
    }
    *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 1;
    *param_1 = 2;
    if (*(char *)(param_1 + 0xc) != '\0') {
      return 4;
    }
switchD_1e5dd0895b4_caseD_2:
    uVar6 = *param_4;
    if (param_5 <= uVar6) {
      return 0;
    }
    bVar1 = *(byte *)(uVar6 + local_res18);
    *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 1;
    uVar7 = bVar1 & 0x1f;
    *param_4 = uVar6 + 1;
    bVar1 = bVar1 >> 5;
    if ((0x11 < uVar7 - 0xc) || ((uVar7 == 0xc && (bVar1 != 0)))) {
      return 9;
    }
    *(undefined8 *)(param_1 + 0x1b) = 3;
    param_1[0x1d] = 2;
    *(undefined8 *)(param_1 + 0x18) = 0;
    param_1[0x16] = (1 << (sbyte)uVar7) - ((uint)bVar1 << ((sbyte)uVar7 - 4U & 0x1f));
    lVar4 = FUN_1e5dd090d40(param_1 + 0x16);
    *param_1 = 3;
    *(longlong *)(param_1 + 10) = lVar4 + 0x8000;
LAB_1e5dd089643:
    if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 10)) {
      return 6;
    }
    local_50 = 0;
    local_68 = 0x4000000000000001;
    local_48 = 0;
    local_60 = &LAB_1e5dd090d30;
    local_58 = param_1 + 0x16;
    local_40 = 0;
    uVar6 = FUN_1e5dd087af0(param_1 + 0x32,local_res10,&local_68);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    param_1[2] = 0;
    *param_1 = 4;
switchD_1e5dd0895b4_caseD_4:
    uVar6 = *param_4;
    lVar4 = *param_7;
    uVar7 = (**(code **)(param_1 + 0x38))
                      (*(undefined8 *)(param_1 + 0x32),local_res10,local_res18,param_4,param_5,
                       param_6,param_7,param_8,param_9);
    *(ulonglong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + (*param_4 - uVar6);
    lVar5 = *param_7 - lVar4;
    *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + lVar5;
    if ((*(char *)((longlong)param_1 + 0x31) == '\0') && (lVar5 != 0)) {
      uVar3 = thunk_FUN_1e5dd090ee0(param_6 + lVar4,lVar5,param_1[2]);
      param_1[2] = uVar3;
    }
    if (uVar7 != 1) {
      return (ulonglong)uVar7;
    }
    *param_1 = 5;
switchD_1e5dd0895b4_caseD_5:
    puVar8 = (ulonglong *)(param_1 + 0xe);
    uVar6 = 0x14;
    if (param_1[1] == 0) {
      uVar6 = 0xc;
    }
    FUN_1e5dd087520(local_res18,param_4,param_5,param_1 + 0x10,puVar8,uVar6);
    if (*puVar8 < uVar6) {
      return 0;
    }
    lVar4 = *(longlong *)(param_1 + 6);
    *puVar8 = 0;
    *(ulonglong *)(param_1 + 6) = lVar4 + uVar6;
    if ((*(char *)((longlong)param_1 + 0x31) == '\0') && (param_1[2] != param_1[0x10])) {
      return 9;
    }
    if (*(longlong *)(param_1 + 4) != *(longlong *)(param_1 + 0x11)) {
      return 9;
    }
    if ((param_1[1] != 0) && (lVar4 + uVar6 != *(longlong *)(param_1 + 0x13))) {
      return 9;
    }
    uVar7 = 1;
    if (*(char *)((longlong)param_1 + 0x32) == '\0') break;
    *(undefined1 *)((longlong)param_1 + 0x33) = 0;
    *param_1 = 0;
  }
LAB_1e5dd0898cf:
  return (ulonglong)uVar7;
}

