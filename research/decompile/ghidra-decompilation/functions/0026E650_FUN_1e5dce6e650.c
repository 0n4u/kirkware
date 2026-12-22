/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e650
 * RVA: 0x26E650
 * Ghidra symbol: FUN_1e5dce6e650
 * Signature: undefined FUN_1e5dce6e650(void)
 */

void FUN_1e5dce6e650(longlong *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong local_48 [3];
  ulonglong local_30;
  undefined1 local_28 [32];
  
  FUN_1e5dce789d0(**(undefined8 **)(*param_1 + 0x18),local_48,param_2);
  uVar1 = FUN_1e5dcc0f400(local_28,local_48);
  FUN_1e5dce6ff70(param_1,param_2,param_3,uVar1,param_3);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

