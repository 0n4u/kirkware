// RVA 0x4a100c  size 32 B  kind function
// class -
// symbol sub_1E5DD0A100C  category crt-stl
// body is Hex-Rays output, unmodified: 004a100c.c
// RVA 0x4A100C  EA 0x1E5DD0A100C  size 32
// name sub_1E5DD0A100C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD0A100C(void *a1, struct _WIN32_FIND_DATAW *a2)
{
  if ( FindNextFileW(a1, a2) )
    return 0;
  else
    return GetLastError();
}

