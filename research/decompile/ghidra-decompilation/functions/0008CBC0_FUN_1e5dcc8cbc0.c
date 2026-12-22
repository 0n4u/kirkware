/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8cbc0
 * RVA: 0x8CBC0
 * Ghidra symbol: FUN_1e5dcc8cbc0
 * Signature: undefined FUN_1e5dcc8cbc0(void)
 */

longlong * FUN_1e5dcc8cbc0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = param_2[1] - *param_2 >> 2;
  if (uVar2 != 0) {
    if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(uVar2 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar2 * 4 + lVar1;
    lVar3 = param_2[1] - *param_2;
    FUN_1e5dd16b4d0(lVar1,*param_2,lVar3);
    param_1[1] = lVar1 + (lVar3 >> 2) * 4;
  }
  param_1[3] = param_2[3];
  return param_1;
}

