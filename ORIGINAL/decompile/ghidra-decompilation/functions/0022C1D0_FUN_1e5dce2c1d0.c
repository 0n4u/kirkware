/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c1d0
 * RVA: 0x22C1D0
 * Ghidra symbol: FUN_1e5dce2c1d0
 * Signature: undefined FUN_1e5dce2c1d0(void)
 */

longlong *
FUN_1e5dce2c1d0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2 >> 3;
  uVar2 = lVar1 * -0x3333333333333333;
  if (uVar2 != 0) {
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = lVar1 * 8;
    lVar3 = FUN_1e5dcc108e0(lVar1);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar1 + lVar3;
    lVar1 = param_2[1];
    lVar5 = lVar3;
    plVar6 = param_1;
    for (lVar4 = *param_2; lVar4 != lVar1; lVar4 = lVar4 + 0x28) {
      FUN_1e5dce287a0(lVar3,lVar4,param_3,param_4,lVar5,lVar3,plVar6);
      lVar3 = lVar3 + 0x28;
    }
    param_1[1] = lVar3;
  }
  return param_1;
}

