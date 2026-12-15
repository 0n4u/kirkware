/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d0c0
 * RVA: 0x8D0C0
 * Ghidra symbol: FUN_1e5dcc8d0c0
 * Signature: undefined FUN_1e5dcc8d0c0(void)
 */

void FUN_1e5dcc8d0c0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  uVar4 = param_1[2] - lVar1 >> 4;
  if (uVar4 < param_3) {
    if (0xfffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar2 = uVar4 >> 1;
    if (0xfffffffffffffff - uVar2 < uVar4) {
      uVar3 = 0xfffffffffffffff;
    }
    else {
      uVar3 = uVar4 + uVar2;
      if (uVar4 + uVar2 < param_3) {
        uVar3 = param_3;
      }
    }
    if (lVar1 != 0) {
      FUN_1e5dcc8c970(uVar2,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar1 = FUN_1e5dcc108e0(uVar3 * 0x10);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar3 * 0x10 + lVar1;
  }
  else {
    uVar4 = param_1[1] - lVar1 >> 4;
    if (uVar4 < param_3) {
      FUN_1e5dd16b4d0(lVar1,param_2,uVar4 * 0x10);
      lVar1 = param_1[1];
      param_2 = uVar4 * 0x10 + param_2;
      param_3 = param_3 - uVar4;
    }
  }
  FUN_1e5dd16b4d0(lVar1,param_2,param_3 * 0x10);
  param_1[1] = param_3 * 0x10 + lVar1;
  return;
}

