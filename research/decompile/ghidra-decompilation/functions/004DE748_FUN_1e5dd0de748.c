/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de748
 * RVA: 0x4DE748
 * Ghidra symbol: FUN_1e5dd0de748
 * Signature: undefined FUN_1e5dd0de748(void)
 */

__acrt_ptd * FUN_1e5dd0de748(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  __acrt_ptd *lpFlsData;
  
  dwErrCode = GetLastError();
  BVar1 = FlsSetValue(DAT_1e5dd2f9280,&DAT_ffffffffffffffff);
  if (BVar1 != 0) {
    lpFlsData = (__acrt_ptd *)_calloc_base(1);
    if (lpFlsData != (__acrt_ptd *)0x0) {
      BVar1 = FlsSetValue(DAT_1e5dd2f9280,lpFlsData);
      if (BVar1 == 0) {
        FlsSetValue(DAT_1e5dd2f9280,(PVOID)0x0);
        FUN_1e5dd0e06e0(lpFlsData);
        lpFlsData = (__acrt_ptd *)0x0;
      }
      else {
        construct_ptd_array(lpFlsData);
        FUN_1e5dd0e06e0(0);
      }
      SetLastError(dwErrCode);
      return lpFlsData;
    }
    FlsSetValue(DAT_1e5dd2f9280,(PVOID)0x0);
    FUN_1e5dd0e06e0(0);
  }
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}

