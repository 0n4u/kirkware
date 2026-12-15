/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ff940
 * RVA: 0x4FF940
 * Ghidra symbol: FUN_1e5dd0ff940
 * Signature: undefined FUN_1e5dd0ff940(void)
 */

ulonglong FUN_1e5dd0ff940(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  int local_res20 [2];
  int local_68 [2];
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  uVar6 = 0;
  local_res20[0] = 0;
  local_68[0] = 0;
  iVar1 = FUN_1e5dd11e750(param_1,param_2,&local_60,0x30);
  if (iVar1 != 0) {
    return (ulonglong)(iVar1 - 0x3d00);
  }
  lVar5 = local_60 + *param_1;
  local_28 = 0;
  local_38 = 0;
  lStack_30 = 0;
  iVar1 = FUN_1e5dd11e140(param_1,lVar5,&local_58,&local_38);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd11ef80(&local_58,local_res20);
    if (iVar1 == -0x2e) {
      iVar1 = FUN_1e5dd11ebc0(&local_58,local_68);
      if (iVar1 != 0) {
LAB_1e5dd0ffa20:
        uVar4 = 0xffffc380;
        goto LAB_1e5dd0ffb5b;
      }
      local_res20[0] = 2;
    }
    else {
      if (iVar1 != 0) goto LAB_1e5dd0ffa20;
      if ((local_res20[0] == 1) &&
         ((((int)local_38 != 5 && ((int)local_38 != 0)) || (lStack_30 != 0)))) {
        uVar4 = 0xffffc580;
        goto LAB_1e5dd0ffb5b;
      }
    }
  }
  else {
    uVar4 = iVar1 - 0x3a80;
    if (uVar4 != 0) goto LAB_1e5dd0ffb5b;
  }
  iVar1 = FUN_1e5dd11e4a0(param_1,lVar5,&local_60);
  if (iVar1 != 0) {
    return (ulonglong)(iVar1 - 0x3b00);
  }
  if (*param_1 + local_60 != lVar5) {
    return 0xffffc49a;
  }
  lVar2 = FUN_1e5dd0febe0(local_res20[0]);
  if (lVar2 == 0) {
    return 0xffffc380;
  }
  uVar3 = FUN_1e5dd0fec20(param_3,lVar2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (local_res20[0] == 1) {
    local_58 = *param_3;
    uStack_54 = param_3[1];
    uStack_50 = param_3[2];
    uStack_4c = param_3[3];
    iVar1 = FUN_1e5dd0febc0(&local_58);
    if (iVar1 == 1) {
      uVar6 = CONCAT44(uStack_4c,uStack_50);
    }
    iVar1 = FUN_1e5dd11b280(uVar6,*param_1,lVar5 - *param_1);
    if (iVar1 == 0) {
      *param_1 = lVar5;
      uVar4 = 0;
      goto LAB_1e5dd0ffb5b;
    }
    if (0xc < iVar1 + 0x6cU) {
      uVar4 = 0xffffc500;
      goto LAB_1e5dd0ffb53;
    }
    uVar4 = iVar1 - 0x3b00;
LAB_1e5dd0ffb3e:
    if (uVar4 == 0) {
      if (*param_1 == lVar5) goto LAB_1e5dd0ffb5b;
      uVar4 = 0xffffc49a;
    }
  }
  else if (local_res20[0] - 2U < 2) {
    if ((local_68[0] - 9U & 0xfffffffb) == 0) {
      if (((int)local_38 != 0) || (lStack_30 != 0)) {
        uVar4 = 0xffffc300;
        goto LAB_1e5dd0ffb53;
      }
      uVar4 = FUN_1e5dd11d720(param_3);
    }
    else {
      uVar4 = FUN_1e5dd1003e0(&local_38,param_3);
    }
    if (uVar4 == 0) {
      uVar4 = FUN_1e5dd11d860(param_3,*param_1,lVar5 - *param_1);
      *param_1 = lVar5;
      goto LAB_1e5dd0ffb3e;
    }
  }
  else {
    uVar4 = 0xffffc380;
  }
LAB_1e5dd0ffb53:
  FUN_1e5dd0feb40(param_3);
LAB_1e5dd0ffb5b:
  return (ulonglong)uVar4;
}

