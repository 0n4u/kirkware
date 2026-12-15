// RVA 0x3a99f0  size 56 B  kind function
// class -
// symbol sub_1E5DCFA99F0  category unclassified
// body is Hex-Rays output, unmodified: 003a99f0.c
// RVA 0x3A99F0  EA 0x1E5DCFA99F0  size 56
// name sub_1E5DCFA99F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA99F0(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = (_QWORD *)sub_1E5DCF75B70(*(_QWORD *)(a1 + 8), (__int64)"truetype");
  if ( !v2 )
    return 11;
  *(_QWORD *)(a1 + 56) = *v2;
  return 0;
}

