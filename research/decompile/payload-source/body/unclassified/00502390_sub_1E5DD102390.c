// RVA 0x502390  size 142 B  kind function
// class -
// symbol sub_1E5DD102390  category unclassified
// body is Hex-Rays output, unmodified: 00502390.c
// RVA 0x502390  EA 0x1E5DD102390  size 142
// name sub_1E5DD102390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102390(__int64 a1, UCHAR *a2, unsigned __int64 a3, _QWORD *a4)
{
  unsigned __int64 v5; // rbx
  ULONG v7; // edi

  *a4 = 0;
  v5 = a3;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    v7 = v5;
    if ( v5 > 0xFFFFFFFF )
      v7 = -1;
    if ( BCryptGenRandom(nullptr, a2, v7, 2u) < 0 )
      break;
    *a4 += v7;
    v5 -= v7;
    if ( !v5 )
      return 0;
  }
  return 4294967236LL;
}

