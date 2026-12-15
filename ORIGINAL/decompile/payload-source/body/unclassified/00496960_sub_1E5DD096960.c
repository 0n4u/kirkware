// RVA 0x496960  size 36 B  kind function
// class -
// symbol sub_1E5DD096960  category unclassified
// body is Hex-Rays output, unmodified: 00496960.c
// RVA 0x496960  EA 0x1E5DD096960  size 36
// name sub_1E5DD096960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD096960(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  if ( a3 < 6 )
    return 10;
  *(_QWORD *)(a1 + 696) = a3;
  *(_QWORD *)(a1 + 704) = a2;
  *(_BYTE *)(a1 + 2935) = 0;
  return 0;
}

