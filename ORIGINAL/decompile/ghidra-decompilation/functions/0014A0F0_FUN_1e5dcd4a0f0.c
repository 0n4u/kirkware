/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a0f0
 * RVA: 0x14A0F0
 * Ghidra symbol: FUN_1e5dcd4a0f0
 * Signature: undefined FUN_1e5dcd4a0f0(void)
 */

longlong * FUN_1e5dcd4a0f0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2 >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 != 0) {
    if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = lVar1 * 4;
    lVar3 = FUN_1e5dcc108e0(lVar1);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar1 + lVar3;
    lVar1 = param_2[1] - *param_2;
    FUN_1e5dd16b4d0(lVar3,*param_2,lVar1);
    param_1[1] = lVar3 + (lVar1 >> 2) * 4;
  }
  return param_1;
}

