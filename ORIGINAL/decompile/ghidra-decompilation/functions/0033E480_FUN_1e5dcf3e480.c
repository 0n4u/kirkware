/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e480
 * RVA: 0x33E480
 * Ghidra symbol: FUN_1e5dcf3e480
 * Signature: undefined FUN_1e5dcf3e480(void)
 */

longlong FUN_1e5dcf3e480(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar4 = (param_2 - DAT_1e5dd76bac8) / 6 + (param_2 - DAT_1e5dd76bac8 >> 0x3f);
  lVar5 = (DAT_1e5dd76bad0 - DAT_1e5dd76bac8 >> 6) * -0x5555555555555555;
  if (lVar5 == 0x155555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = lVar5 + 1;
  uVar3 = (DAT_1e5dd76bad8 - DAT_1e5dd76bac8 >> 6) * -0x5555555555555555;
  uVar1 = 0x155555555555555 - (uVar3 >> 1);
  if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar1 = uVar6;
    if (uVar6 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x155555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar1 = 0x155555555555555;
  }
  lVar2 = FUN_1e5dcc108e0(uVar1 * 0xc0);
  FUN_1e5dcf3ebd0();
  lVar5 = DAT_1e5dd76bac8;
  if (param_2 != DAT_1e5dd76bad0) {
    FUN_1e5dcf3ec60(DAT_1e5dd76bac8,param_2);
    lVar5 = param_2;
  }
  FUN_1e5dcf3ec60(lVar5,DAT_1e5dd76bad0);
  if (DAT_1e5dd76bac8 != 0) {
    FUN_1e5dcee68e0(DAT_1e5dd76bac8,DAT_1e5dd76bad0);
    lVar5 = DAT_1e5dd76bac8;
    if ((0xfff < (ulonglong)((DAT_1e5dd76bad8 - DAT_1e5dd76bac8 >> 6) * 0x40)) &&
       (lVar5 = *(longlong *)(DAT_1e5dd76bac8 + -8), 0x1f < (DAT_1e5dd76bac8 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  DAT_1e5dd76bac8 = lVar2;
  DAT_1e5dd76bad0 = uVar6 * 0xc0 + lVar2;
  DAT_1e5dd76bad8 = uVar1 * 0xc0 + lVar2;
  return ((lVar4 >> 5) - (lVar4 >> 0x3f)) * 0xc0 + lVar2;
}

