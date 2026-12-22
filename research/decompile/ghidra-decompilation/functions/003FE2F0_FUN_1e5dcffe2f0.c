/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe2f0
 * RVA: 0x3FE2F0
 * Ghidra symbol: FUN_1e5dcffe2f0
 * Signature: undefined FUN_1e5dcffe2f0(void)
 */

void FUN_1e5dcffe2f0(undefined8 *param_1)

{
  if ((LPCRITICAL_SECTION)*param_1 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)*param_1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
  if (param_1[7] != 0) {
    FUN_1e5dd0317d0();
  }
  if (param_1[5] != 0xffffffffffffffff) {
    closesocket(param_1[5]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}

