// RVA 0x511440  size 66 B  kind function
// class -
// symbol sub_1E5DD111440  category unclassified
// body is Hex-Rays output, unmodified: 00511440.c
// RVA 0x511440  EA 0x1E5DD111440  size 66
// name sub_1E5DD111440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111440(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  _BYTE *v5; // rbx

  if ( a4 < 2 )
    return 4294946944LL;
  v4 = *(unsigned __int8 *)*a3;
  v5 = (_BYTE *)(*a3 + 1LL);
  *a3 = v5;
  if ( !(_BYTE)v4 || v4 > a4 - 1 )
    return 4294946944LL;
  *a3 = &v5[v4];
  return sub_1E5DD110AE0(a1, a2, v5, (unsigned int)v4);
}

