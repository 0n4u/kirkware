/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce49af0
 * RVA: 0x249AF0
 * Ghidra symbol: FUN_1e5dce49af0
 * Signature: undefined FUN_1e5dce49af0(void)
 */

longlong * FUN_1e5dce49af0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_res18 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_res18[0] = 0;
  FUN_1e5dce67420(param_1 + 3,local_res18);
  if (param_1 != param_2) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      lVar1 = param_1[1];
      for (; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
        FUN_1e5dcc10ce0(lVar2);
      }
      lVar2 = *param_1;
      lVar1 = lVar2;
      if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
         (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  lVar2 = *param_2;
  if (lVar2 != 0) {
    lVar1 = param_2[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = *param_2;
    lVar1 = lVar2;
    if ((0xfff < (param_2[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

