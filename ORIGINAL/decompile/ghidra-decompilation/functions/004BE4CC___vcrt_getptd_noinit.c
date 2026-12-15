/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be4cc
 * RVA: 0x4BE4CC
 * Ghidra symbol: __vcrt_getptd_noinit
 * Signature: undefined __vcrt_getptd_noinit(void)
 */

/* Library Function - Single Match
    __vcrt_getptd_noinit
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

longlong __vcrt_getptd_noinit(void)

{
  DWORD dwErrCode;
  longlong lVar1;
  
  if (DAT_1e5dd2f8f90 == -1) {
    lVar1 = 0;
  }
  else {
    dwErrCode = GetLastError();
    lVar1 = __vcrt_FlsGetValue(DAT_1e5dd2f8f90);
    SetLastError(dwErrCode);
    if (lVar1 == -1) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

