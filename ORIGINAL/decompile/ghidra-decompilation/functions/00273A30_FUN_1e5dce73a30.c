/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce73a30
 * RVA: 0x273A30
 * Ghidra symbol: FUN_1e5dce73a30
 * Signature: undefined FUN_1e5dce73a30(void)
 */

void FUN_1e5dce73a30(longlong *param_1,ulonglong param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  uVar4 = param_1[2] - lVar1;
  if (uVar4 < param_2) {
    if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar3 = 0x7fffffffffffffff;
    if ((uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1)) &&
       (uVar3 = uVar4 + (uVar4 >> 1), uVar3 < param_2)) {
      uVar3 = param_2;
    }
    if (lVar1 != 0) {
      FUN_1e5dcc10e30(param_1,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    lVar1 = FUN_1e5dcc108e0(uVar3);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar3;
    uVar2 = *param_3;
  }
  else {
    uVar2 = *param_3;
    uVar4 = param_1[1] - lVar1;
    if (uVar4 < param_2) {
      FUN_1e5dd16b110(lVar1,uVar2,uVar4);
      lVar1 = param_1[1];
      FUN_1e5dd16b110(lVar1,*param_3,param_2 - uVar4);
      lVar1 = (param_2 - uVar4) + lVar1;
      goto LAB_1e5dce73adf;
    }
  }
  FUN_1e5dd16b110(lVar1,uVar2,param_2);
  lVar1 = lVar1 + param_2;
LAB_1e5dce73adf:
  param_1[1] = lVar1;
  return;
}

