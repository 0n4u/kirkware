/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49420
 * RVA: 0x149420
 * Ghidra symbol: FUN_1e5dcd49420
 * Signature: undefined FUN_1e5dcd49420(void)
 */

void FUN_1e5dcd49420(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  uVar3 = param_3 - param_2;
  uVar4 = param_1[2] - lVar1;
  if (uVar3 <= uVar4) {
    uVar4 = param_1[1] - lVar1;
    if (uVar4 < uVar3) {
      FUN_1e5dd16b4d0(lVar1,param_2,uVar4);
      lVar1 = param_1[1];
      FUN_1e5dd16b4d0(lVar1,uVar4 + param_2,uVar3 - uVar4);
      lVar1 = (uVar3 - uVar4) + lVar1;
    }
    else {
      FUN_1e5dd16b4d0(lVar1,param_2,uVar3);
      lVar1 = lVar1 + uVar3;
    }
    param_1[1] = lVar1;
    return;
  }
  if (uVar3 < 0x8000000000000000) {
    uVar2 = 0x7fffffffffffffff;
    if ((uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1)) &&
       (uVar2 = uVar4 + (uVar4 >> 1), uVar2 < uVar3)) {
      uVar2 = uVar3;
    }
    if (lVar1 != 0) {
      FUN_1e5dcc10e30(param_1,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    lVar1 = FUN_1e5dcc108e0(uVar2);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar2;
    FUN_1e5dd16b4d0(lVar1,param_2,uVar3);
    param_1[1] = lVar1 + uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc21f50();
}

