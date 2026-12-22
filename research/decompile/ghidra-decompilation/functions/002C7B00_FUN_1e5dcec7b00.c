/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec7b00
 * RVA: 0x2C7B00
 * Ghidra symbol: FUN_1e5dcec7b00
 * Signature: undefined FUN_1e5dcec7b00(void)
 */

undefined8 FUN_1e5dcec7b00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_18 = param_1[2];
  local_20 = param_1[1];
  local_28 = *param_1;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1e5dcd2b460(&local_28);
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
      FUN_1e5dcc10ce0(lVar2 + 0x40);
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (ulonglong)((param_1[2] - lVar2 >> 5) * 0x20)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  thunk_FUN_1e5dcd2e250(param_1,0x18);
  DAT_1e5dd3ea0bc = 0;
  return 0;
}

