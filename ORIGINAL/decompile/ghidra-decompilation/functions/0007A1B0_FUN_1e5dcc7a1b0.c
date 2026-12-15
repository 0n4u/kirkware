/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a1b0
 * RVA: 0x7A1B0
 * Ghidra symbol: FUN_1e5dcc7a1b0
 * Signature: undefined FUN_1e5dcc7a1b0(void)
 */

undefined8 * FUN_1e5dcc7a1b0(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  HLOCAL local_20;
  longlong local_18;
  
  local_20 = (HLOCAL)0x0;
  local_18 = FUN_1e5dd0a16e0(param_3,&local_20);
  if ((local_20 != (HLOCAL)0x0) && (local_18 != 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_1e5dcc0ca90(param_2,local_20,local_18);
    LocalFree(local_20);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0xd;
  param_2[3] = 0xf;
  *param_2 = 0x206e776f6e6b6e75;
  *(undefined4 *)(param_2 + 1) = 0x6f727265;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0x72;
  *(undefined1 *)((longlong)param_2 + 0xd) = 0;
  LocalFree(local_20);
  return param_2;
}

