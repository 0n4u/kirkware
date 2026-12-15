/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90890
 * RVA: 0x190890
 * Ghidra symbol: FUN_1e5dcd90890
 * Signature: undefined FUN_1e5dcd90890(void)
 */

longlong FUN_1e5dcd90890(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar7 = (param_2 - DAT_1e5dd3d5fb8) / 0x26 + (param_2 - DAT_1e5dd3d5fb8 >> 0x3f);
  lVar3 = (DAT_1e5dd3d5fc0 - DAT_1e5dd3d5fb8 >> 4) * -0x79435e50d79435e5;
  if (lVar3 == 0xd79435e50d7943) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar6 = (DAT_1e5dd3d5fc8 - DAT_1e5dd3d5fb8 >> 4) * -0x79435e50d79435e5;
  uVar4 = 0xd79435e50d7943 - (uVar6 >> 1);
  if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar4 = uVar1;
    if (uVar1 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0xd79435e50d7943 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0xd79435e50d7943;
  }
  lVar5 = FUN_1e5dcc108e0(uVar4 * 0x130);
  FUN_1e5dcd90cb0();
  lVar3 = DAT_1e5dd3d5fb8;
  if (param_2 != DAT_1e5dd3d5fc0) {
    FUN_1e5dcd90db0(DAT_1e5dd3d5fb8,param_2);
    lVar3 = param_2;
  }
  FUN_1e5dcd90db0(lVar3,DAT_1e5dd3d5fc0);
  lVar2 = DAT_1e5dd3d5fc0;
  lVar3 = DAT_1e5dd3d5fb8;
  if (DAT_1e5dd3d5fb8 != 0) {
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x130) {
      FUN_1e5dccd32c0(lVar3);
    }
    lVar3 = DAT_1e5dd3d5fb8;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5fc8 - DAT_1e5dd3d5fb8 >> 4) * 0x10)) &&
       (lVar3 = *(longlong *)(DAT_1e5dd3d5fb8 + -8), 0x1f < (DAT_1e5dd3d5fb8 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  DAT_1e5dd3d5fb8 = lVar5;
  DAT_1e5dd3d5fc0 = uVar1 * 0x130 + lVar5;
  DAT_1e5dd3d5fc8 = uVar4 * 0x130 + lVar5;
  return ((lVar7 >> 3) - (lVar7 >> 0x3f)) * 0x130 + lVar5;
}

