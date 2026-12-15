/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc87860
 * RVA: 0x87860
 * Ghidra symbol: FUN_1e5dcc87860
 * Signature: undefined FUN_1e5dcc87860(void)
 */

longlong * FUN_1e5dcc87860(longlong *param_1,undefined8 param_2,longlong *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  
  uVar8 = param_1[3];
  lVar3 = param_1[2];
  if (uVar8 - lVar3 < param_4) {
    uVar7 = 0x7ffffffffffffffe;
    if (0x7ffffffffffffffeU - lVar3 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar6 = param_4 + lVar3 | 7;
    if ((uVar6 < 0x7fffffffffffffff) && (uVar8 <= 0x7ffffffffffffffe - (uVar8 >> 1))) {
      uVar1 = uVar8 + (uVar8 >> 1);
      uVar7 = uVar6;
      if (uVar6 < uVar1) {
        uVar7 = uVar1;
      }
      uVar6 = uVar7 + 1;
      if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    lVar5 = FUN_1e5dcc108e0(uVar6 * 2);
    param_1[2] = param_4 + lVar3;
    param_1[3] = uVar7;
    lVar2 = lVar3 * 2 + 2;
    lVar3 = param_4 * 2 + lVar5;
    if (uVar8 < 8) {
      FUN_1e5dd16b4d0(lVar5,param_3);
      FUN_1e5dd16b4d0(lVar3,param_1,lVar2);
    }
    else {
      lVar4 = *param_1;
      FUN_1e5dd16b4d0(lVar5,param_3);
      FUN_1e5dd16b4d0(lVar3,lVar4,lVar2);
      FUN_1e5dcc88d00(param_1,lVar4,uVar8);
    }
    *param_1 = lVar5;
  }
  else {
    param_1[2] = param_4 + lVar3;
    plVar9 = param_1;
    if (7 < uVar8) {
      plVar9 = (longlong *)*param_1;
    }
    uVar8 = param_4;
    if ((plVar9 < (longlong *)((longlong)param_3 + param_4 * 2)) &&
       (param_3 <= (longlong *)((longlong)plVar9 + lVar3 * 2))) {
      if (param_3 < plVar9) {
        uVar8 = (longlong)plVar9 - (longlong)param_3 >> 1;
      }
      else {
        uVar8 = 0;
      }
    }
    FUN_1e5dd16b4d0((longlong)plVar9 + param_4 * 2,plVar9,lVar3 * 2 + 2);
    FUN_1e5dd16b4d0(plVar9,param_3,uVar8 * 2);
    FUN_1e5dd16b4d0(uVar8 * 2 + (longlong)plVar9,(longlong)param_3 + (uVar8 + param_4) * 2,
                    (param_4 - uVar8) * 2);
  }
  return param_1;
}

