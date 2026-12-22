// RVA 0x4c17e0  size 335 B  kind function
// class -
// symbol sub_1E5DD0C17E0  category crt-stl
// body is Hex-Rays output, unmodified: 004c17e0.c
// RVA 0x4C17E0  EA 0x1E5DD0C17E0  size 335
// name sub_1E5DD0C17E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

FARPROC __fastcall sub_1E5DD0C17E0(unsigned int a1, const CHAR *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int *v6; // rbp
  FARPROC result; // rax
  __int64 v9; // rsi
  HMODULE Library; // rbx
  const WCHAR *v11; // r15

  v4 = a1;
  v6 = a3;
  result = (FARPROC)qword_1E5DD3E5840[a1];
  if ( result == (FARPROC)-1LL )
    return nullptr;
  if ( !result )
  {
    if ( a3 == a4 )
      goto LABEL_13;
    while ( 1 )
    {
      v9 = *v6;
      Library = (HMODULE)qword_1E5DD3E5828[v9];
      if ( Library )
      {
        if ( Library != (HMODULE)-1LL )
          goto LABEL_18;
      }
      else
      {
        v11 = off_1E5DD1F4F80[v9];
        Library = LoadLibraryExW(v11, nullptr, 0x800u);
        if ( Library
          || GetLastError() == 87
          && (unsigned int)sub_1E5DD0D43E0(v11, L"api-ms-", 7)
          && (Library = LoadLibraryExW(v11, nullptr, 0)) != nullptr )
        {
          if ( _InterlockedExchange64(&qword_1E5DD3E5828[v9], (__int64)Library) )
            FreeLibrary(Library);
LABEL_18:
          result = GetProcAddress(Library, a2);
          if ( result )
          {
            _InterlockedExchange64(&qword_1E5DD3E5840[v4], (__int64)result);
            return result;
          }
LABEL_13:
          _InterlockedExchange64(&qword_1E5DD3E5840[v4], -1);
          return nullptr;
        }
        _InterlockedExchange64(&qword_1E5DD3E5828[v9], -1);
      }
      if ( ++v6 == a4 )
        goto LABEL_13;
    }
  }
  return result;
}

