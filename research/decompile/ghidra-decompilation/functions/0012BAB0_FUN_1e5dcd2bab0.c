/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2bab0
 * RVA: 0x12BAB0
 * Ghidra symbol: FUN_1e5dcd2bab0
 * Signature: undefined FUN_1e5dcd2bab0(void)
 */

undefined8 FUN_1e5dcd2bab0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_d8;
  undefined8 local_d0;
  ulonglong local_c8 [5];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [56];
  
  local_d0 = param_3[2];
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  local_d8 = param_3;
  FUN_1e5dcc881c0(local_80,&local_d8,0);
  local_d0 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_d8 = param_2;
  FUN_1e5dcc881c0(local_a0,&local_d8,0);
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 7;
  local_c8[0] = 0;
  uVar1 = FUN_1e5dcc7b790(local_40,local_c8,local_a0);
  uVar1 = FUN_1e5dcc7b790(local_60,uVar1);
  FUN_1e5dcc7aa90(uVar1,param_1);
  FUN_1e5dcc877e0(local_60);
  FUN_1e5dcc877e0(local_40);
  if (7 < local_c8[3]) {
    if (0xfff < local_c8[3] * 2 + 2) {
      if (0x1f < (local_c8[0] - *(longlong *)(local_c8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8[2] = 0;
  local_c8[3] = 7;
  local_c8[0] = local_c8[0] & 0xffffffffffff0000;
  FUN_1e5dcc877e0(local_a0);
  FUN_1e5dcc877e0(local_80);
  return param_1;
}

