// RVA 0x4063a0  size 655 B  kind function
// class -
// symbol sub_1E5DD0063A0  category unclassified
// body is Hex-Rays output, unmodified: 004063a0.c
// RVA 0x4063A0  EA 0x1E5DD0063A0  size 655
// name sub_1E5DD0063A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0063A0(char a1)
{
  __int64 result; // rax
  HMODULE LibraryW; // rsi
  HMODULE ModuleHandleW; // rax
  HMODULE v4; // rdi
  const WCHAR *v5; // rbx
  FARPROC ProcAddress; // rbp
  UINT SystemDirectoryW; // eax
  UINT v8; // r14d
  WCHAR *v9; // rax
  WCHAR *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v14; // rcx
  WCHAR v15; // ax
  HMODULE v16; // rax
  FARPROC v17; // rax
  struct WSAData WSAData; // [rsp+30h] [rbp-1B8h] BYREF

  if ( (a1 & 2) != 0 )
  {
    if ( WSAStartup(0x202u, &WSAData) )
      return 2;
    if ( WSAData.wVersion != 514 )
    {
      WSACleanup();
      return 2;
    }
  }
  result = sub_1E5DD0380D0();
  if ( !(_DWORD)result )
  {
    LibraryW = nullptr;
    ModuleHandleW = GetModuleHandleW(L"kernel32");
    v4 = ModuleHandleW;
    if ( ModuleHandleW )
    {
      v5 = L"iphlpapi.dll";
      ProcAddress = GetProcAddress(ModuleHandleW, "LoadLibraryExW");
      if ( sub_1E5DD0D6240(L"iphlpapi.dll", L"\\/") )
      {
        if ( ProcAddress )
          LibraryW = (HMODULE)((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))ProcAddress)(
                                L"iphlpapi.dll",
                                0,
                                8);
        else
          LibraryW = LoadLibraryW(L"iphlpapi.dll");
      }
      else if ( ProcAddress && GetProcAddress(v4, "AddDllDirectory") )
      {
        LibraryW = (HMODULE)((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))ProcAddress)(
                              L"iphlpapi.dll",
                              0,
                              2048);
      }
      else
      {
        SystemDirectoryW = GetSystemDirectoryW(nullptr, 0);
        v8 = SystemDirectoryW;
        if ( SystemDirectoryW )
        {
          v9 = (WCHAR *)off_1E5DD2F6D98(2LL * (SystemDirectoryW + 1) + 24);
          v10 = v9;
          if ( v9 && GetSystemDirectoryW(v9, v8) )
          {
            v11 = -1;
            v12 = -1;
            while ( v10[++v12] != 0 )
              ;
            *(_DWORD *)&v10[v12] = 92;
            do
              ++v11;
            while ( v10[v11] );
            v14 = (char *)v10 + 2 * v11 - (_QWORD)L"iphlpapi.dll";
            do
            {
              v15 = *v5;
              *(const WCHAR *)((char *)v5 + (_QWORD)v14) = *v5;
              ++v5;
            }
            while ( v15 );
            if ( ProcAddress )
              v16 = (HMODULE)((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64))ProcAddress)(v10, 0, 8);
            else
              v16 = LoadLibraryW(v10);
            LibraryW = v16;
          }
          off_1E5DD2F6DA0(v10);
        }
      }
      qword_1E5DD3E4110 = (__int64)LibraryW;
      if ( LibraryW )
      {
        v17 = GetProcAddress(LibraryW, "if_nametoindex");
        if ( v17 )
          qword_1E5DD3E4108 = (__int64 (__fastcall *)(_QWORD))v17;
      }
    }
    else
    {
      qword_1E5DD3E4110 = 0;
    }
    byte_1E5DD781524 = (unsigned __int8)sub_1E5DD016060(6, 0, 0, 2, 3) != 0;
    QueryPerformanceFrequency(&Frequency);
    return 0;
  }
  return result;
}

