/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63f50
 * RVA: 0x63F50
 * Ghidra symbol: FUN_1e5dcc63f50
 * Signature: undefined FUN_1e5dcc63f50(void)
 */

undefined8 * FUN_1e5dcc63f50(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 ***local_38;
  undefined1 local_30;
  undefined8 ***local_28 [3];
  ulonglong local_10;
  
  (**(code **)(*(longlong *)param_2[1] + 0x10))((longlong *)param_2[1],local_28);
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_30 = 1;
  local_38 = local_28;
  if (0xf < local_10) {
    local_38 = local_28[0];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(&local_38);
  *param_1 = &PTR_FUN_1e5dd190e30;
  if (0xf < local_10) {
    if (0xfff < local_10 + 1) {
      if (0x1f < (ulonglong)((longlong)local_28[0] + (-8 - (longlong)local_28[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *param_1 = &PTR_FUN_1e5dd190e60;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  return param_1;
}

