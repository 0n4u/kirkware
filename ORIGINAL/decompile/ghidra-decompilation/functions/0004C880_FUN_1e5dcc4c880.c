/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4c880
 * RVA: 0x4C880
 * Ghidra symbol: FUN_1e5dcc4c880
 * Signature: undefined FUN_1e5dcc4c880(void)
 */

undefined8 * FUN_1e5dcc4c880(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 ****local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [4];
  undefined8 ****local_50 [3];
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0xf;
  local_70[0] = 0;
  local_a8 = 0xb;
  uStack_a0 = 0xf;
  local_b8 = (undefined8 ****)0x72655f726568746f;
  uStack_b0 = 0x726f72;
  uVar1 = FUN_1e5dcc17160(local_30,500);
  FUN_1e5dcc41630(&local_90);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc45f00(local_50,&local_90,local_70,param_3,uVar1);
  if (0xf < uStack_78) {
    if (0xfff < uStack_78 + 1) {
      if (0x1f < (CONCAT71(uStack_8f,local_90) - *(longlong *)(CONCAT71(uStack_8f,local_90) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = 0;
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)local_70[3]) {
    if (0xfff < local_70[3] + 1U) {
      if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = local_50;
  if (0xf < local_38) {
    local_b8 = local_50[0];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1e5dd261348;
  *(undefined4 *)(param_1 + 3) = 500;
  param_1[4] = &PTR_FUN_1e5dd190d98;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_b0 = CONCAT71(uStack_b0._1_7_,1);
  FUN_1e5dd0bd930(&local_b8);
  param_1[4] = &PTR_FUN_1e5dd190e30;
  *param_1 = &PTR_FUN_1e5dd2612e8;
  if (0xf < local_38) {
    if (0xfff < local_38 + 1) {
      if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

