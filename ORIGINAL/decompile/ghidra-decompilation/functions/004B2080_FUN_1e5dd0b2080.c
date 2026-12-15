/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2080
 * RVA: 0x4B2080
 * Ghidra symbol: FUN_1e5dd0b2080
 * Signature: undefined FUN_1e5dd0b2080(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0b2080(char param_1,undefined4 param_2,int param_3,longlong *param_4)

{
  ushort uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_88 [32];
  ulonglong local_68;
  longlong local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  uVar5 = 0;
  local_60 = (longlong)param_3;
  uVar1 = 0x11;
  if (param_1 != '\0') {
    uVar1 = 0x301;
  }
  uVar6 = 1;
  iVar7 = -1;
  uStack_58 = (ulonglong)uVar1;
  local_50 = 0;
  uStack_48 = 0;
  uVar3 = uVar5;
  if ((longlong *)*param_4 != (longlong *)0x0) {
    iVar7 = (**(code **)(*(longlong *)*param_4 + 0x28))();
    uVar3 = (**(code **)(*(longlong *)*param_4 + 0x30))();
    if (iVar7 == -1) {
      if (uVar3 == 0) {
        lVar4 = (**(code **)(*(longlong *)*param_4 + 0x20))();
        if (lVar4 == 1) {
          return 4;
        }
        if (lVar4 == 2) {
          return 5;
        }
      }
    }
    else {
      uStack_48 = CONCAT62(uStack_48._2_6_,0x300);
      uVar6 = 2;
      local_50 = (longlong)iVar7;
    }
  }
  local_68 = uVar3;
  iVar2 = FUN_1e5dd0ab0b0(&local_60,uVar6,param_2,&local_68);
  if (iVar2 < 0) {
LAB_1e5dd0b21fc:
    uVar5 = 3;
  }
  else {
    if (iVar2 == 0) {
      param_4 = (longlong *)*param_4;
      uVar5 = 2;
      if (param_4 == (longlong *)0x0) {
        return 2;
      }
      if (iVar7 != -1) {
        return 2;
      }
      if (uVar3 != 0) {
        return 2;
      }
    }
    else {
      if (((iVar7 == -1) || ((uStack_48 & 0x3000000) == 0)) && ((uVar3 == 0 || (local_68 == 0)))) {
        if (param_3 == -1) {
          return 0;
        }
        if (param_1 == '\0') {
          if ((uStack_58 & 0x100000) != 0) {
            return (ulonglong)((uStack_58._2_2_ & 1) * 2 + 1);
          }
        }
        else if ((uStack_58 & 0x3000000) != 0) {
          return 0;
        }
        if ((((uStack_58 & 0x10000) == 0) && ((uStack_58 & 0x20000) == 0)) &&
           ((uStack_58 & 0x40000) == 0)) {
          return 0;
        }
        goto LAB_1e5dd0b21fc;
      }
      param_4 = (longlong *)*param_4;
    }
    lVar4 = (**(code **)(*param_4 + 0x20))();
    if (lVar4 == 1) {
      uVar5 = 4;
    }
    else if (lVar4 == 2) {
      uVar5 = 5;
    }
  }
  return uVar5;
}

