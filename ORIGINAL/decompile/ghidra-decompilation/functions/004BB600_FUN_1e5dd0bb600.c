/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb600
 * RVA: 0x4BB600
 * Ghidra symbol: FUN_1e5dd0bb600
 * Signature: undefined FUN_1e5dd0bb600(void)
 */

void FUN_1e5dd0bb600(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_1e5dd1f4000;
  CloseHandle((HANDLE)param_1[0x10]);
  _guard_check_icall(param_1 + 6);
  FUN_1e5dd0bb850(param_1 + 1);
  uVar1 = param_1[1];
  param_1[1] = 0;
  thunk_FUN_1e5dcd2e250(uVar1,0x10);
  FUN_1e5dd0b8140(param_1);
  return;
}

