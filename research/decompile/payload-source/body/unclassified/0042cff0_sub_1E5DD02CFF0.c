// RVA 0x42cff0  size 25 B  kind function
// class -
// symbol sub_1E5DD02CFF0  category unclassified
// body is Hex-Rays output, unmodified: 0042cff0.c
// RVA 0x42CFF0  EA 0x1E5DD02CFF0  size 25
// name sub_1E5DD02CFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02CFF0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  result = 3;
  *a2 = 0;
  if ( *(_QWORD *)(v2 + 1712) )
    return 0;
  return result;
}

