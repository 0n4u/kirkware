/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4e5a0
 * RVA: 0x4E5A0
 * Ghidra symbol: FUN_1e5dcc4e5a0
 * Signature: undefined FUN_1e5dcc4e5a0(void)
 */

void FUN_1e5dcc4e5a0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)*param_1;
  if (puVar4 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)param_1[1];
    for (; puVar4 != puVar1; puVar4 = puVar4 + 0x10) {
      FUN_1e5dcc454c0(puVar4 + 8,*puVar4);
    }
    lVar2 = *param_1;
    lVar3 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xfffffffffffffff0U)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x10 + param_2;
  param_1[2] = param_4 * 0x10 + param_2;
  return;
}

