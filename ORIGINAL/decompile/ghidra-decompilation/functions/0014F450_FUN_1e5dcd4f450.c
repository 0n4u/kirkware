/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4f450
 * RVA: 0x14F450
 * Ghidra symbol: FUN_1e5dcd4f450
 * Signature: undefined FUN_1e5dcd4f450(void)
 */

undefined8 FUN_1e5dcd4f450(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  longlong local_28 [3];
  ulonglong local_10;
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  FUN_1e5dcd4ed80(&local_48,local_28);
  puVar1 = &local_48;
  if (0xf < uStack_30) {
    puVar1 = (undefined1 *)CONCAT71(uStack_47,local_48);
  }
  (*DAT_1e5dd3ea558)(param_1,puVar1);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if (0x1f < (CONCAT71(uStack_47,local_48) - *(longlong *)(CONCAT71(uStack_47,local_48) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = 0;
  if (0xf < local_10) {
    if (0xfff < local_10 + 1) {
      if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

