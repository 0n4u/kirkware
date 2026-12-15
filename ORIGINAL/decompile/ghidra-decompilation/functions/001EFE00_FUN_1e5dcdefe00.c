/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefe00
 * RVA: 0x1EFE00
 * Ghidra symbol: FUN_1e5dcdefe00
 * Signature: undefined FUN_1e5dcdefe00(void)
 */

longlong * FUN_1e5dcdefe00(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar2 = *param_2;
  lVar4 = param_2[1] - lVar2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = lVar4 >> 2;
  param_1[2] = 0;
  if (uVar5 != 0) {
    if (0x3fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = uVar5 * 4;
    lVar3 = FUN_1e5dcc108e0(lVar1);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar1 + lVar3;
    FUN_1e5dd16b4d0(lVar3,lVar2,lVar4);
    param_1[1] = lVar1 + lVar3;
  }
  return param_1;
}

