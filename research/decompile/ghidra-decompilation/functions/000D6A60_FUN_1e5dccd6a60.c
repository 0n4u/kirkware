/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6a60
 * RVA: 0xD6A60
 * Ghidra symbol: FUN_1e5dccd6a60
 * Signature: undefined FUN_1e5dccd6a60(void)
 */

void FUN_1e5dccd6a60(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  DWORD DVar1;
  HANDLE hObject;
  HANDLE pvVar2;
  longlong lVar3;
  undefined4 local_res10 [2];
  DWORD local_28 [2];
  undefined8 local_20;
  
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  param_2[1] = hObject;
  if (hObject == (HANDLE)0x0) {
    DVar1 = GetLastError();
    (**(code **)*param_2)(param_2,1);
    local_28[0] = DVar1;
    local_20 = FUN_1e5dccd6340();
    if (DVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(local_28,"thread.entry_event");
    }
  }
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x10) = pvVar2;
  param_2[2] = pvVar2;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    DVar1 = GetLastError();
    (**(code **)*param_2)(param_2,1);
    local_28[0] = DVar1;
    local_20 = FUN_1e5dccd6340();
    if (DVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(local_28,"thread.exit_event");
    }
  }
  local_res10[0] = 0;
  lVar3 = FUN_1e5dd0c5a18(0,param_3,FUN_1e5dccd6c00,param_2,0,local_res10);
  *(longlong *)(param_1 + 8) = lVar3;
  if (lVar3 == 0) {
    DVar1 = GetLastError();
    (**(code **)*param_2)(param_2,1);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    if (*(HANDLE *)(param_1 + 0x10) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x10));
    }
    local_28[0] = DVar1;
    local_20 = FUN_1e5dccd6340();
    if (DVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(local_28,"thread");
    }
  }
  if (hObject != (HANDLE)0x0) {
    WaitForSingleObject(hObject,0xffffffff);
    CloseHandle(hObject);
  }
  return;
}

