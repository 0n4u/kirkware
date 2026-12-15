/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e040
 * RVA: 0x33E040
 * Ghidra symbol: FUN_1e5dcf3e040
 * Signature: undefined FUN_1e5dcf3e040(void)
 */

longlong FUN_1e5dcf3e040(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar8 = param_2 - DAT_1e5dd76bae0;
  lVar6 = DAT_1e5dd76bae8 - DAT_1e5dd76bae0 >> 8;
  if (lVar6 == 0xffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar2 = DAT_1e5dd76baf0 - DAT_1e5dd76bae0 >> 8;
  if (0xffffffffffffff - (uVar2 >> 1) < uVar2) {
    uVar5 = 0xffffffffffffff;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar7;
    if (uVar7 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0xffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar1 = FUN_1e5dcc108e0(uVar5 * 0x100);
  lVar6 = (uVar8 & 0xffffffffffffff00) + lVar1;
  FUN_1e5dcf3eb20();
  lVar3 = lVar1;
  lVar4 = DAT_1e5dd76bae0;
  lVar9 = DAT_1e5dd76bae8;
  if (param_2 == DAT_1e5dd76bae8) {
    if (DAT_1e5dd76bae0 != DAT_1e5dd76bae8) {
      do {
        FUN_1e5dcf3f470(lVar3);
        lVar3 = lVar3 + 0x100;
        lVar4 = lVar4 + 0x100;
      } while (lVar4 != lVar9);
    }
  }
  else {
    for (; DAT_1e5dd76bae8 = lVar9, lVar4 != param_2; lVar4 = lVar4 + 0x100) {
      FUN_1e5dcf3f470(lVar3);
      lVar3 = lVar3 + 0x100;
      lVar9 = DAT_1e5dd76bae8;
    }
    lVar3 = lVar6;
    if (param_2 != lVar9) {
      do {
        FUN_1e5dcf3f470(lVar3 + 0x100,param_2);
        param_2 = param_2 + 0x100;
        lVar3 = lVar3 + 0x100;
      } while (param_2 != lVar9);
    }
  }
  lVar4 = DAT_1e5dd76bae8;
  lVar3 = DAT_1e5dd76bae0;
  if (DAT_1e5dd76bae0 != 0) {
    for (; lVar3 != lVar4; lVar3 = lVar3 + 0x100) {
      FUN_1e5dcd84740(lVar3);
    }
    lVar3 = DAT_1e5dd76bae0;
    if ((0xfff < (DAT_1e5dd76baf0 - DAT_1e5dd76bae0 & 0xffffffffffffff00U)) &&
       (lVar3 = *(longlong *)(DAT_1e5dd76bae0 + -8), 0x1f < (DAT_1e5dd76bae0 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  DAT_1e5dd76bae0 = lVar1;
  DAT_1e5dd76bae8 = uVar7 * 0x100 + lVar1;
  DAT_1e5dd76baf0 = uVar5 * 0x100 + lVar1;
  return lVar6;
}

