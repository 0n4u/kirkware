/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44b00
 * RVA: 0x44B00
 * Ghidra symbol: FUN_1e5dcc44b00
 * Signature: undefined FUN_1e5dcc44b00(void)
 */

undefined8 FUN_1e5dcc44b00(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [7];
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0xf;
  local_80[0] = 0;
  local_a0 = (char *)0x0;
  uStack_98 = 0;
  local_a0 = (char *)FUN_1e5dcc108e0(0x20);
  local_90 = 0x10;
  uStack_88 = 0x1f;
  builtin_strncpy(local_a0,"invalid_iterator",0x11);
  uVar1 = FUN_1e5dcc17160(local_40,param_2);
  FUN_1e5dcc41630(&local_c0);
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc45f00(local_80 + 4,&local_c0,local_80,param_3,uVar1);
  if (0xf < uStack_a8) {
    if ((0xfff < uStack_a8 + 1) &&
       (0x1f < (CONCAT71(uStack_bf,local_c0) - *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = 0;
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) && ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)local_80[3]) {
    if ((0xfff < local_80[3] + 1U) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc3e6d0(param_1,param_2);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) && (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

