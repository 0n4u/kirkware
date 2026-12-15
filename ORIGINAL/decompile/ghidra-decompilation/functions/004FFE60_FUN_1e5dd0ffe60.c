/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ffe60
 * RVA: 0x4FFE60
 * Ghidra symbol: FUN_1e5dd0ffe60
 * Signature: undefined FUN_1e5dd0ffe60(void)
 */

ulonglong FUN_1e5dd0ffe60(undefined4 *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                         undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int local_res10 [2];
  int local_res18 [2];
  longlong local_88;
  longlong local_80;
  int local_78 [2];
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  uVar5 = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  local_88 = param_2;
  iVar1 = FUN_1e5dd11e750(&local_88,param_2 + param_3,&local_80,0x30);
  if (iVar1 != 0) {
    return (ulonglong)(iVar1 - 0x3d00);
  }
  lVar6 = local_80 + local_88;
  iVar1 = FUN_1e5dd11e5c0(&local_88,lVar6,local_78);
  if (iVar1 != 0) {
LAB_1e5dd0fff33:
    return (ulonglong)(iVar1 - 0x3d00);
  }
  if (local_78[0] != 0) {
    return 0xffffc280;
  }
  local_38 = 0;
  local_48 = 0;
  lStack_40 = 0;
  iVar1 = FUN_1e5dd11e140(&local_88,lVar6,&local_68,&local_48);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd11ef80(&local_68,local_res10);
    if (iVar1 == -0x2e) {
      iVar1 = FUN_1e5dd11ebc0(&local_68,local_res18);
      if (iVar1 != 0) {
        return 0xffffc380;
      }
      local_res10[0] = 2;
    }
    else {
      if (iVar1 != 0) {
        return 0xffffc380;
      }
      if ((local_res10[0] == 1) &&
         ((((int)local_48 != 5 && ((int)local_48 != 0)) || (lStack_40 != 0)))) {
        return 0xffffc580;
      }
    }
  }
  else if (iVar1 - 0x3a80U != 0) {
    return (ulonglong)(iVar1 - 0x3a80U);
  }
  iVar1 = FUN_1e5dd11e750(&local_88,lVar6,&local_80,4);
  if (iVar1 != 0) goto LAB_1e5dd0fff33;
  if (local_80 == 0) {
    return 0xffffc2a0;
  }
  lVar3 = FUN_1e5dd0febe0(local_res10[0]);
  if (lVar3 == 0) {
    return 0xffffc380;
  }
  uVar4 = FUN_1e5dd0fec20(param_1,lVar3);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (local_res10[0] == 1) {
    local_68 = *param_1;
    uStack_64 = param_1[1];
    uStack_60 = param_1[2];
    uStack_5c = param_1[3];
    iVar1 = FUN_1e5dd0febc0(&local_68);
    if (iVar1 == 1) {
      uVar5 = CONCAT44(uStack_5c,uStack_60);
    }
    uVar2 = FUN_1e5dd11af20(uVar5,local_88,local_80);
    if (uVar2 != 0) {
      FUN_1e5dd0feb40(param_1);
      return (ulonglong)uVar2;
    }
    goto LAB_1e5dd100114;
  }
  if (1 < local_res10[0] - 2U) {
    return 0xffffc380;
  }
  if ((local_res18[0] - 9U & 0xfffffffb) != 0) {
    uVar2 = FUN_1e5dd1003e0(&local_48,param_1);
    if ((uVar2 != 0) ||
       (uVar2 = FUN_1e5dd100160(param_1,local_88,local_80,param_4,param_5), uVar2 != 0)) {
      FUN_1e5dd0feb40(param_1);
      return (ulonglong)uVar2;
    }
    goto LAB_1e5dd100114;
  }
  if (((int)local_48 == 0) && (lStack_40 == 0)) {
    uVar2 = FUN_1e5dd11d720(param_1);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_1e5dd100130;
    local_70 = local_88;
    iVar1 = FUN_1e5dd11e750(&local_70,local_80 + local_88,&local_68,4);
    if (iVar1 == 0) {
      if (CONCAT44(uStack_64,local_68) + local_70 != lVar6) goto LAB_1e5dd10012b;
      uVar2 = FUN_1e5dd11d7f0(param_1);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_1e5dd100130;
      uVar2 = FUN_1e5dd11d8b0(param_1,local_70,CONCAT44(uStack_64,local_68),param_4,param_5);
    }
    else {
      uVar2 = iVar1 - 0x3d00;
    }
    uVar4 = (ulonglong)uVar2;
    if (uVar2 == 0) {
LAB_1e5dd100114:
      if (local_80 + local_88 != param_2 + param_3) {
        return 0xffffc29a;
      }
      return 0;
    }
  }
  else {
LAB_1e5dd10012b:
    uVar4 = 0xffffc300;
  }
LAB_1e5dd100130:
  FUN_1e5dd0feb40(param_1);
  return uVar4;
}

