/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0063a0
 * RVA: 0x4063A0
 * Ghidra symbol: FUN_1e5dd0063a0
 * Signature: undefined FUN_1e5dd0063a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dd0063a0(ulonglong param_1)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  UINT UVar4;
  undefined8 uVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  longlong lVar7;
  HMODULE hModule_00;
  FARPROC pFVar8;
  LPWSTR lpBuffer;
  longlong lVar9;
  wchar_t *pwVar10;
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1e8;
  if ((param_1 & 2) == 0) {
LAB_1e5dd006406:
    uVar5 = FUN_1e5dd0380d0();
    if ((int)uVar5 == 0) {
      hModule_00 = (HMODULE)0x0;
      hModule = GetModuleHandleW(L"kernel32");
      if (hModule == (HMODULE)0x0) {
        _DAT_1e5dd3e4110 = (HMODULE)0x0;
      }
      else {
        pFVar6 = GetProcAddress(hModule,"LoadLibraryExW");
        pwVar10 = L"iphlpapi.dll";
        lVar7 = FUN_1e5dd0d6240();
        if (lVar7 == 0) {
          if ((pFVar6 == (FARPROC)0x0) ||
             (pFVar8 = GetProcAddress(hModule,"AddDllDirectory"), pFVar8 == (FARPROC)0x0)) {
            UVar4 = GetSystemDirectoryW((LPWSTR)0x0,0);
            if (UVar4 != 0) {
              lpBuffer = (LPWSTR)(*(code *)PTR__malloc_base_1e5dd2f6d98)
                                           ((ulonglong)(UVar4 + 1) * 2 + 0x18);
              if ((lpBuffer != (LPWSTR)0x0) &&
                 (UVar4 = GetSystemDirectoryW(lpBuffer,UVar4), UVar4 != 0)) {
                lVar7 = -1;
                do {
                  lVar9 = lVar7 + 1;
                  lVar7 = lVar7 + 1;
                } while (lpBuffer[lVar9] != L'\0');
                (lpBuffer + lVar7)[0] = L'\\';
                (lpBuffer + lVar7)[1] = L'\0';
                lVar7 = -1;
                do {
                  lVar9 = lVar7;
                  lVar7 = lVar9 + 1;
                } while (lpBuffer[lVar7] != L'\0');
                do {
                  wVar1 = *pwVar10;
                  *(wchar_t *)((longlong)(lpBuffer + lVar9 + -0xf2ee8d8df7) + (longlong)pwVar10) =
                       wVar1;
                  pwVar10 = pwVar10 + 1;
                } while (wVar1 != L'\0');
                if (pFVar6 == (FARPROC)0x0) {
                  hModule_00 = LoadLibraryW(lpBuffer);
                }
                else {
                  hModule_00 = (HMODULE)(*pFVar6)(lpBuffer,0,8);
                }
              }
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lpBuffer);
            }
          }
          else {
            hModule_00 = (HMODULE)(*pFVar6)(L"iphlpapi.dll",0,0x800);
          }
        }
        else if (pFVar6 == (FARPROC)0x0) {
          hModule_00 = LoadLibraryW(L"iphlpapi.dll");
        }
        else {
          hModule_00 = (HMODULE)(*pFVar6)(L"iphlpapi.dll",0,8);
        }
        _DAT_1e5dd3e4110 = hModule_00;
        if ((hModule_00 != (HMODULE)0x0) &&
           (pFVar6 = GetProcAddress(hModule_00,"if_nametoindex"), pFVar6 != (FARPROC)0x0)) {
          DAT_1e5dd3e4108 = pFVar6;
        }
      }
      local_1c8 = 3;
      cVar2 = FUN_1e5dd016060(6,0,0,2);
      DAT_1e5dd781524 = cVar2 != '\0';
      QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1e5dd781528);
      uVar5 = 0;
    }
    return uVar5;
  }
  iVar3 = WSAStartup(0x202,&local_1b8);
  if (iVar3 == 0) {
    if (((char)local_1b8.wVersion == '\x02') && ((char)(local_1b8.wVersion >> 8) == '\x02'))
    goto LAB_1e5dd006406;
    WSACleanup();
  }
  return 2;
}

