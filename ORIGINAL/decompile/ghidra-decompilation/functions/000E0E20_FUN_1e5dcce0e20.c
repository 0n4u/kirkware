/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0e20
 * RVA: 0xE0E20
 * Ghidra symbol: FUN_1e5dcce0e20
 * Signature: undefined FUN_1e5dcce0e20(void)
 */

longlong * FUN_1e5dcce0e20(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = param_2[1];
  lVar2 = *param_2;
  lVar1 = param_2[2];
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_1[1] = lVar3;
  *param_1 = lVar2;
  param_1[2] = lVar1;
  param_1[3] = (longlong)&PTR_FUN_1e5dd267480;
  lVar3 = param_2[6];
  lVar2 = param_2[5];
  lVar1 = param_2[4];
  param_2[6] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_1[4] = lVar1;
  param_1[5] = lVar2;
  param_1[6] = lVar3;
  param_2[3] = (longlong)&PTR_FUN_1e5dd267480;
  lVar3 = param_2[4];
  if (lVar3 != 0) {
    lVar2 = param_2[5];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x48) {
      FUN_1e5dcc10ce0(lVar3 + 0x20);
      FUN_1e5dcc10ce0(lVar3);
    }
    lVar3 = param_2[4];
    lVar2 = lVar3;
    if ((0xfff < (ulonglong)((param_2[6] - lVar3 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) goto LAB_1e5dcce0fc0;
    thunk_FUN_1e5dcd2e250(lVar2);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  lVar3 = *param_2;
  if (lVar3 != 0) {
    lVar2 = param_2[1];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x18) {
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        FUN_1e5dcd08680();
      }
    }
    lVar3 = *param_2;
    lVar2 = lVar3;
    if ((0xfff < (ulonglong)((param_2[2] - lVar3 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
LAB_1e5dcce0fc0:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

