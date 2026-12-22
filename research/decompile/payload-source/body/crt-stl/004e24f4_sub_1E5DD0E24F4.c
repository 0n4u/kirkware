// RVA 0x4e24f4  size 434 B  kind function
// class -
// symbol sub_1E5DD0E24F4  category crt-stl
// body is Hex-Rays output, unmodified: 004e24f4.c
// RVA 0x4E24F4  EA 0x1E5DD0E24F4  size 434
// name sub_1E5DD0E24F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

FARPROC __fastcall sub_1E5DD0E24F4(unsigned int a1, const CHAR *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // r12
  unsigned int *v6; // rsi
  __int64 v8; // rdi
  HMODULE Library; // rbx
  WCHAR *v10; // rbp
  FARPROC ProcAddress; // rbx
  __int64 v12; // rax
  DWORD flOldProtect; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  v6 = a3;
  if ( a3 == a4 )
  {
LABEL_12:
    ProcAddress = nullptr;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v8 = *v6;
    Library = (HMODULE)qword_1E5DD3E60E0[v8];
    if ( !Library )
      break;
    if ( Library != (HMODULE)-1LL )
      goto LABEL_20;
LABEL_11:
    if ( ++v6 == a4 )
      goto LABEL_12;
  }
  v10 = off_1E5DD1F7B80[v8];
  Library = LoadLibraryExW(v10, nullptr, 0x800u);
  if ( !Library
    && (GetLastError() != 87
     || !(unsigned int)sub_1E5DD0D43E0(v10, L"api-ms-", 7)
     || !(unsigned int)sub_1E5DD0D43E0(v10, L"ext-ms-", 7)
     || (Library = LoadLibraryExW(v10, nullptr, 0)) == nullptr) )
  {
    _InterlockedExchange64(&qword_1E5DD3E60E0[v8], -1);
    goto LABEL_11;
  }
  if ( _InterlockedExchange64(&qword_1E5DD3E60E0[v8], (__int64)Library) )
    FreeLibrary(Library);
LABEL_20:
  ProcAddress = GetProcAddress(Library, a2);
LABEL_13:
  sub_1E5DD0DBA18(14);
  flOldProtect = 0;
  if ( !VirtualProtect(qword_1E5DD7B8000, 0x100u, 4u, &flOldProtect) )
    goto LABEL_21;
  v12 = (__int64)ProcAddress;
  if ( !ProcAddress )
    v12 = -1;
  _InterlockedExchange64(&qword_1E5DD7B8000[v4], v12);
  if ( !VirtualProtect(qword_1E5DD7B8000, 0x100u, 2u, &flOldProtect) )
LABEL_21:
    sub_1E5DD0CEBC4();
  sub_1E5DD0DBA6C(14);
  return ProcAddress;
}

