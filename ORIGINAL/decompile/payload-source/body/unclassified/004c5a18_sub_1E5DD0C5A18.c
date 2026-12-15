// RVA 0x4c5a18  size 222 B  kind function
// class -
// symbol sub_1E5DD0C5A18  category unclassified
// body is Hex-Rays output, unmodified: 004c5a18.c
// RVA 0x4C5A18  EA 0x1E5DD0C5A18  size 222
// name sub_1E5DD0C5A18
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

HANDLE __fastcall sub_1E5DD0C5A18(
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPCWSTR lpModuleName,
        __int64 a4,
        DWORD dwCreationFlags,
        DWORD *a6)
{
  __int64 v6; // rdi
  SIZE_T v7; // rsi
  _QWORD *v10; // rbx
  HANDLE v11; // rdx
  DWORD LastError; // eax
  void *v13; // rcx
  HMODULE v14; // rcx
  DWORD ThreadId; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  v7 = (unsigned int)dwStackSize;
  if ( lpModuleName )
  {
    v10 = (_QWORD *)sub_1E5DD0C59B4(lpModuleName, a4);
    if ( v10 )
    {
      ThreadId = 0;
      v11 = CreateThread(
              lpThreadAttributes,
              v7,
              (LPTHREAD_START_ROUTINE)sub_1E5DD0C58E8,
              v10,
              dwCreationFlags,
              &ThreadId);
      if ( v11 )
      {
        if ( a6 )
          *a6 = ThreadId;
        return v11;
      }
      else
      {
        LastError = GetLastError();
        sub_1E5DD0C5C00(LastError);
        v13 = (void *)v10[2];
        if ( v13 )
          CloseHandle(v13);
        v14 = (HMODULE)v10[3];
        if ( v14 )
          FreeLibrary(v14);
        sub_1E5DD0E06E0(v10);
      }
    }
    return (HANDLE)v6;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70(lpThreadAttributes, dwStackSize, 0, a4) = 22;
    sub_1E5DD0C1FD4();
    return nullptr;
  }
}

