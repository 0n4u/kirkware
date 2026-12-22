/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9940
 * RVA: 0x4F9940
 * Ghidra symbol: FUN_1e5dd0f9940
 * Signature: undefined FUN_1e5dd0f9940(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0f9940(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [384];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (((0x180 < uVar1) || (0x180 - uVar1 < param_4)) || ((0x180 - uVar1) - param_4 < param_3)) {
    return -0x38;
  }
  FUN_1e5dd16b110(local_1b8,0,0x180);
  iVar2 = (**(code **)(param_1 + 0x148))(*(undefined8 *)(param_1 + 0x150),local_1b8,uVar1);
  if (iVar2 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    if (param_4 != 0) {
      iVar2 = (**(code **)(param_1 + 0x148))
                        (*(undefined8 *)(param_1 + 0x150),local_1b8 + lVar3,param_4);
      if (iVar2 != 0) goto LAB_1e5dd0f9a56;
      lVar3 = lVar3 + param_4;
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      FUN_1e5dd16b4d0(local_1b8 + lVar3,param_2,param_3);
      lVar3 = lVar3 + param_3;
    }
    iVar2 = FUN_1e5dd0f91f0(local_1b8,local_1b8,lVar3);
    if ((iVar2 == 0) && (iVar2 = FUN_1e5dd0f95e0(param_1,local_1b8), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    FUN_1e5dd1016b0(local_1b8,0x180);
  }
  else {
LAB_1e5dd0f9a56:
    iVar2 = -0x34;
  }
  return iVar2;
}

