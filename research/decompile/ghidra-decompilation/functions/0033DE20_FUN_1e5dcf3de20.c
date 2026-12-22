/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3de20
 * RVA: 0x33DE20
 * Ghidra symbol: FUN_1e5dcf3de20
 * Signature: undefined FUN_1e5dcf3de20(void)
 */

longlong FUN_1e5dcf3de20(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar1 = (param_2 - DAT_1e5dd76baf8) +
          SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(param_2 - DAT_1e5dd76baf8),8);
  lVar5 = (DAT_1e5dd76bb00 - DAT_1e5dd76baf8 >> 3) * -0x70a3d70a3d70a3d7;
  if (lVar5 == 0x147ae147ae147ae) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = lVar5 + 1;
  uVar4 = (DAT_1e5dd76bb08 - DAT_1e5dd76baf8 >> 3) * -0x70a3d70a3d70a3d7;
  uVar2 = 0x147ae147ae147ae - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar6;
    if (uVar6 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x147ae147ae147ae < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x147ae147ae147ae;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 200);
  FUN_1e5dcf3e860();
  lVar5 = DAT_1e5dd76baf8;
  if (param_2 != DAT_1e5dd76bb00) {
    FUN_1e5dcf3e8f0(DAT_1e5dd76baf8,param_2);
    lVar5 = param_2;
  }
  FUN_1e5dcf3e8f0(lVar5,DAT_1e5dd76bb00);
  if (DAT_1e5dd76baf8 != 0) {
    FUN_1e5dcee6870(DAT_1e5dd76baf8,DAT_1e5dd76bb00);
    lVar5 = DAT_1e5dd76baf8;
    if ((0xfff < (ulonglong)((DAT_1e5dd76bb08 - DAT_1e5dd76baf8 >> 3) * 8)) &&
       (lVar5 = *(longlong *)(DAT_1e5dd76baf8 + -8), 0x1f < (DAT_1e5dd76baf8 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  DAT_1e5dd76baf8 = lVar3;
  DAT_1e5dd76bb00 = uVar6 * 200 + lVar3;
  DAT_1e5dd76bb08 = uVar2 * 200 + lVar3;
  return ((lVar1 >> 7) - (lVar1 >> 0x3f)) * 200 + lVar3;
}

