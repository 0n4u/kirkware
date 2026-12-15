/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c6a0
 * RVA: 0x7C6A0
 * Ghidra symbol: FUN_1e5dcc7c6a0
 * Signature: undefined FUN_1e5dcc7c6a0(void)
 */

void FUN_1e5dcc7c6a0(undefined8 *param_1,uint *param_2)

{
  longlong lVar1;
  longlong local_28 [4];
  
  *(uint *)(param_1 + 2) = *param_2;
  *(uint *)((longlong)param_1 + 0x14) = param_2[9];
  *(undefined4 *)((longlong)param_1 + 0x1c) = 6;
  if ((*param_2 & 0x400) == 0) {
    param_1[1] = CONCAT44(param_2[7],param_2[8]);
    *param_1 = *(undefined8 *)(param_2 + 5);
    *(undefined4 *)((longlong)param_1 + 0x1c) = 0x2e;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)((longlong)param_2 + lVar1 * 2 + 0x2c) != 0);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  FUN_1e5dcc86cd0(local_28);
  FUN_1e5dcc7a840(param_1 + 4,local_28);
  if (7 < (ulonglong)local_28[3]) {
    if (0xfff < local_28[3] * 2 + 2U) {
      if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

