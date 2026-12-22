/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc47450
 * RVA: 0x47450
 * Ghidra symbol: FUN_1e5dcc47450
 * Signature: undefined FUN_1e5dcc47450(void)
 */

undefined8 * FUN_1e5dcc47450(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 ****local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 ****local_80 [3];
  ulonglong local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = 0;
  FUN_1e5dcc3e3c0(&local_60,param_3);
  local_d8 = 0xb;
  uStack_d0 = 0xf;
  local_e8 = (undefined8 ****)0x72655f6573726170;
  uStack_e0 = 0x726f72;
  FUN_1e5dcc17160(local_40,0x65);
  FUN_1e5dcc41630(&local_c0);
  if (0xf < local_28) {
    if (0xfff < local_28 + 1) {
      if (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc49930(local_80,&local_c0);
  if (0xf < uStack_a8) {
    if (0xfff < uStack_a8 + 1) {
      if (0x1f < (CONCAT71(uStack_bf,local_c0) - *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = 0;
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  if (0xf < uStack_88) {
    if (0xfff < uStack_88 + 1) {
      if (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar1 = *param_3;
  local_e8 = local_80;
  if (0xf < local_68) {
    local_e8 = local_80[0];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1e5dd261348;
  *(undefined4 *)(param_1 + 3) = 0x65;
  param_1[4] = &PTR_FUN_1e5dd190d98;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_e0 = CONCAT71(uStack_e0._1_7_,1);
  FUN_1e5dd0bd930(&local_e8);
  param_1[4] = &PTR_FUN_1e5dd190e30;
  *param_1 = &PTR_FUN_1e5dd261318;
  param_1[7] = uVar1;
  if (0xf < local_68) {
    if (0xfff < local_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80[0] + (-8 - (longlong)local_80[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

