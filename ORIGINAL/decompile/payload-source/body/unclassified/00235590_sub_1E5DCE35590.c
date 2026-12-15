// RVA 0x235590  size 99 B  kind function
// class -
// symbol sub_1E5DCE35590  category unclassified
// body is Hex-Rays output, unmodified: 00235590.c
// RVA 0x235590  EA 0x1E5DCE35590  size 99
// name sub_1E5DCE35590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE35590(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // r9
  unsigned __int64 v3; // rax

  v2 = *(_QWORD **)(a1 + 672);
  v3 = (__int64)(*(_QWORD *)(a1 + 680) - (_QWORD)v2) >> 4;
  while ( (__int64)v3 > 0 )
  {
    if ( v2[2 * (v3 >> 1)] >= a2 )
    {
      v3 >>= 1;
    }
    else
    {
      v2 += 2 * (v3 >> 1) + 2;
      v3 += -1LL - (v3 >> 1);
    }
  }
  if ( v2 == *(_QWORD **)(a1 + 680) || a2 != *v2 )
    return 0;
  else
    return v2[1];
}

