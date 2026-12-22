/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7bbb0
 * RVA: 0x7BBB0
 * Ghidra symbol: FUN_1e5dcc7bbb0
 * Signature: undefined FUN_1e5dcc7bbb0(void)
 */

undefined8 *
FUN_1e5dcc7bbb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  char *local_38;
  longlong lStack_30;
  longlong local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_38 = (char *)*param_4;
  lStack_30 = param_4[1];
  FUN_1e5dcc2e9f0(*(undefined4 *)param_4,&local_38,param_2);
  *param_1 = &PTR_FUN_1e5dd2635b8;
  FUN_1e5dcc7b910(param_1 + 5,param_3);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 7;
  *(undefined2 *)(param_1 + 9) = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 7;
  local_28 = 0;
  local_38 = "Unknown exception";
  if ((char *)param_1[1] != (char *)0x0) {
    local_38 = (char *)param_1[1];
  }
  lStack_30 = -1;
  do {
    lStack_30 = lStack_30 + 1;
  } while (local_38[lStack_30] != '\0');
  FUN_1e5dcc7bcf0(param_1 + 0xd,&local_38);
  if (7 < uStack_10) {
    if (0xfff < uStack_10 * 2 + 2) {
      if (0x1f < (local_28 - *(longlong *)(local_28 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

