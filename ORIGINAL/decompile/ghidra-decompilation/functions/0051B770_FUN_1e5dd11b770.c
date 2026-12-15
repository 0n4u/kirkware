/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11b770
 * RVA: 0x51B770
 * Ghidra symbol: FUN_1e5dd11b770
 * Signature: undefined FUN_1e5dd11b770(void)
 */

ulonglong FUN_1e5dd11b770(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                         int param_5,longlong param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar2 = (int)param_4;
  if (((iVar2 != 0) || (param_5 != 0)) && (param_6 == 0)) {
    return 0xffffbf80;
  }
  if (*(int *)(param_1 + 0xe0) == 0) {
    if (((iVar2 == 0) && (param_5 == 0)) || (param_6 != 0)) {
      uVar1 = FUN_1e5dd11d310(param_4 & 0xffffffff,param_5,param_6,*(undefined8 *)(param_1 + 8),
                              param_7);
      uVar3 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        lVar4 = _calloc_base(1,*(undefined8 *)(param_1 + 8));
        if (lVar4 == 0) {
          uVar3 = 0xfffffff0;
        }
        else {
          lVar5 = _calloc_base(1,*(undefined8 *)(param_1 + 8));
          if (lVar5 == 0) {
            thunk_FUN_1e5dd0e06e0(lVar4);
            uVar3 = 0xfffffff0;
          }
          else {
            uVar1 = FUN_1e5dd11bb40(param_1,param_2,param_3,param_7,lVar4);
            uVar3 = (ulonglong)uVar1;
            if (uVar1 == 0) {
              uVar1 = FUN_1e5dd11c070(param_1,lVar4,lVar5);
              uVar3 = (ulonglong)uVar1;
              if (uVar1 == 0) {
                iVar2 = FUN_1e5dd115540(lVar5,param_7,*(undefined8 *)(param_1 + 8));
                if (iVar2 == 0) {
                  FUN_1e5dd16b4d0(param_7,lVar4,*(undefined8 *)(param_1 + 8));
                  FUN_1e5dd1016d0(lVar4,*(undefined8 *)(param_1 + 8));
                  FUN_1e5dd1016d0(lVar5,*(undefined8 *)(param_1 + 8));
                  return 0;
                }
                uVar3 = 0xffffbd00;
              }
            }
            FUN_1e5dd1016d0(lVar4,*(undefined8 *)(param_1 + 8));
            FUN_1e5dd1016d0(lVar5,*(undefined8 *)(param_1 + 8));
            FUN_1e5dd16b110(param_7,0x21,*(undefined8 *)(param_1 + 8));
          }
        }
      }
      return uVar3;
    }
  }
  else {
    if (*(int *)(param_1 + 0xe0) != 1) {
      return 0xffffbf00;
    }
    if ((*(int *)(param_1 + 0xe4) != 0) || (iVar2 != 0)) {
      uVar3 = FUN_1e5dd11d4e0(param_1,param_2,param_3,param_4,param_5,param_6,0xffffffff,param_7);
      return uVar3;
    }
  }
  return 0xffffbf80;
}

