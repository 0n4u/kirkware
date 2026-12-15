// RVA 0x2439a0  size 231 B  kind function
// class -
// symbol sub_1E5DCE439A0  category unclassified
// body is Hex-Rays output, unmodified: 002439a0.c
// RVA 0x2439A0  EA 0x1E5DCE439A0  size 231
// name sub_1E5DCE439A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE439A0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r11
  __int64 v6; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v9; // rcx

  v5 = (a3 - 1) >> 1;
  v6 = a2;
  for ( i = a2; i < v5; a2 = i )
  {
    i = 2 * i + 2LL - (*(_QWORD *)(a1 + 16 * (2 * i + 2)) < *(_QWORD *)(a1 + 16 * (2 * i + 1)));
    result = 2 * i;
    *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * a3 - 16);
    a2 = a3 - 1;
  }
  if ( v6 < a2 )
  {
    do
    {
      result = *a4;
      v9 = (a2 - 1) >> 1;
      if ( *(_QWORD *)(a1 + 16 * v9) >= (unsigned __int64)*a4 )
        break;
      *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * ((a2 - 1) >> 1));
      a2 = (a2 - 1) >> 1;
    }
    while ( v6 < v9 );
  }
  *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)a4;
  return result;
}

