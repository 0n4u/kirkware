/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ac30
 * RVA: 0x3AC30
 * Ghidra symbol: FUN_1e5dcc3ac30
 * Signature: undefined FUN_1e5dcc3ac30(void)
 */

void FUN_1e5dcc3ac30(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (0x7ffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  lVar3 = *param_1;
  uVar2 = param_1[2] - lVar3 >> 5;
  if (0x7ffffffffffffff - (uVar2 >> 1) < uVar2) {
    uVar2 = 0x7ffffffffffffff;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    if (uVar2 < param_2) {
      uVar2 = param_2;
    }
  }
  if (lVar3 != 0) {
    lVar1 = param_1[1];
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      FUN_1e5dcc10ce0(lVar3);
    }
    FUN_1e5dcc2ad30(param_1,*param_1,param_1[2] - *param_1 >> 5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (0x7ffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x20);
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar3 + uVar2 * 0x20;
  return;
}

