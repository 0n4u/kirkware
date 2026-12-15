/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be400
 * RVA: 0x4BE400
 * Ghidra symbol: FUN_1e5dd0be400
 * Signature: undefined FUN_1e5dd0be400(void)
 */

longlong FUN_1e5dd0be400(void)

{
  DWORD dwErrCode;
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_1e5dd2f8f90 == -1) {
    lVar3 = 0;
  }
  else {
    dwErrCode = GetLastError();
    lVar2 = __vcrt_FlsGetValue(DAT_1e5dd2f8f90);
    lVar4 = 0;
    lVar3 = lVar4;
    if (((lVar2 != -1) && (lVar3 = lVar2, lVar2 == 0)) &&
       (iVar1 = __vcrt_FlsSetValue(DAT_1e5dd2f8f90), lVar3 = lVar4, iVar1 != 0)) {
      lVar3 = _calloc_base(1);
      if ((lVar3 == 0) || (iVar1 = __vcrt_FlsSetValue(DAT_1e5dd2f8f90,lVar3), iVar1 == 0)) {
        __vcrt_FlsSetValue(DAT_1e5dd2f8f90,0);
        lVar2 = lVar3;
      }
      else {
        *(undefined4 *)(lVar3 + 0x78) = 0xfffffffe;
        lVar2 = lVar4;
        lVar4 = lVar3;
      }
      thunk_FUN_1e5dd0e06e0(lVar2);
      lVar3 = lVar4;
    }
    SetLastError(dwErrCode);
  }
  return lVar3;
}

