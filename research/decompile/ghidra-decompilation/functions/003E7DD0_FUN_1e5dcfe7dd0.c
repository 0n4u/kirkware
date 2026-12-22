/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7dd0
 * RVA: 0x3E7DD0
 * Ghidra symbol: FUN_1e5dcfe7dd0
 * Signature: undefined FUN_1e5dcfe7dd0(void)
 */

LPSTR FUN_1e5dcfe7dd0(LPCWSTR param_1)

{
  int iVar1;
  LPSTR lpMultiByteStr;
  
  lpMultiByteStr = (LPSTR)0x0;
  if (param_1 != (LPCWSTR)0x0) {
    iVar1 = WideCharToMultiByte(0xfde9,0,param_1,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    lpMultiByteStr = (LPSTR)0x0;
    if (((0 < iVar1) &&
        (lpMultiByteStr = (LPSTR)_malloc_base((longlong)iVar1), lpMultiByteStr != (LPSTR)0x0)) &&
       (iVar1 = WideCharToMultiByte(0xfde9,0,param_1,-1,lpMultiByteStr,iVar1,(LPCSTR)0x0,(LPBOOL)0x0
                                   ), iVar1 == 0)) {
      thunk_FUN_1e5dd0e06e0(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
  }
  return lpMultiByteStr;
}

