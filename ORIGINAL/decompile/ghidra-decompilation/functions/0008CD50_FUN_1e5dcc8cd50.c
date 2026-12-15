/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8cd50
 * RVA: 0x8CD50
 * Ghidra symbol: FUN_1e5dcc8cd50
 * Signature: undefined FUN_1e5dcc8cd50(void)
 */

longlong * FUN_1e5dcc8cd50(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = param_3 - param_2;
  if (uVar2 != 0) {
    if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(uVar2);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar2;
    FUN_1e5dd16b4d0(lVar1,param_2,uVar2);
    param_1[1] = uVar2 + lVar1;
  }
  return param_1;
}

