/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb170
 * RVA: 0x4FB170
 * Ghidra symbol: FUN_1e5dd0fb170
 * Signature: undefined FUN_1e5dd0fb170(void)
 */

ulonglong FUN_1e5dd0fb170(uint param_1,undefined8 param_2,longlong param_3,ulonglong param_4,
                         ulonglong param_5,undefined8 *param_6)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = 0;
  *param_6 = 0;
  if ((param_1 & 0x7f000000) != 0x2000000) {
    return 0xffffff79;
  }
  uVar2 = uVar4;
  if (param_3 == 0) {
LAB_1e5dd0fb1f2:
    uVar3 = uVar4;
    uVar6 = uVar4;
    uVar7 = uVar4;
    if ((param_5 == 0) ||
       (uVar3 = _calloc_base(param_5,1), uVar6 = param_4, uVar7 = param_5, uVar3 != 0)) {
      uVar1 = FUN_1e5dd1140b0(param_1,uVar2,param_3,uVar3,param_5,param_6);
      uVar5 = 0xffffff7a;
      if (uVar1 != 0xffffff7a) {
        uVar5 = uVar1;
      }
      thunk_FUN_1e5dd0e06e0(uVar2);
      if (uVar3 != 0) {
        if (uVar6 == 0) {
          uVar4 = 0xffffff69;
        }
        else {
          if (uVar7 != 0) {
            FUN_1e5dd16b4d0(uVar6,uVar3,uVar7);
          }
          thunk_FUN_1e5dd0e06e0(uVar3);
        }
      }
      goto LAB_1e5dd0fb295;
    }
  }
  else {
    uVar2 = _calloc_base(param_3,1);
    if (uVar2 != 0) {
      FUN_1e5dd16b4d0(uVar2,param_2,param_3);
      goto LAB_1e5dd0fb1f2;
    }
  }
  thunk_FUN_1e5dd0e06e0(uVar2);
  uVar5 = 0xffffff73;
LAB_1e5dd0fb295:
  if ((int)uVar4 == 0) {
    uVar4 = (ulonglong)uVar5;
  }
  return uVar4;
}

