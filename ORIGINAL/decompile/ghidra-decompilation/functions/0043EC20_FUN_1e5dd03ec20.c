/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03ec20
 * RVA: 0x43EC20
 * Ghidra symbol: FUN_1e5dd03ec20
 * Signature: undefined FUN_1e5dd03ec20(void)
 */

ulonglong FUN_1e5dd03ec20(longlong *param_1,longlong param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 local_res8 [2];
  longlong local_res10;
  int local_res18;
  undefined8 local_res20;
  undefined1 local_80 [8];
  undefined1 local_78 [24];
  undefined1 local_60 [32];
  
  local_res10 = *(longlong *)(param_2 + 0x760);
  lVar2 = *(longlong *)(param_2 + 0x18);
  uVar6 = 0x11;
  if (local_res10 == 0) {
    local_res10 = *(longlong *)*param_1;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x8c0);
  local_res18 = param_3;
  FUN_1e5dd002b10(param_2,0,&local_res20,local_80,local_res8);
  FUN_1e5dd03eae0(local_78);
  FUN_1e5dd03eae0(local_60);
  uVar5 = 1;
  *param_4 = 1;
  iVar1 = (int)param_1[1];
  if (iVar1 == 0x11) {
    iVar1 = *(int *)(*param_1 + 0x34);
    *param_4 = 2;
    uVar4 = 0x43;
    if (local_res18 == iVar1) {
      uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 1) = 0;
    return (ulonglong)uVar4;
  }
  if (iVar1 == 0x10) {
switchD_1e5dd03ed1b_caseD_10:
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) ^ *(ushort *)((longlong)param_1 + 0x1c);
    uVar5 = FUN_1e5dd03f430(param_1,param_2,(char)param_1[4],param_4);
    return uVar5;
  }
  if (iVar1 == 0xe) {
switchD_1e5dd03ed1b_caseD_e:
    if (local_res18 == *(int *)(*param_1 + 0x34)) {
      *param_4 = 2;
      *(undefined4 *)(param_1 + 1) = 0;
      return 0;
    }
    if (local_res18 != *(int *)(*param_1 + 0x30)) {
LAB_1e5dd03f067:
      *param_4 = 2;
      *(undefined4 *)(param_1 + 1) = 0;
      return 0x43;
    }
    FUN_1e5dd03eb70(local_60,&DAT_1e5dd1be570,1,0);
    goto switchD_1e5dd03ed1b_caseD_7;
  }
  if (param_3 != *(int *)(*param_1 + 0x30)) goto LAB_1e5dd03f067;
  switch(iVar1) {
  case 0:
    *param_4 = 2;
    return 0;
  case 1:
    uVar4 = FUN_1e5dd042ec0(*(undefined8 *)(lVar2 + 0x1f8),*(undefined8 *)(lVar2 + 0x1e0),
                            *(undefined8 *)(lVar2 + 0x1e8),local_60);
    goto LAB_1e5dd03efff;
  case 2:
    FUN_1e5dd042e90(*(undefined8 *)(lVar2 + 0x1e0),local_60);
    uVar6 = 3;
  case 7:
switchD_1e5dd03ed1b_caseD_7:
    FUN_1e5dd03eab0(local_78);
    goto LAB_1e5dd03f0bf;
  case 3:
    FUN_1e5dd042e90(*(undefined8 *)(lVar2 + 0x1e8),local_60);
    goto switchD_1e5dd03ed1b_caseD_7;
  case 4:
    FUN_1e5dd042e90(*(undefined8 *)(lVar2 + 0x1e0),local_60);
    goto switchD_1e5dd03ed1b_caseD_7;
  case 5:
    uVar4 = FUN_1e5dd03f980(param_1,param_2,local_78);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_1e5dd043020(local_78,*(undefined8 *)(lVar2 + 0x1e0),*(undefined8 *)(lVar2 + 0x1e8)
                              ,local_60);
      goto LAB_1e5dd03efff;
    }
    break;
  case 6:
    uVar4 = FUN_1e5dd03f980(param_1,param_2,local_78);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_1e5dd037900(param_2,local_78,*(undefined8 *)(lVar2 + 0x1e0),
                              *(undefined8 *)(lVar2 + 0x1e8),local_res10,local_60);
      uVar5 = (ulonglong)uVar4;
      if ((uVar4 == 0) && ((*(byte *)(*param_1 + 0x3a) & 1) != 0)) {
        uVar6 = 7;
        goto switchD_1e5dd03ed1b_caseD_7;
      }
    }
    break;
  case 8:
    uVar4 = FUN_1e5dd040160(param_2,*(undefined8 *)(lVar2 + 0x1e0),*(undefined8 *)(lVar2 + 0x1e8),
                            local_res10,local_res20,lVar2 + 0x4a0,local_60);
    uVar6 = 9;
    goto LAB_1e5dd03efff;
  case 9:
    uVar4 = FUN_1e5dd03f980(param_1,param_2,local_78);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_1e5dd040570(param_2,local_78,lVar2 + 0x4a0);
      uVar5 = (ulonglong)uVar4;
      if (uVar4 == 0) {
        uVar4 = FUN_1e5dd0403e0(param_2,*(undefined8 *)(lVar2 + 0x1e0),
                                *(undefined8 *)(lVar2 + 0x1e8),lVar2 + 0x4a0,local_60);
        goto LAB_1e5dd03efff;
      }
    }
    break;
  case 10:
    uVar4 = FUN_1e5dd043720(param_2,*(undefined8 *)(lVar2 + 0x1e0),*(undefined8 *)(lVar2 + 0x1e8),
                            local_res10,*(undefined8 *)(lVar2 + 0x68),
                            *(undefined1 *)((longlong)param_1 + 0x1f),0,lVar2 + 0x410,local_60);
    uVar6 = 0xb;
    goto LAB_1e5dd03efff;
  case 0xb:
    uVar4 = FUN_1e5dd03f980(param_1,param_2,local_78);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      if (*(char *)((longlong)param_1 + 0x1f) == '\0') goto LAB_1e5dd03efa0;
      uVar4 = FUN_1e5dd043720(param_2,0,0,0,0,*(char *)((longlong)param_1 + 0x1f),local_78,
                              lVar2 + 0x410,local_60);
      uVar6 = 0xc;
      goto LAB_1e5dd03efff;
    }
    break;
  case 0xc:
    uVar4 = FUN_1e5dd03f980(param_1,param_2,local_78);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
LAB_1e5dd03efa0:
      uVar4 = FUN_1e5dd0433b0(param_2,*(undefined8 *)(lVar2 + 0x1f8),local_78,lVar2 + 0x410,local_60
                             );
      goto LAB_1e5dd03efff;
    }
    break;
  case 0xd:
    if (*(short *)((longlong)param_1 + 0x1c) == 0x100) {
      uVar4 = FUN_1e5dd043240(*(undefined8 *)(lVar2 + 0x1e0),local_res20,local_res8[0],uVar3,
                              local_60);
      uVar6 = 0xe;
    }
    else {
      uVar4 = FUN_1e5dd0432c0(*(undefined8 *)(lVar2 + 0x1e0),uVar3,local_60);
    }
LAB_1e5dd03efff:
    uVar5 = (ulonglong)uVar4;
    break;
  case 0xe:
    goto switchD_1e5dd03ed1b_caseD_e;
  default:
    FUN_1e5dcfe90a0(param_2,"Unsupported SASL authentication mechanism");
    FUN_1e5dd03eab0(local_78);
    goto LAB_1e5dd03f045;
  case 0x10:
    goto switchD_1e5dd03ed1b_caseD_10;
  }
  FUN_1e5dd03eab0(local_78);
  if ((int)uVar5 == 0) {
LAB_1e5dd03f0bf:
    uVar4 = FUN_1e5dd03f8c0(param_1,local_60);
    if (uVar4 == 0) {
      uVar4 = (**(code **)(*param_1 + 0x10))(param_2,param_1[2],local_60);
    }
  }
  else {
    if ((int)uVar5 != 0x3d) {
LAB_1e5dd03f045:
      *param_4 = 2;
      FUN_1e5dd03eab0(local_60);
      *(undefined4 *)(param_1 + 1) = 0;
      return uVar5;
    }
    uVar4 = (**(code **)(*param_1 + 0x18))(param_2,param_1[2]);
    uVar6 = 0x10;
  }
  FUN_1e5dd03eab0(local_60);
  *(undefined4 *)(param_1 + 1) = uVar6;
  return (ulonglong)uVar4;
}

