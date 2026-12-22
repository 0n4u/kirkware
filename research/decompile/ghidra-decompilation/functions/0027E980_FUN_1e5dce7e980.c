/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7e980
 * RVA: 0x27E980
 * Ghidra symbol: FUN_1e5dce7e980
 * Signature: undefined FUN_1e5dce7e980(void)
 */

longlong FUN_1e5dce7e980(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar6 = *param_1;
  lVar4 = (param_1[1] - lVar6) / 0x88;
  if (lVar4 == 0x1e1e1e1e1e1e1e1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar4 + 1;
  uVar2 = (param_1[2] - lVar6) / 0x88;
  if (0x1e1e1e1e1e1e1e1 - (uVar2 >> 1) < uVar2) {
    uVar5 = 0x1e1e1e1e1e1e1e1;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x1e1e1e1e1e1e1e1 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar3 = FUN_1e5dcc108e0(uVar5 * 0x88);
  lVar8 = ((param_2 - lVar6) / 0x88) * 0x88 + lVar3;
  FUN_1e5dce7f530(lVar8,param_3);
  lVar6 = param_1[1];
  lVar4 = *param_1;
  lVar7 = lVar3;
  if (param_2 != lVar6) {
    FUN_1e5dce7f180(*param_1,param_2,lVar3);
    lVar6 = param_1[1];
    lVar4 = param_2;
    lVar7 = lVar8 + 0x88;
  }
  FUN_1e5dce7f180(lVar4,lVar6,lVar7);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar4 = param_1[1];
    for (; lVar6 != lVar4; lVar6 = lVar6 + 0x88) {
      FUN_1e5dccca020(lVar6);
    }
    lVar6 = *param_1;
    lVar4 = lVar6;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar6) / 0x88) * 0x88)) &&
       (lVar4 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x88 + lVar3;
  param_1[2] = lVar3 + uVar5 * 0x88;
  return lVar8;
}

