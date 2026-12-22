/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee46b0
 * RVA: 0x2E46B0
 * Ghidra symbol: FUN_1e5dcee46b0
 * Signature: undefined FUN_1e5dcee46b0(void)
 */

longlong * FUN_1e5dcee46b0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = param_2 * 8;
    lVar2 = FUN_1e5dcc108e0(lVar1);
    *param_1 = lVar2;
    param_1[2] = lVar1 + lVar2;
    FUN_1e5dd16b110(lVar2,0,lVar1);
    param_1[1] = lVar1 + lVar2;
  }
  return param_1;
}

