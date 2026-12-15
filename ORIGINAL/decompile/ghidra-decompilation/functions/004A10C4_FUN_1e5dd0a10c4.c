/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a10c4
 * RVA: 0x4A10C4
 * Ghidra symbol: FUN_1e5dd0a10c4
 * Signature: undefined FUN_1e5dd0a10c4(void)
 */

undefined8 FUN_1e5dd0a10c4(HANDLE param_1,LPWSTR param_2,DWORD param_3,DWORD param_4)

{
  DWORD DVar1;
  undefined4 uStack_14;
  
  DVar1 = GetFinalPathNameByHandleW(param_1,param_2,param_3,param_4);
  if (DVar1 == 0) {
    uStack_14 = GetLastError();
  }
  else {
    uStack_14 = 0;
  }
  return CONCAT44(uStack_14,DVar1);
}

