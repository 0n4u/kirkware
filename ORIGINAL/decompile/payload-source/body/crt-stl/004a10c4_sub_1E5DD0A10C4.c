// RVA 0x4a10c4  size 48 B  kind function
// class -
// symbol sub_1E5DD0A10C4  category crt-stl
// body is Hex-Rays output, unmodified: 004a10c4.c
// RVA 0x4A10C4  EA 0x1E5DD0A10C4  size 48
// name sub_1E5DD0A10C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A10C4(void *a1, WCHAR *a2, DWORD a3, DWORD a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]

  LODWORD(v5) = GetFinalPathNameByHandleW(a1, a2, a3, a4);
  if ( (_DWORD)v5 )
    HIDWORD(v5) = 0;
  else
    HIDWORD(v5) = GetLastError();
  return v5;
}

