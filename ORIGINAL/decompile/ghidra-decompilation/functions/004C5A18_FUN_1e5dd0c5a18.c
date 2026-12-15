/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5a18
 * RVA: 0x4C5A18
 * Ghidra symbol: FUN_1e5dd0c5a18
 * Signature: undefined FUN_1e5dd0c5a18(void)
 */

HANDLE FUN_1e5dd0c5a18(LPSECURITY_ATTRIBUTES param_1,ulonglong param_2,longlong param_3,
                      undefined8 param_4,DWORD param_5,DWORD *param_6)

{
  DWORD DVar1;
  undefined4 *puVar2;
  LPVOID lpParameter;
  HANDLE pvVar3;
  DWORD local_res18 [2];
  
  if (param_3 == 0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    pvVar3 = (HANDLE)0x0;
  }
  else {
    lpParameter = (LPVOID)FUN_1e5dd0c59b4(param_3,param_4);
    pvVar3 = (HANDLE)0x0;
    if (lpParameter != (LPVOID)0x0) {
      local_res18[0] = 0;
      pvVar3 = CreateThread(param_1,param_2 & 0xffffffff,FUN_1e5dd0c58e8,lpParameter,param_5,
                            local_res18);
      if (pvVar3 == (HANDLE)0x0) {
        DVar1 = GetLastError();
        FUN_1e5dd0c5c00(DVar1);
        if (*(HANDLE *)((longlong)lpParameter + 0x10) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)((longlong)lpParameter + 0x10));
        }
        if (*(HMODULE *)((longlong)lpParameter + 0x18) != (HMODULE)0x0) {
          FreeLibrary(*(HMODULE *)((longlong)lpParameter + 0x18));
        }
        FUN_1e5dd0e06e0(lpParameter);
        pvVar3 = (HANDLE)0x0;
      }
      else if (param_6 != (DWORD *)0x0) {
        *param_6 = local_res18[0];
      }
    }
  }
  return pvVar3;
}

