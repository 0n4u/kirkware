/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e280
 * RVA: 0x33E280
 * Ghidra symbol: FUN_1e5dcf3e280
 * Signature: undefined FUN_1e5dcf3e280(void)
 */

longlong FUN_1e5dcf3e280(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = param_2 - DAT_1e5dd76bb10;
  lVar6 = DAT_1e5dd76bb18 - DAT_1e5dd76bb10 >> 6;
  if (lVar6 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar3 = DAT_1e5dd76bb20 - DAT_1e5dd76bb10 >> 6;
  if (0x3ffffffffffffff - (uVar3 >> 1) < uVar3) {
    uVar5 = 0x3ffffffffffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar5 = uVar7;
    if (uVar7 <= uVar3) {
      uVar5 = uVar3;
    }
    if (0x3ffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar2 = FUN_1e5dcc108e0(uVar5 * 0x40);
  lVar6 = (uVar8 & 0xffffffffffffffc0) + lVar2;
  FUN_1e5dcc0f400(lVar6,param_3);
  FUN_1e5dcc0f400(lVar6 + 0x20,param_3 + 0x20);
  lVar4 = DAT_1e5dd76bb10;
  if (param_2 != DAT_1e5dd76bb18) {
    FUN_1e5dcd0e680(DAT_1e5dd76bb10,param_2);
    lVar4 = param_2;
  }
  FUN_1e5dcd0e680(lVar4,DAT_1e5dd76bb18);
  lVar1 = DAT_1e5dd76bb18;
  lVar4 = DAT_1e5dd76bb10;
  if (DAT_1e5dd76bb10 != 0) {
    for (; lVar4 != lVar1; lVar4 = lVar4 + 0x40) {
      FUN_1e5dcc10ce0(lVar4 + 0x20);
      FUN_1e5dcc10ce0();
    }
    lVar4 = DAT_1e5dd76bb10;
    if ((0xfff < (DAT_1e5dd76bb20 - DAT_1e5dd76bb10 & 0xffffffffffffffc0U)) &&
       (lVar4 = *(longlong *)(DAT_1e5dd76bb10 + -8), 0x1f < (DAT_1e5dd76bb10 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  DAT_1e5dd76bb10 = lVar2;
  DAT_1e5dd76bb18 = uVar7 * 0x40 + lVar2;
  DAT_1e5dd76bb20 = uVar5 * 0x40 + lVar2;
  return lVar6;
}

