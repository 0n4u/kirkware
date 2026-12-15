/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa630
 * RVA: 0x4FA630
 * Ghidra symbol: FUN_1e5dd0fa630
 * Signature: undefined FUN_1e5dd0fa630(void)
 */

ulonglong FUN_1e5dd0fa630(undefined8 param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort *local_res18;
  
  if (param_3 != 0) {
    uVar5 = 0;
    *param_4 = 0;
    uVar3 = FUN_1e5dd116c40(param_1,&local_res18);
    if ((int)uVar3 == 0) {
      lVar4 = _calloc_base(param_3,1);
      if (lVar4 == 0) {
        uVar2 = 0xffffff73;
        uVar1 = FUN_1e5dd117110();
        uVar6 = (ulonglong)uVar1;
      }
      else {
        if ((*local_res18 & 0x4000) == 0) {
          uVar2 = 0xffffff79;
        }
        else {
          uVar2 = FUN_1e5dd113f70(local_res18,*(undefined8 *)(local_res18 + 0x14),
                                  *(undefined8 *)(local_res18 + 0x18),lVar4,param_3,param_4);
        }
        uVar1 = FUN_1e5dd117110(local_res18);
        uVar6 = (ulonglong)uVar1;
        if (param_2 == 0) {
          uVar5 = 0xffffff69;
        }
        else {
          if (param_3 != 0) {
            FUN_1e5dd16b4d0(param_2,lVar4,param_3);
          }
          thunk_FUN_1e5dd0e06e0(lVar4);
        }
      }
      if (uVar5 == 0) {
        uVar5 = uVar2;
      }
      uVar3 = (ulonglong)uVar5;
      if (uVar5 == 0) {
        uVar3 = uVar6;
      }
    }
    return uVar3;
  }
  return 0xffffff76;
}

