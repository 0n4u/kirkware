/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6fc0
 * RVA: 0xD6FC0
 * Ghidra symbol: FUN_1e5dccd6fc0
 * Signature: undefined FUN_1e5dccd6fc0(void)
 */

undefined8 * FUN_1e5dccd6fc0(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_18 [2];
  undefined **local_10;
  
  *param_1 = &PTR_FUN_1e5dd2679f8;
  if (param_1[0x15] != 0) {
    FUN_1e5dccd7560();
    FUN_1e5dccd69d0(param_1[0x15]);
    lVar1 = param_1[0x15];
    if (lVar1 != 0) {
      CloseHandle(*(HANDLE *)(lVar1 + 8));
      thunk_FUN_1e5dcd2e250(lVar1,0x18);
    }
    param_1[0x15] = 0;
  }
  lVar1 = param_1[0x12];
  while (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar1 + 0x20);
    param_1[0x12] = lVar2;
    if (lVar2 == 0) {
      param_1[0x13] = 0;
    }
    *(undefined8 *)(lVar1 + 0x20) = 0;
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (**(code **)(lVar1 + 0x28))(0,lVar1,local_18,0);
    lVar1 = param_1[0x12];
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  if ((HANDLE)param_1[10] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[10]);
  }
  lVar1 = param_1[9];
  if (lVar1 != 0) {
    CloseHandle(*(HANDLE *)(lVar1 + 8));
    thunk_FUN_1e5dcd2e250(lVar1,0x18);
  }
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
  }
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xb0);
  }
  return param_1;
}

