/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29b00
 * RVA: 0x29B00
 * Ghidra symbol: FUN_1e5dcc29b00
 * Signature: undefined FUN_1e5dcc29b00(void)
 */

longlong * FUN_1e5dcc29b00(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(param_2);
    *param_1 = lVar1;
    param_1[2] = lVar1 + param_2;
    FUN_1e5dd16b110(lVar1,0,param_2);
    param_1[1] = lVar1 + param_2;
  }
  return param_1;
}

