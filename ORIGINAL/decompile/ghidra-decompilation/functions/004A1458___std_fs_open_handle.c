/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1458
 * RVA: 0x4A1458
 * Ghidra symbol: __std_fs_open_handle
 * Signature: undefined __std_fs_open_handle(void)
 */

/* Library Function - Single Match
    __std_fs_open_handle
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

DWORD __std_fs_open_handle(undefined8 *param_1,LPCWSTR param_2,DWORD param_3,DWORD param_4)

{
  DWORD DVar1;
  undefined1 *puVar2;
  
  DVar1 = 0;
  puVar2 = CreateFileW(param_2,param_3,7,(LPSECURITY_ATTRIBUTES)0x0,3,param_4,(HANDLE)0x0);
  *param_1 = puVar2;
  if (puVar2 == &DAT_ffffffffffffffff) {
    DVar1 = GetLastError();
  }
  return DVar1;
}

