/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b800
 * RVA: 0x18B800
 * Ghidra symbol: FUN_1e5dcd8b800
 * Signature: undefined FUN_1e5dcd8b800(void)
 */

longlong FUN_1e5dcd8b800(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar5 = *param_1;
  lVar4 = (param_2 - lVar5) / 6 + (param_2 - lVar5 >> 0x3f);
  lVar6 = (param_1[1] - lVar5 >> 5) * -0x5555555555555555;
  if (lVar6 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar3 = (param_1[2] - lVar5 >> 5) * -0x5555555555555555;
  uVar1 = 0x2aaaaaaaaaaaaaa - (uVar3 >> 1);
  if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar1 = uVar7;
    if (uVar7 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  lVar2 = FUN_1e5dcc108e0(uVar1 * 0x60);
  FUN_1e5dcd8bb40();
  lVar5 = param_1[1];
  lVar6 = *param_1;
  if (param_2 != lVar5) {
    FUN_1e5dcd8bba0(*param_1,param_2);
    lVar5 = param_1[1];
    lVar6 = param_2;
  }
  FUN_1e5dcd8bba0(lVar6,lVar5);
  lVar5 = *param_1;
  if (lVar5 != 0) {
    lVar6 = param_1[1];
    for (; lVar5 != lVar6; lVar5 = lVar5 + 0x60) {
      FUN_1e5dcc10ce0(lVar5 + 0x40);
      FUN_1e5dcc2a450(lVar5 + 0x20);
      FUN_1e5dcc10ce0(lVar5);
    }
    lVar5 = *param_1;
    lVar6 = lVar5;
    if ((0xfff < (ulonglong)((param_1[2] - lVar5 >> 5) * 0x20)) &&
       (lVar6 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *param_1 = lVar2;
  param_1[1] = uVar7 * 0x60 + lVar2;
  param_1[2] = uVar1 * 0x60 + lVar2;
  return ((lVar4 >> 4) - (lVar4 >> 0x3f)) * 0x60 + lVar2;
}

