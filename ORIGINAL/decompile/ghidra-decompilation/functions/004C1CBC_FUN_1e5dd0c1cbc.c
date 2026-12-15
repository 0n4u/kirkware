/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1cbc
 * RVA: 0x4C1CBC
 * Ghidra symbol: FUN_1e5dd0c1cbc
 * Signature: undefined FUN_1e5dd0c1cbc(void)
 */

longlong FUN_1e5dd0c1cbc(longlong param_1,longlong param_2)

{
  DWORD dwErrCode;
  longlong lVar1;
  
  lVar1 = 0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    dwErrCode = GetLastError();
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    SetLastError(dwErrCode);
  }
  else {
    lVar1 = *(longlong *)(param_2 + 8);
  }
  return param_1 + lVar1 * 8;
}

