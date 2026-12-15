/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79e20
 * RVA: 0x379E20
 * Ghidra symbol: FUN_1e5dcf79e20
 * Signature: undefined FUN_1e5dcf79e20(void)
 */

longlong FUN_1e5dcf79e20(longlong *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar3 = *(uint *)(param_1 + 1);
  lVar6 = 0;
  uVar5 = (ulonglong)param_2;
  if (param_1[4] != 0) {
    lVar2 = param_1[6];
    if (uVar3 < param_2) {
      lVar4 = 0x55;
    }
    else {
      lVar7 = 0;
      if ((int)param_2 < 1) {
        lVar4 = lVar6;
        if ((int)param_2 < 0) {
          *param_1 = 0;
          return 6;
        }
      }
      else {
        lVar7 = (**(code **)(lVar2 + 8))(lVar2,param_2);
        lVar4 = 0x40;
        if (lVar7 != 0) {
          lVar4 = lVar6;
        }
      }
      *param_1 = lVar7;
      if ((int)lVar4 == 0) {
        uVar3 = (*(code *)param_1[4])(param_1,*(undefined4 *)((longlong)param_1 + 0xc),lVar7,uVar5);
        if (uVar3 < param_2) {
          if (*param_1 != 0) {
            (**(code **)(lVar2 + 0x10))(lVar2);
          }
          *param_1 = 0;
          lVar4 = 0x55;
        }
        lVar2 = *param_1;
        param_1[7] = lVar2;
        if (lVar2 != 0) {
          lVar6 = lVar2 + uVar5;
        }
        *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar3;
        param_1[8] = lVar6;
      }
    }
    return lVar4;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if ((uVar1 < uVar3) && (param_2 <= uVar3 - uVar1)) {
    param_1[7] = (ulonglong)uVar1 + *param_1;
    param_1[8] = (ulonglong)uVar1 + *param_1 + uVar5;
    *(uint *)((longlong)param_1 + 0xc) = uVar1 + param_2;
    return 0;
  }
  return 0x55;
}

