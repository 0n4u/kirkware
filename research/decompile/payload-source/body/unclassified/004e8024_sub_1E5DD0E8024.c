// RVA 0x4e8024  size 39 B  kind function
// class -
// symbol sub_1E5DD0E8024  category unclassified
// body is Hex-Rays output, unmodified: 004e8024.c
// RVA 0x4E8024  EA 0x1E5DD0E8024  size 39
// name sub_1E5DD0E8024
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E8024(const WCHAR *a1)
{
  DWORD LastError; // eax

  if ( DeleteFileW(a1) )
    return 0;
  LastError = GetLastError();
  sub_1E5DD0C5C00(LastError);
  return 0xFFFFFFFFLL;
}

