/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9ca0
 * RVA: 0xD9CA0
 * Ghidra symbol: FUN_1e5dccd9ca0
 * Signature: undefined FUN_1e5dccd9ca0(void)
 */

undefined8 * FUN_1e5dccd9ca0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 ***local_38;
  undefined1 local_30;
  undefined8 ***local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = (undefined8 ****)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  FUN_1e5dcc0ca90(&local_28,*param_2);
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_30 = 1;
  local_38 = &local_28;
  if (0xf < uStack_10) {
    local_38 = local_28;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(&local_38);
  *param_1 = &PTR_FUN_1e5dd190e30;
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if (0x1f < (ulonglong)((longlong)local_28 + (-8 - (longlong)local_28[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = &PTR_FUN_1e5dd267448;
  return param_1;
}

