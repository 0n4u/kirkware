/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e300
 * RVA: 0x11E300
 * Ghidra symbol: FUN_1e5dcd1e300
 * Signature: undefined FUN_1e5dcd1e300(void)
 */

longlong FUN_1e5dcd1e300(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar2 = param_1[1];
  if (lVar2 != param_1[2]) {
    FUN_1e5dcd0e210(lVar2);
    lVar2 = param_1[1];
    param_1[1] = lVar2 + 0xa0;
    return lVar2;
  }
  lVar8 = (lVar2 - *param_1) / 0xa0;
  if (lVar8 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = (param_1[2] - *param_1 >> 5) * -0x3333333333333333;
  uVar1 = lVar8 + 1;
  uVar3 = 0x199999999999999 - (uVar7 >> 1);
  if (uVar7 < uVar3 || uVar7 - uVar3 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar3 = uVar1;
    if (uVar1 <= uVar7) {
      uVar3 = uVar7;
    }
    if (0x199999999999999 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0x199999999999999;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0xa0);
  lVar9 = lVar8 * 0xa0 + lVar4;
  FUN_1e5dcd0e210(lVar9,param_2);
  lVar6 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  if (lVar2 != lVar6) {
    FUN_1e5dcd1d160(*param_1,lVar2,lVar4);
    lVar6 = param_1[1];
    lVar8 = lVar9 + 0xa0;
    lVar5 = lVar2;
  }
  FUN_1e5dcd1d160(lVar5,lVar6,lVar8);
  FUN_1e5dcd1db50(param_1,lVar4,uVar1,uVar3);
  return lVar9;
}

