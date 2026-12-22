/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a760
 * RVA: 0x4A760
 * Ghidra symbol: FUN_1e5dcc4a760
 * Signature: undefined FUN_1e5dcc4a760(void)
 */

void FUN_1e5dcc4a760(longlong *param_1)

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
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

