// RVA 0x4a0d38  size 72 B  kind function
// class -
// symbol sub_1E5DD0A0D38  category crt-stl
// body is Hex-Rays output, unmodified: 004a0d38.c
// RVA 0x4A0D38  EA 0x1E5DD0A0D38  size 72
// name sub_1E5DD0A0D38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0D38(UINT a1, const CHAR *a2, int a3, WCHAR *lpWideCharStr, int cchWideChar)
{
  __int64 v6; // [rsp+30h] [rbp-18h]

  LODWORD(v6) = MultiByteToWideChar(a1, 8u, a2, a3, lpWideCharStr, cchWideChar);
  if ( (_DWORD)v6 )
    HIDWORD(v6) = 0;
  else
    HIDWORD(v6) = GetLastError();
  return v6;
}

