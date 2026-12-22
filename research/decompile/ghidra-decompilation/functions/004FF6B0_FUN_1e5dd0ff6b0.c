/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ff6b0
 * RVA: 0x4FF6B0
 * Ghidra symbol: FUN_1e5dd0ff6b0
 * Signature: undefined FUN_1e5dd0ff6b0(void)
 */

ulonglong FUN_1e5dd0ff6b0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                         longlong param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 local_res10 [2];
  longlong local_res18;
  longlong local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  longlong local_40;
  longlong *local_38;
  undefined1 local_30 [24];
  
  lVar1 = param_5;
  local_50 = 0;
  if (param_5 == 0) {
    uVar4 = 0xffffc400;
  }
  else {
    local_res18 = param_2;
    iVar2 = FUN_1e5dd11e750(&local_res18,param_2 + param_3,&local_58,0x30);
    if (iVar2 == 0) {
      lVar5 = local_58 + local_res18;
      iVar2 = FUN_1e5dd11e140(&local_res18,lVar5,local_48,local_30);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_1e5dd11e750(&local_res18,lVar5,&local_58,4), lVar5 = local_res18, iVar2 == 0))
      {
        iVar2 = FUN_1e5dd11f010(local_48,&param_5,local_res10);
        if (iVar2 == 0) {
          uVar4 = FUN_1e5dd1206f0(local_30,0,local_res10[0],(undefined4)param_5,param_4,lVar1,
                                  local_res18,local_58,lVar5,local_58,&local_50);
          if ((int)uVar4 != 0) {
            if ((int)uVar4 != -0x1e00) {
              return uVar4;
            }
            return 0xffffc480;
          }
        }
        else {
          if (((local_40 != 9) || (*local_38 != 0x5010df78648862a)) || ((char)local_38[1] != '\r'))
          {
            return 0xffffc680;
          }
          uVar3 = FUN_1e5dd11fc00(local_30,0,param_4,lVar1,local_res18,local_58,lVar5,local_58,
                                  &local_50);
          if (uVar3 != 0) {
            if (uVar3 != 0xffffd200) {
              return (ulonglong)uVar3;
            }
            return 0xffffc480;
          }
        }
        uVar4 = FUN_1e5dd0ffe60(param_1,lVar5,local_50,param_6,param_7);
      }
      else {
        uVar4 = (ulonglong)(iVar2 - 0x3d00);
      }
    }
    else {
      uVar4 = (ulonglong)(iVar2 - 0x3d00);
    }
  }
  return uVar4;
}

