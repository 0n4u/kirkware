/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7d20
 * RVA: 0x3E7D20
 * Ghidra symbol: FUN_1e5dcfe7d20
 * Signature: undefined FUN_1e5dcfe7d20(void)
 */

LPWSTR FUN_1e5dcfe7d20(LPCSTR param_1)

{
  int iVar1;
  LPWSTR lpWideCharStr;
  
  lpWideCharStr = (LPWSTR)0x0;
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = MultiByteToWideChar(0xfde9,8,param_1,-1,(LPWSTR)0x0,0);
    if (0 < iVar1) {
      lpWideCharStr = (LPWSTR)_malloc_base((longlong)iVar1 * 2);
      if (lpWideCharStr != (LPWSTR)0x0) {
        iVar1 = MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          thunk_FUN_1e5dd0e06e0(lpWideCharStr);
          return (LPWSTR)0x0;
        }
      }
    }
  }
  return lpWideCharStr;
}

