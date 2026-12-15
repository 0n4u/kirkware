/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8060
 * RVA: 0x3E8060
 * Ghidra symbol: FUN_1e5dcfe8060
 * Signature: undefined FUN_1e5dcfe8060(void)
 */

bool FUN_1e5dcfe8060(wchar_t *param_1,longlong *param_2)

{
  wchar_t wVar1;
  int iVar2;
  DWORD DVar3;
  wchar_t *lpBuffer;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  lpBuffer = (wchar_t *)0x0;
  *param_2 = 0;
  iVar2 = wcsncmp(param_1,L"\\\\?\\",4);
  if (iVar2 != 0) {
    DVar3 = GetFullPathNameW(param_1,0,(LPWSTR)0x0,(LPWSTR *)0x0);
    uVar6 = (ulonglong)DVar3;
    if ((uVar6 - 0x105 < 0x7efb) &&
       (lpBuffer = (wchar_t *)_malloc_base(uVar6 * 2), lpBuffer != (wchar_t *)0x0)) {
      DVar3 = GetFullPathNameW(param_1,DVar3,lpBuffer,(LPWSTR *)0x0);
      uVar7 = (ulonglong)DVar3;
      if ((DVar3 != 0) && (uVar7 < uVar6)) {
        iVar2 = wcsncmp(lpBuffer,L"\\\\?\\",4);
        pwVar4 = lpBuffer;
        if (iVar2 != 0) {
          iVar2 = wcsncmp(lpBuffer,L"\\\\.\\",4);
          if (iVar2 == 0) {
            lpBuffer[2] = L'?';
          }
          else {
            iVar2 = wcsncmp(lpBuffer,L"\\\\.",3);
            if ((iVar2 == 0) || (iVar2 = wcsncmp(lpBuffer,L"\\\\?",3), iVar2 == 0))
            goto LAB_1e5dcfe8246;
            iVar2 = wcsncmp(lpBuffer,L"\\\\",2);
            if (iVar2 == 0) {
              if ((0x7fff < uVar7 + 7) ||
                 (pwVar4 = (wchar_t *)_malloc_base((uVar7 + 7) * 2), pwVar4 == (wchar_t *)0x0))
              goto LAB_1e5dcfe8246;
              FUN_1e5dd0d4420(pwVar4,L"\\\\?\\UNC\\",8);
              pwVar5 = lpBuffer + 2;
              do {
                wVar1 = *pwVar5;
                *(wchar_t *)
                 ((longlong)pwVar4 + (0x10 - (longlong)(lpBuffer + 2)) + (longlong)pwVar5) = wVar1;
                pwVar5 = pwVar5 + 1;
              } while (wVar1 != L'\0');
            }
            else {
              if ((0x7fff < uVar7 + 5) ||
                 (pwVar4 = (wchar_t *)_malloc_base((uVar7 + 5) * 2), pwVar4 == (wchar_t *)0x0))
              goto LAB_1e5dcfe8246;
              FUN_1e5dd0d4420(pwVar4,L"\\\\?\\",4);
              pwVar5 = lpBuffer;
              do {
                wVar1 = *pwVar5;
                *(wchar_t *)((longlong)pwVar4 + (8 - (longlong)lpBuffer) + (longlong)pwVar5) = wVar1
                ;
                pwVar5 = pwVar5 + 1;
              } while (wVar1 != L'\0');
            }
            thunk_FUN_1e5dd0e06e0(lpBuffer);
          }
        }
        *param_2 = (longlong)pwVar4;
        lpBuffer = (wchar_t *)0x0;
      }
    }
  }
LAB_1e5dcfe8246:
  thunk_FUN_1e5dd0e06e0(lpBuffer);
  return *param_2 != 0;
}

