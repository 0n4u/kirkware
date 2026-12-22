// RVA 0x3ec4e0  size 32 B  kind function
// class -
// symbol sub_1E5DCFEC4E0  category unclassified
// body is Hex-Rays output, unmodified: 003ec4e0.c
// RVA 0x3EC4E0  EA 0x1E5DCFEC4E0  size 32
// name sub_1E5DCFEC4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEC4E0(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[3];
  if ( (*(_BYTE *)(*a1 + 8LL) & 0xA) == 0xA )
    return v1 + 840;
  else
    return v1 + 728;
}

