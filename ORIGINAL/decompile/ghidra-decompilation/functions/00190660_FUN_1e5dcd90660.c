/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90660
 * RVA: 0x190660
 * Ghidra symbol: FUN_1e5dcd90660
 * Signature: undefined FUN_1e5dcd90660(void)
 */

longlong FUN_1e5dcd90660(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar6 = param_2 - DAT_1e5dd3d5f88;
  lVar3 = (DAT_1e5dd3d5f90 - DAT_1e5dd3d5f88 >> 3) * -0xf0f0f0f0f0f0f0f;
  if (lVar3 == 0x1e1e1e1e1e1e1e1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar7 = (DAT_1e5dd3d5f98 - DAT_1e5dd3d5f88 >> 3) * -0xf0f0f0f0f0f0f0f;
  uVar4 = 0x1e1e1e1e1e1e1e1 - (uVar7 >> 1);
  if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar4 = uVar1;
    if (uVar1 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x1e1e1e1e1e1e1e1 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0x1e1e1e1e1e1e1e1;
  }
  lVar5 = FUN_1e5dcc108e0(uVar4 * 0x88);
  FUN_1e5dcd90ac0();
  lVar3 = DAT_1e5dd3d5f88;
  if (param_2 != DAT_1e5dd3d5f90) {
    FUN_1e5dcd90b30(DAT_1e5dd3d5f88,param_2);
    lVar3 = param_2;
  }
  FUN_1e5dcd90b30(lVar3,DAT_1e5dd3d5f90);
  lVar2 = DAT_1e5dd3d5f90;
  lVar3 = DAT_1e5dd3d5f88;
  if (DAT_1e5dd3d5f88 != 0) {
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x88) {
      FUN_1e5dcc9d6f0(lVar3);
    }
    lVar3 = DAT_1e5dd3d5f88;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f98 - DAT_1e5dd3d5f88 >> 3) * 8)) &&
       (lVar3 = *(longlong *)(DAT_1e5dd3d5f88 + -8), 0x1f < (DAT_1e5dd3d5f88 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  DAT_1e5dd3d5f88 = lVar5;
  DAT_1e5dd3d5f90 = uVar1 * 0x88 + lVar5;
  DAT_1e5dd3d5f98 = uVar4 * 0x88 + lVar5;
  return (lVar6 / 0x88) * 0x88 + lVar5;
}

