/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd100160
 * RVA: 0x500160
 * Ghidra symbol: FUN_1e5dd100160
 * Signature: undefined FUN_1e5dd100160(void)
 */

ulonglong FUN_1e5dd100160(undefined8 param_1,byte *param_2,longlong param_3,undefined8 param_4,
                         undefined8 param_5)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_res10 [2];
  byte *local_res18;
  longlong local_48;
  uint local_40 [2];
  longlong local_38;
  byte *local_30;
  
  local_40[0] = 0;
  local_38 = 0;
  local_30 = (byte *)0x0;
  local_res18 = param_2;
  iVar4 = FUN_1e5dd11e750(&local_res18,param_2 + param_3,&local_48,0x30);
  if (iVar4 != 0) {
    return (ulonglong)(iVar4 - 0x3d00);
  }
  pbVar6 = local_res18 + local_48;
  iVar4 = FUN_1e5dd11e5c0(&local_res18,pbVar6,local_res10);
  if (iVar4 != 0) {
LAB_1e5dd100206:
    return (ulonglong)(iVar4 - 0x3d00);
  }
  if (local_res10[0] != 1) {
    return 0xffffc280;
  }
  iVar4 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_48,4);
  lVar3 = local_48;
  pbVar2 = local_res18;
  if (iVar4 != 0) goto LAB_1e5dd100206;
  local_res18 = local_res18 + local_48;
  if (local_res18 != pbVar6) {
    iVar4 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_48,0xa0);
    if (iVar4 == 0) {
      pbVar7 = local_res18 + local_48;
      if ((longlong)pbVar7 - (longlong)local_res18 < 1) {
        return 0xffffc2a0;
      }
      bVar1 = *local_res18;
      local_40[0] = (uint)bVar1;
      if ((bVar1 != 6) && (bVar1 != 0x30)) {
        return 0xffffc29e;
      }
      iVar4 = FUN_1e5dd11e750(&local_res18,pbVar7,&local_38);
      if (iVar4 == 0) {
        local_30 = local_res18;
        local_res18 = local_res18 + local_38;
        if (local_res18 != pbVar7) {
          return 0xffffc29a;
        }
      }
      else if (iVar4 - 0x3d00U != 0) {
        return (ulonglong)(iVar4 - 0x3d00U);
      }
      uVar5 = FUN_1e5dd1003e0(local_40,param_1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    else if (iVar4 != -0x62) goto LAB_1e5dd10038f;
  }
  uVar5 = FUN_1e5dd11d7f0(param_1,pbVar2,lVar3);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (local_res18 != pbVar6) {
    iVar4 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_48,0xa1);
    if (iVar4 == 0) {
      pbVar6 = local_res18 + local_48;
      iVar4 = FUN_1e5dd11e4a0(&local_res18,pbVar6,&local_48);
      if (iVar4 != 0) {
LAB_1e5dd10038f:
        return (ulonglong)(iVar4 - 0x3d00);
      }
      if (local_res18 + local_48 != pbVar6) {
        return 0xffffc29a;
      }
      iVar4 = FUN_1e5dd11d860(param_1,local_res18,(longlong)pbVar6 - (longlong)local_res18);
      if (iVar4 == 0) {
        return 0;
      }
      if (iVar4 != -0x4e80) {
        return 0xffffc300;
      }
    }
    else if (iVar4 != -0x62) goto LAB_1e5dd10038f;
  }
  uVar5 = FUN_1e5dd11d8b0(param_1,pbVar2,lVar3,param_4,param_5);
  return uVar5;
}

