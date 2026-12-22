// RVA 0x4a10f4  size 51 B  kind function
// class -
// symbol sub_1E5DD0A10F4  category unclassified
// body is Hex-Rays output, unmodified: 004a10f4.c
// RVA 0x4A10F4  EA 0x1E5DD0A10F4  size 51
// name sub_1E5DD0A10F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A10F4(const WCHAR *a1, DWORD a2, WCHAR *a3)
{
  __int64 v4; // [rsp+48h] [rbp+20h]

  LODWORD(v4) = GetFullPathNameW(a1, a2, a3, nullptr);
  if ( (_DWORD)v4 )
    HIDWORD(v4) = 0;
  else
    HIDWORD(v4) = GetLastError();
  return v4;
}

