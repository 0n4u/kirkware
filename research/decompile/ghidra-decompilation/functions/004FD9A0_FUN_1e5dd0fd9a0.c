/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd9a0
 * RVA: 0x4FD9A0
 * Ghidra symbol: FUN_1e5dd0fd9a0
 * Signature: undefined FUN_1e5dd0fd9a0(void)
 */

ulonglong FUN_1e5dd0fd9a0(undefined4 param_1,undefined4 param_2,undefined8 param_3,longlong param_4,
                         ulonglong param_5,ulonglong param_6,undefined8 param_7)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = 0;
  uVar2 = uVar4;
  if (param_4 == 0) {
LAB_1e5dd0fd9f3:
    uVar3 = uVar4;
    uVar6 = uVar4;
    uVar7 = uVar4;
    if ((param_6 == 0) ||
       (uVar3 = _calloc_base(param_6,1), uVar6 = param_5, uVar7 = param_6, uVar3 != 0)) {
      uVar1 = FUN_1e5dd0fdad0(param_1,param_2,uVar2,param_4,uVar3,param_6,param_7,1);
      uVar5 = (ulonglong)uVar1;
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
      goto LAB_1e5dd0fda9f;
    }
  }
  else {
    uVar2 = _calloc_base(param_4,1);
    if (uVar2 != 0) {
      FUN_1e5dd16b4d0(uVar2,param_3,param_4);
      goto LAB_1e5dd0fd9f3;
    }
  }
  thunk_FUN_1e5dd0e06e0(uVar2);
  uVar5 = 0xffffff73;
LAB_1e5dd0fda9f:
  if ((int)uVar4 == 0) {
    uVar4 = uVar5;
  }
  return uVar4;
}

