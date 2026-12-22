// RVA 0x4e2350  size 92 B  kind function
// class -
// symbol sub_1E5DD0E2350  category crt-stl
// body is Hex-Rays output, unmodified: 004e2350.c
// RVA 0x4E2350  EA 0x1E5DD0E2350  size 92
// name sub_1E5DD0E2350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD0E2350(double a1)
{
  __int64 v1; // rcx

  v1 = (*(_QWORD *)&a1 >> 52) & 0x7FFLL;
  if ( (_DWORD)v1 == 2047 )
    return ((*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) != 0) + 1;
  if ( (_DWORD)v1 )
    return -1;
  return (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) != 0 ? 0xFFFE : 0;
}

