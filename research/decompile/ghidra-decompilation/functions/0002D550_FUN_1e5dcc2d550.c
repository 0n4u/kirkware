/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2d550
 * RVA: 0x2D550
 * Ghidra symbol: FUN_1e5dcc2d550
 * Signature: undefined FUN_1e5dcc2d550(void)
 */

void FUN_1e5dcc2d550(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar4 = 1;
  if (DAT_1e5dd769400 != 0) {
    uVar4 = DAT_1e5dd769400;
  }
  for (; (uVar4 == DAT_1e5dd769400 || (uVar4 < 8)); uVar4 = uVar4 * 2) {
    if (0xfffffffffffffff - uVar4 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc153c0();
    }
  }
  uVar5 = DAT_1e5dd769408 >> 1;
  if (0x1fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  lVar1 = FUN_1e5dcc108e0(uVar4 * 8);
  lVar3 = uVar5 * 8;
  uVar2 = uVar4 >> 1;
  for (; uVar4 <= uVar2; uVar4 = uVar4 * 2) {
  }
  uVar4 = uVar4 - DAT_1e5dd769400;
  lVar6 = (DAT_1e5dd769400 * 8 - (DAT_1e5dd7693f8 + lVar3)) + DAT_1e5dd7693f8;
  FUN_1e5dd16b4d0(lVar3 + lVar1,DAT_1e5dd7693f8 + lVar3,lVar6);
  lVar6 = lVar3 + lVar1 + lVar6;
  if (uVar4 < uVar5) {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd7693f8,uVar4 * 8);
    lVar6 = uVar4 * 8 + DAT_1e5dd7693f8;
    lVar3 = (DAT_1e5dd7693f8 - lVar6) + lVar3;
    FUN_1e5dd16b4d0(lVar1,lVar6,lVar3);
    lVar3 = lVar3 + lVar1;
  }
  else {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd7693f8,lVar3);
    FUN_1e5dd16b110(lVar3 + lVar6,0,(uVar4 - uVar5) * 8);
    lVar3 = lVar1;
  }
  FUN_1e5dd16b110(lVar3,0);
  if (DAT_1e5dd7693f8 != 0) {
    lVar3 = DAT_1e5dd7693f8;
    if ((0xfff < DAT_1e5dd769400 * 8) &&
       (lVar3 = *(longlong *)(DAT_1e5dd7693f8 + -8), 0x1f < (DAT_1e5dd7693f8 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  DAT_1e5dd769400 = DAT_1e5dd769400 + uVar4;
  DAT_1e5dd7693f8 = lVar1;
  return;
}

