/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2ec20
 * RVA: 0x2EC20
 * Ghidra symbol: FUN_1e5dcc2ec20
 * Signature: undefined FUN_1e5dcc2ec20(void)
 */

undefined8 * FUN_1e5dcc2ec20(undefined8 *param_1,undefined4 *param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28 [4];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_3 + lVar1) != '\0');
  FUN_1e5dcc0ca90(local_28,param_3);
  local_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  FUN_1e5dcc2e9f0(param_1,&local_38);
  if (0xf < (ulonglong)local_28[3]) {
    if (0xfff < local_28[3] + 1U) {
      if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = &PTR_FUN_1e5dd190e60;
  return param_1;
}

