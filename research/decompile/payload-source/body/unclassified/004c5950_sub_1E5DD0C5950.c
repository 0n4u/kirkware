// RVA 0x4c5950  size 97 B  kind function
// class -
// symbol sub_1E5DD0C5950  category unclassified
// body is Hex-Rays output, unmodified: 004c5950.c
// RVA 0x4C5950  EA 0x1E5DD0C5950  size 97
// name sub_1E5DD0C5950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD0C5950(DWORD dwExitCode)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  char *v4; // rcx
  HMODULE v5; // rcx

  v2 = sub_1E5DD0DE918();
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 960);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 32) )
        sub_1E5DD0E2E64();
      v4 = *(char **)(v3 + 16);
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      v5 = *(HMODULE *)(v3 + 24);
      if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        FreeLibraryAndExitThread(v5, dwExitCode);
    }
  }
  ExitThread(dwExitCode);
}

