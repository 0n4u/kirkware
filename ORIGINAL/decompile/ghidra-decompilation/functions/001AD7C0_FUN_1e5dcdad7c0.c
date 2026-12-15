/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad7c0
 * RVA: 0x1AD7C0
 * Ghidra symbol: FUN_1e5dcdad7c0
 * Signature: undefined FUN_1e5dcdad7c0(void)
 */

longlong * FUN_1e5dcdad7c0(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(param_2 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = param_2 * 4 + lVar1;
    lVar1 = FUN_1e5dcdb0020(lVar1,param_2,param_3);
    param_1[1] = lVar1;
  }
  return param_1;
}

