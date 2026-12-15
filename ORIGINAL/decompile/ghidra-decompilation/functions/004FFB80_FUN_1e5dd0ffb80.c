/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ffb80
 * RVA: 0x4FFB80
 * Ghidra symbol: FUN_1e5dd0ffb80
 * Signature: undefined FUN_1e5dd0ffb80(void)
 */

ulonglong FUN_1e5dd0ffb80(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_res8 [4];
  byte *local_res18;
  longlong local_res20;
  
  local_res18 = *(byte **)(param_1 + 0x10);
  pbVar5 = local_res18 + *(longlong *)(param_1 + 8);
  iVar1 = FUN_1e5dd11e5c0(&local_res18,pbVar5,local_res8);
  if (iVar1 != 0) {
    return (ulonglong)(iVar1 - 0x3d00);
  }
  if (2 < local_res8[0] - 1U) {
    return 0xffffc300;
  }
  uVar2 = FUN_1e5dd11e750(&local_res18,pbVar5,&local_res20,0x30);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  pbVar6 = local_res18 + local_res20;
  uVar2 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_res20,6);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if ((((local_res20 != 7) || (*(int *)local_res18 != -0x31b779d6)) ||
      (*(short *)(local_res18 + 4) != 0x13d)) || (local_res18[6] != 1)) {
    return 0xffffc680;
  }
  local_res18 = local_res18 + 7;
  iVar1 = FUN_1e5dd11e670(&local_res18,pbVar6,param_2 + 8);
  if (iVar1 == 0) {
    uVar3 = FUN_1e5dd1052e0(param_2 + 8);
    *(undefined8 *)(param_2 + 0x78) = uVar3;
    if (local_res18 != pbVar6) {
      return 0xffffc29a;
    }
    uVar2 = FUN_1e5dd11e750(&local_res18,pbVar5,&local_res20,0x30);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    pbVar6 = local_res18 + local_res20;
    iVar1 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_res20,4);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_1e5dd10a950(param_2 + 0x18,local_res18,local_res20), iVar1 == 0)) {
      local_res18 = local_res18 + local_res20;
      iVar1 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_res20,4);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_1e5dd10a950(param_2 + 0x28,local_res18,local_res20), iVar1 == 0)) {
        local_res18 = local_res18 + local_res20;
        iVar1 = FUN_1e5dd11e750(&local_res18,pbVar6,&local_res20,3);
        if (iVar1 == 0) {
          local_res18 = local_res18 + local_res20;
        }
        if (local_res18 != pbVar6) {
          return 0xffffc29a;
        }
        iVar1 = FUN_1e5dd11e750(&local_res18,pbVar5,&local_res20,4);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd110ae0(param_2,param_2 + 0x38,local_res18,local_res20);
          if (iVar1 != 0) {
            if (iVar1 != -0x4e80) {
              return 0xffffc300;
            }
            if (1 < (byte)(*local_res18 - 2)) {
              return 0xffffc300;
            }
            lVar4 = FUN_1e5dd10b1f0(param_2 + 8);
            if (local_res20 != lVar4 + 1) {
              return 0xffffc300;
            }
            iVar1 = FUN_1e5dd10a950(param_2 + 0x38,local_res18 + 1,local_res20 + -1);
            if (iVar1 != 0) {
              return 0xffffc300;
            }
            iVar1 = FUN_1e5dd10a240(param_2 + 0x48,(ulonglong)*local_res18 - 2);
            if (iVar1 != 0) {
              return 0xffffc300;
            }
            iVar1 = FUN_1e5dd10a240(param_2 + 0x58,1);
            if (iVar1 != 0) {
              return 0xffffc300;
            }
          }
          local_res18 = local_res18 + local_res20;
          iVar1 = FUN_1e5dd11e670(&local_res18,pbVar5,param_2 + 0x68);
          if (iVar1 == 0) {
            uVar3 = FUN_1e5dd1052e0(param_2 + 0x68);
            *(undefined8 *)(param_2 + 0x80) = uVar3;
            return 0;
          }
        }
      }
    }
  }
  return (ulonglong)(iVar1 - 0x3d00);
}

