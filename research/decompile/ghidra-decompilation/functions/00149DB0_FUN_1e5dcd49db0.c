/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49db0
 * RVA: 0x149DB0
 * Ghidra symbol: FUN_1e5dcd49db0
 * Signature: undefined FUN_1e5dcd49db0(void)
 */

longlong * FUN_1e5dcd49db0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar3 = *param_2;
  lVar1 = *param_1;
  uVar5 = param_2[1] - lVar3 >> 2;
  uVar6 = param_1[2] - lVar1 >> 2;
  if (uVar6 < uVar5) {
    if (0x3fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar2 = uVar6 >> 1;
    if (0x3fffffffffffffff - uVar2 < uVar6) {
      uVar4 = 0x3fffffffffffffff;
    }
    else {
      uVar4 = uVar6 + uVar2;
      if (uVar6 + uVar2 < uVar5) {
        uVar4 = uVar5;
      }
    }
    if (lVar1 != 0) {
      FUN_1e5dcc2e7e0(uVar2,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar1 = FUN_1e5dcc108e0(uVar4 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar4 * 4 + lVar1;
  }
  else {
    uVar6 = param_1[1] - lVar1 >> 2;
    if (uVar6 < uVar5) {
      FUN_1e5dd16b4d0(lVar1,lVar3,uVar6 * 4);
      lVar1 = param_1[1];
      lVar3 = uVar6 * 4 + lVar3;
      uVar5 = uVar5 - uVar6;
    }
  }
  FUN_1e5dd16b4d0(lVar1,lVar3,uVar5 * 4);
  param_1[1] = uVar5 * 4 + lVar1;
  return param_1;
}

