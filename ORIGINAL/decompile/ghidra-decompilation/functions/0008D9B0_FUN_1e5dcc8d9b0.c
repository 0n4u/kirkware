/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d9b0
 * RVA: 0x8D9B0
 * Ghidra symbol: FUN_1e5dcc8d9b0
 * Signature: undefined FUN_1e5dcc8d9b0(void)
 */

longlong * FUN_1e5dcc8d9b0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_1 != param_2) {
    lVar1 = *param_1;
    lVar2 = *param_2;
    uVar4 = param_1[2] - lVar1 >> 2;
    uVar3 = param_2[1] - lVar2 >> 2;
    if (uVar4 < uVar3) {
      if (0x3fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      if (0x3fffffffffffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0x3fffffffffffffff;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
        if (uVar4 < uVar3) {
          uVar4 = uVar3;
        }
      }
      if (lVar1 != 0) {
        FUN_1e5dcc2e7e0(param_1,lVar1);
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
      uVar4 = param_1[1] - lVar1 >> 2;
      if (uVar4 < uVar3) {
        FUN_1e5dd16b4d0(lVar1,lVar2,uVar4 * 4);
        lVar1 = param_1[1];
        lVar2 = uVar4 * 4 + lVar2;
        uVar3 = uVar3 - uVar4;
      }
    }
    FUN_1e5dd16b4d0(lVar1,lVar2,uVar3 * 4);
    param_1[1] = uVar3 * 4 + lVar1;
  }
  return param_1;
}

