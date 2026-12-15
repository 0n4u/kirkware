/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a10f4
 * RVA: 0x4A10F4
 * Ghidra symbol: FUN_1e5dd0a10f4
 * Signature: undefined FUN_1e5dd0a10f4(void)
 */

undefined8 FUN_1e5dd0a10f4(LPCWSTR param_1,DWORD param_2,LPWSTR param_3)

{
  DWORD DVar1;
  undefined4 uStackX_24;
  
  DVar1 = GetFullPathNameW(param_1,param_2,param_3,(LPWSTR *)0x0);
  if (DVar1 == 0) {
    uStackX_24 = GetLastError();
  }
  else {
    uStackX_24 = 0;
  }
  return CONCAT44(uStackX_24,DVar1);
}

