/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce49e30
 * RVA: 0x249E30
 * Ghidra symbol: FUN_1e5dce49e30
 * Signature: undefined FUN_1e5dce49e30(void)
 */

longlong * FUN_1e5dce49e30(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_res20 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar1 = param_1 + 3;
  local_res20[0] = 0;
  FUN_1e5dce67420(plVar1,local_res20);
  if (param_1 != param_2) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      lVar2 = param_1[1];
      for (; lVar3 != lVar2; lVar3 = lVar3 + 0x20) {
        FUN_1e5dcc10ce0(lVar3);
      }
      lVar3 = *param_1;
      lVar2 = lVar3;
      if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffffe0U)) &&
         (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar2);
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
  if (plVar1 != param_3) {
    FUN_1e5dce68aa0(plVar1);
    *(int *)plVar1 = (int)*param_3;
    lVar3 = param_1[4];
    param_1[4] = param_3[1];
    param_3[1] = lVar3;
    lVar3 = param_1[5];
    param_1[5] = param_3[2];
    param_3[2] = lVar3;
    lVar3 = param_1[6];
    param_1[6] = param_3[3];
    param_3[3] = lVar3;
    lVar3 = param_1[7];
    param_1[7] = param_3[4];
    param_3[4] = lVar3;
    lVar3 = param_1[8];
    param_1[8] = param_3[5];
    param_3[5] = lVar3;
    lVar3 = param_1[9];
    param_1[9] = param_3[6];
    param_3[6] = lVar3;
    lVar3 = param_1[10];
    param_1[10] = param_3[7];
    param_3[7] = lVar3;
  }
  lVar3 = *param_2;
  if (lVar3 != 0) {
    lVar2 = param_2[1];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x20) {
      FUN_1e5dcc10ce0(lVar3);
    }
    lVar3 = *param_2;
    lVar2 = lVar3;
    if ((0xfff < (param_2[2] - lVar3 & 0xffffffffffffffe0U)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  FUN_1e5dcc0e9c0(param_3 + 3);
  FUN_1e5dce67f50();
  thunk_FUN_1e5dcd2e250(param_3[1],0x88);
  return param_1;
}

