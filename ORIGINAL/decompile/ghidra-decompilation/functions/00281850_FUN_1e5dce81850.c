/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81850
 * RVA: 0x281850
 * Ghidra symbol: FUN_1e5dce81850
 * Signature: undefined FUN_1e5dce81850(void)
 */

longlong * FUN_1e5dce81850(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = (DAT_1e5dd76e4b0 - DAT_1e5dd76e4a8) / 0x88;
  if (uVar1 != 0) {
    if (0x1e1e1e1e1e1e1e1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar3 = FUN_1e5dcc108e0(uVar1 * 0x88);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = uVar1 * 0x88 + lVar3;
    lVar2 = DAT_1e5dd76e4b0;
    for (lVar4 = DAT_1e5dd76e4a8; lVar4 != lVar2; lVar4 = lVar4 + 0x88) {
      FUN_1e5dce7f530(lVar3,lVar4);
      lVar3 = lVar3 + 0x88;
    }
    param_1[1] = lVar3;
  }
  return param_1;
}

