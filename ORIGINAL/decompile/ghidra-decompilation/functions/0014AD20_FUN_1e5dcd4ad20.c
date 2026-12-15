/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ad20
 * RVA: 0x14AD20
 * Ghidra symbol: FUN_1e5dcd4ad20
 * Signature: undefined FUN_1e5dcd4ad20(void)
 */

void FUN_1e5dcd4ad20(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 2) * 4)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 0xc;
  param_1[2] = param_2 + param_4 * 0xc;
  return;
}

