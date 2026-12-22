/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44090
 * RVA: 0x44090
 * Ghidra symbol: FUN_1e5dcc44090
 * Signature: undefined FUN_1e5dcc44090(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc441cc) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc441df) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc442e6) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc441f8) */

undefined8 FUN_1e5dcc44090(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [7];
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0xf;
  local_70[0] = 0;
  uVar1 = FUN_1e5dcc17160(local_30,0x193);
  FUN_1e5dcc41630(&local_90);
  if (0xf < local_18) {
    if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc45f00(local_70 + 4,&local_90,local_70,param_3,uVar1);
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (CONCAT71(uStack_8f,local_90) - *(longlong *)(CONCAT71(uStack_8f,local_90) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_78 = 0xf;
  local_80 = 0;
  local_90 = 0;
  if (0xf < (ulonglong)local_70[3]) {
    if ((0xfff < local_70[3] + 1U) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc3e7b0(param_1,0x193);
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) && (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

