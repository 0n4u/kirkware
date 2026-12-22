// RVA 0x210150  size 213 B  kind function
// class -
// symbol sub_1E5DCE10150  category unknown
// body is Hex-Rays output, unmodified: 00210150.c
// RVA 0x210150  EA 0x1E5DCE10150  size 213
// name sub_1E5DCE10150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE10150(__int64 a1, int a2, int a3, float *a4, __int64 a5)
{
  if ( (unsigned int)(a3 - 4) <= 1 )
    return sub_1E5DCDC65B0(a1, a2, a5, *(unsigned int *)a4);
  if ( (unsigned int)(a3 - 6) <= 1 )
    return sub_1E5DCDC65B0(a1, a2, a5, *(_QWORD *)a4);
  switch ( a3 )
  {
    case 8:
      return sub_1E5DCDC65B0(a1, a2, a5, *a4);
    case 9:
      return sub_1E5DCDC65B0(a1, a2, a5, *(_QWORD *)a4);
    case 0:
      return sub_1E5DCDC65B0(a1, a2, a5, (unsigned int)*(char *)a4);
    case 1:
      return sub_1E5DCDC65B0(a1, a2, a5, *(unsigned __int8 *)a4);
    case 2:
      return sub_1E5DCDC65B0(a1, a2, a5, (unsigned int)*(__int16 *)a4);
    case 3:
      return sub_1E5DCDC65B0(a1, a2, a5, *(unsigned __int16 *)a4);
  }
  return 0;
}

