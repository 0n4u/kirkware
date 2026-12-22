/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26820
 * RVA: 0x226820
 * Ghidra symbol: FUN_1e5dce26820
 * Signature: undefined FUN_1e5dce26820(void)
 */

void FUN_1e5dce26820(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar1 = param_1[1];
  lVar3 = *param_1;
  uVar6 = lVar1 - lVar3 >> 1;
  if (param_2 < uVar6) {
    param_1[1] = lVar3 + param_2 * 2;
    return;
  }
  if (uVar6 < param_2) {
    uVar4 = param_1[2] - lVar3 >> 1;
    if (param_2 <= uVar4) {
      lVar3 = (param_2 - uVar6) * 2;
      FUN_1e5dd16b110(lVar1,0,lVar3);
      param_1[1] = lVar3 + lVar1;
      return;
    }
    if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
      uVar2 = 0x7fffffffffffffff;
    }
    else {
      uVar4 = uVar4 + (uVar4 >> 1);
      uVar2 = param_2;
      if ((param_2 <= uVar4) && (uVar2 = uVar4, 0x7fffffffffffffff < uVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar3 = FUN_1e5dcc108e0(uVar2 * 2);
    FUN_1e5dd16b110(lVar3 + uVar6 * 2,0,(param_2 - uVar6) * 2);
    FUN_1e5dd16b4d0(lVar3);
    lVar1 = *param_1;
    if (lVar1 != 0) {
      lVar5 = lVar1;
      if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 1) * 2)) &&
         (lVar5 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar5);
    }
    *param_1 = lVar3;
    param_1[1] = lVar3 + param_2 * 2;
    param_1[2] = uVar2 * 2 + lVar3;
  }
  return;
}

