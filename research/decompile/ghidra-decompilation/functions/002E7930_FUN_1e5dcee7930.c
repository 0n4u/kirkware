/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7930
 * RVA: 0x2E7930
 * Ghidra symbol: FUN_1e5dcee7930
 * Signature: undefined FUN_1e5dcee7930(void)
 */

longlong FUN_1e5dcee7930(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar4 = *param_1;
  lVar5 = (param_1[1] - lVar4 >> 5) * -0x3333333333333333;
  if (lVar5 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = lVar5 + 1;
  uVar3 = (param_1[2] - lVar4 >> 5) * -0x3333333333333333;
  uVar1 = 0x199999999999999 - (uVar3 >> 1);
  if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar1 = uVar6;
    if (uVar6 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar1 = 0x199999999999999;
  }
  lVar2 = FUN_1e5dcc108e0(uVar1 * 0xa0);
  lVar7 = ((param_2 - lVar4) / 0xa0) * 0xa0 + lVar2;
  FUN_1e5dcef12c0(lVar7,param_3);
  lVar4 = param_1[1];
  lVar5 = *param_1;
  if (param_2 != lVar4) {
    FUN_1e5dceef550(*param_1,param_2);
    lVar4 = param_1[1];
    lVar5 = param_2;
  }
  FUN_1e5dceef550(lVar5,lVar4);
  if (*param_1 != 0) {
    FUN_1e5dcc3bf40(*param_1,param_1[1]);
    lVar4 = *param_1;
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)((param_1[2] - lVar4 >> 5) * 0x20)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = uVar6 * 0xa0 + lVar2;
  param_1[2] = uVar1 * 0xa0 + lVar2;
  return lVar7;
}

