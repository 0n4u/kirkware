// RVA 0x4e44e0  size 122 B  kind function
// class -
// symbol sub_1E5DD0E44E0  category crt-stl
// body is Hex-Rays output, unmodified: 004e44e0.c
// RVA 0x4E44E0  EA 0x1E5DD0E44E0  size 122
// name sub_1E5DD0E44E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0E44E0(LPVOID lpMem, SIZE_T dwBytes)
{
  LPVOID result; // rax

  if ( !lpMem )
    return sub_1E5DD0E0740(dwBytes);
  if ( !dwBytes )
  {
    sub_1E5DD0E06E0(lpMem);
    return nullptr;
  }
  if ( dwBytes > 0xFFFFFFFFFFFFFFE0uLL )
  {
LABEL_6:
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  while ( 1 )
  {
    result = HeapReAlloc(HeapHandle, 0, lpMem, dwBytes);
    if ( result )
      return result;
    if ( !(unsigned int)sub_1E5DD0ED330() || !(unsigned int)sub_1E5DD0D85A0(dwBytes) )
      goto LABEL_6;
  }
}

