/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43cd0
 * RVA: 0x43CD0
 * Ghidra symbol: FUN_1e5dcc43cd0
 * Signature: undefined FUN_1e5dcc43cd0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc43e0b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc43e1e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc43f21) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc43e37) */

undefined8 FUN_1e5dcc43cd0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 local_a0;
  undefined7 uStack_9f;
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
  uVar1 = FUN_1e5dcc17160(local_40);
  FUN_1e5dcc41630(&local_a0);
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc45f00(local_80 + 4,&local_a0,local_80,param_3,uVar1);
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) &&
       (0x1f < (CONCAT71(uStack_9f,local_a0) - *(longlong *)(CONCAT71(uStack_9f,local_a0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_88 = 0xf;
  local_90 = 0;
  local_a0 = 0;
  if (0xf < (ulonglong)local_80[3]) {
    if ((0xfff < local_80[3] + 1U) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc3e740(param_1,param_2);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) && (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

