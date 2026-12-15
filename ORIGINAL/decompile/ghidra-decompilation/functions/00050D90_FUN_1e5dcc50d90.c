/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50d90
 * RVA: 0x50D90
 * Ghidra symbol: FUN_1e5dcc50d90
 * Signature: undefined FUN_1e5dcc50d90(void)
 */

longlong * FUN_1e5dcc50d90(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = param_2[1] - *param_2;
  if (uVar2 != 0) {
    if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(uVar2);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar2;
    lVar3 = param_2[1] - *param_2;
    FUN_1e5dd16b4d0(lVar1,*param_2,lVar3);
    param_1[1] = lVar3 + lVar1;
  }
  return param_1;
}

