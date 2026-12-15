// RVA 0x406200  size 415 B  kind function
// class -
// symbol sub_1E5DD006200  category unclassified
// body is Hex-Rays output, unmodified: 00406200.c
// RVA 0x406200  EA 0x1E5DD006200  size 415
// name sub_1E5DD006200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

HMODULE __fastcall sub_1E5DD006200(const WCHAR *a1)
{
  HMODULE v2; // rbp
  HMODULE result; // rax
  HMODULE v4; // rdi
  FARPROC ProcAddress; // r14
  UINT SystemDirectoryW; // eax
  UINT v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rdx
  WCHAR *v10; // rax
  WCHAR *v11; // rsi
  __int64 v12; // rax
  char *v14; // rdi
  WCHAR v15; // ax
  HMODULE LibraryW; // rax

  v2 = nullptr;
  result = GetModuleHandleW(L"kernel32");
  v4 = result;
  if ( result )
  {
    ProcAddress = GetProcAddress(result, "LoadLibraryExW");
    if ( sub_1E5DD0D6240(a1, L"\\/") )
    {
      if ( ProcAddress )
        return (HMODULE)((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))ProcAddress)(a1, 0, 8);
      else
        return LoadLibraryW(a1);
    }
    else if ( ProcAddress && GetProcAddress(v4, "AddDllDirectory") )
    {
      return (HMODULE)((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))ProcAddress)(a1, 0, 2048);
    }
    else
    {
      SystemDirectoryW = GetSystemDirectoryW(nullptr, 0);
      v7 = SystemDirectoryW;
      if ( SystemDirectoryW )
      {
        v8 = -1;
        v9 = -1;
        do
          ++v9;
        while ( a1[v9] );
        v10 = (WCHAR *)off_1E5DD2F6D98(2 * (v9 + SystemDirectoryW + 1));
        v11 = v10;
        if ( v10 && GetSystemDirectoryW(v10, v7) )
        {
          v12 = -1;
          while ( v11[++v12] != 0 )
            ;
          *(_DWORD *)&v11[v12] = 92;
          do
            ++v8;
          while ( v11[v8] );
          v14 = (char *)v11 + 2 * v8 - (_QWORD)a1;
          do
          {
            v15 = *a1;
            *(_WORD *)&v14[(_QWORD)a1] = *a1;
            ++a1;
          }
          while ( v15 );
          if ( ProcAddress )
            LibraryW = (HMODULE)((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64))ProcAddress)(v11, 0, 8);
          else
            LibraryW = LoadLibraryW(v11);
          v2 = LibraryW;
        }
        off_1E5DD2F6DA0(v11);
      }
      return v2;
    }
  }
  return result;
}

