// RVA 0xcf2d0  size 206 B  kind function
// class -
// symbol sub_1E5DCCCF2D0  category unclassified
// body is Hex-Rays output, unmodified: 000cf2d0.c
// RVA 0xCF2D0  EA 0x1E5DCCCF2D0  size 206
// name sub_1E5DCCCF2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCF2D0(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // r8
  __int64 **v6; // rdx
  __int64 *i; // rcx
  __int64 v8; // rcx
  __int64 j; // rax

  *a1 = 0;
  a1[1] = 0;
  v4 = sub_1E5DD09BEE4(72);
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  *a1 = v4;
  *(_QWORD *)(*a1 + 8) = sub_1E5DCCD5040(a1, *(_QWORD *)(*a2 + 8LL), v4);
  a1[1] = a2[1];
  v5 = (_QWORD *)*a1;
  v6 = *(__int64 ***)(*a1 + 8);
  if ( *((_BYTE *)v6 + 25) )
  {
    *v5 = v5;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    for ( i = *v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v6 = (__int64 **)i;
    *v5 = v6;
    v8 = *(_QWORD *)(*a1 + 8);
    for ( j = *(_QWORD *)(v8 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v8 = j;
    *(_QWORD *)(*a1 + 16) = v8;
  }
  return a1;
}

