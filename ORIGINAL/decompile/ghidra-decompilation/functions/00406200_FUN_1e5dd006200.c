/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006200
 * RVA: 0x406200
 * Ghidra symbol: FUN_1e5dd006200
 * Signature: undefined FUN_1e5dd006200(void)
 */

HMODULE FUN_1e5dd006200(LPCWSTR param_1)

{
  WCHAR WVar1;
  longlong lVar2;
  UINT UVar3;
  HMODULE pHVar4;
  FARPROC UNRECOVERED_JUMPTABLE_00;
  longlong lVar5;
  FARPROC pFVar6;
  LPWSTR lpBuffer;
  HMODULE pHVar7;
  longlong lVar8;
  
  pHVar7 = (HMODULE)0x0;
  pHVar4 = GetModuleHandleW(L"kernel32");
  if (pHVar4 == (HMODULE)0x0) {
    return (HMODULE)0x0;
  }
  UNRECOVERED_JUMPTABLE_00 = GetProcAddress(pHVar4,"LoadLibraryExW");
  lVar5 = FUN_1e5dd0d6240();
  if (lVar5 == 0) {
    if ((UNRECOVERED_JUMPTABLE_00 != (FARPROC)0x0) &&
       (pFVar6 = GetProcAddress(pHVar4,"AddDllDirectory"), pFVar6 != (FARPROC)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0062bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pHVar4 = (HMODULE)(*UNRECOVERED_JUMPTABLE_00)(param_1,0,0x800);
      return pHVar4;
    }
    UVar3 = GetSystemDirectoryW((LPWSTR)0x0,0);
    if (UVar3 != 0) {
      lVar8 = -1;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (param_1[lVar5] != L'\0');
      lpBuffer = (LPWSTR)(*(code *)PTR__malloc_base_1e5dd2f6d98)
                                   (((ulonglong)(UVar3 + 1) + lVar5) * 2);
      if ((lpBuffer != (LPWSTR)0x0) && (UVar3 = GetSystemDirectoryW(lpBuffer,UVar3), UVar3 != 0)) {
        lVar5 = -1;
        do {
          lVar2 = lVar5 + 1;
          lVar5 = lVar5 + 1;
        } while (lpBuffer[lVar2] != L'\0');
        (lpBuffer + lVar5)[0] = L'\\';
        (lpBuffer + lVar5)[1] = L'\0';
        do {
          lVar8 = lVar8 + 1;
        } while (lpBuffer[lVar8] != L'\0');
        lVar5 = lVar8 * 2 - (longlong)param_1;
        do {
          WVar1 = *param_1;
          *(WCHAR *)((longlong)param_1 + lVar5 + (longlong)lpBuffer) = WVar1;
          param_1 = param_1 + 1;
        } while (WVar1 != L'\0');
        if (UNRECOVERED_JUMPTABLE_00 == (FARPROC)0x0) {
          pHVar7 = LoadLibraryW(lpBuffer);
        }
        else {
          pHVar7 = (HMODULE)(*UNRECOVERED_JUMPTABLE_00)(lpBuffer,0,8);
        }
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lpBuffer);
    }
    return pHVar7;
  }
  if (UNRECOVERED_JUMPTABLE_00 == (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd006282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pHVar4 = LoadLibraryW(param_1);
    return pHVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd006273. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar4 = (HMODULE)(*UNRECOVERED_JUMPTABLE_00)(param_1,0,8);
  return pHVar4;
}

