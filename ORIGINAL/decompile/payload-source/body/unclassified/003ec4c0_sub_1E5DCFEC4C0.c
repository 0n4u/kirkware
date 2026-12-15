// RVA 0x3ec4c0  size 31 B  kind function
// class -
// symbol sub_1E5DCFEC4C0  category unclassified
// body is Hex-Rays output, unmodified: 003ec4c0.c
// RVA 0x3EC4C0  EA 0x1E5DCFEC4C0  size 31
// name sub_1E5DCFEC4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEC4C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = 1504;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 8LL) & 0xA) != 0xA )
    v2 = 1312;
  return a2 + v2;
}

