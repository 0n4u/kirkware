/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc20e50
 * RVA: 0x20E50
 * Ghidra symbol: FUN_1e5dcc20e50
 * Signature: undefined FUN_1e5dcc20e50(void)
 */

longlong * FUN_1e5dcc20e50(longlong *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar3 = param_1[3];
  if (uVar3 - uVar2 < param_4) {
    if (0x7fffffffffffffff - uVar2 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar7 = uVar2 + param_4 | 0xf;
    uVar8 = 0x7fffffffffffffff;
    if (((uVar7 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar8 = uVar7, uVar7 < uVar1)) {
      uVar8 = uVar1;
    }
    lVar5 = FUN_1e5dcc108e0(uVar8 + 1);
    param_1[3] = uVar8;
    lVar9 = lVar5 + param_2;
    param_1[2] = uVar2 + param_4;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar5,param_1,param_2);
      FUN_1e5dd16b4d0(lVar9,param_3,param_4);
      FUN_1e5dd16b4d0(param_4 + lVar9,(longlong)param_1 + param_2,(uVar2 - param_2) + 1);
    }
    else {
      lVar4 = *param_1;
      FUN_1e5dd16b4d0(lVar5,lVar4,param_2);
      FUN_1e5dd16b4d0(lVar5 + param_2,param_3,param_4);
      FUN_1e5dd16b4d0(param_4 + lVar9,lVar4 + param_2,(uVar2 - param_2) + 1);
      FUN_1e5dcc11830(param_1,lVar4,uVar3);
    }
    *param_1 = lVar5;
  }
  else {
    param_1[2] = uVar2 + param_4;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    uVar3 = (longlong)plVar6 + param_2;
    uVar8 = param_4;
    if ((uVar3 < param_3 + param_4) && (param_3 <= uVar2 + (longlong)plVar6)) {
      if (param_3 < uVar3) {
        uVar8 = uVar3 - param_3;
      }
      else {
        uVar8 = 0;
      }
    }
    FUN_1e5dd16b4d0(uVar3 + param_4,uVar3,(uVar2 - param_2) + 1);
    FUN_1e5dd16b4d0(uVar3,param_3,uVar8);
    FUN_1e5dd16b4d0(uVar8 + uVar3,uVar8 + param_3 + param_4,param_4 - uVar8);
  }
  return param_1;
}

