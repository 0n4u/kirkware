// RVA 0x27f180  size 246 B  kind function
// class -
// symbol sub_1E5DCE7F180  category unclassified
// body is Hex-Rays output, unmodified: 0027f180.c
// RVA 0x27F180  EA 0x1E5DCE7F180  size 246
// name sub_1E5DCE7F180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCE7F180(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v3; // rdi
  __int64 v5; // rbx
  char *v6; // rsi

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 24;
    v6 = (char *)a3 - a1;
    do
    {
      *v3 = 0;
      *(_QWORD *)&v6[v5 - 8] = 0;
      *(_QWORD *)&v6[v5] = 0;
      *v3 = *(_OWORD *)(v5 - 24);
      v3[1] = *(_OWORD *)(v5 - 8);
      *(_QWORD *)v5 = 15;
      *(_BYTE *)(v5 - 24) = 0;
      *(_QWORD *)(v5 - 8) = 0;
      *(_OWORD *)&v6[v5 + 8] = 0;
      *(_QWORD *)&v6[v5 + 24] = 0;
      *(_QWORD *)&v6[v5 + 32] = 0;
      *(_OWORD *)&v6[v5 + 8] = *(_OWORD *)(v5 + 8);
      *(_OWORD *)&v6[v5 + 24] = *(_OWORD *)(v5 + 24);
      *(_BYTE *)(v5 + 8) = 0;
      *(_QWORD *)(v5 + 24) = 0;
      *(_QWORD *)(v5 + 32) = 15;
      *(_QWORD *)&v6[v5 + 96] = 0;
      sub_1E5DCCD4630((__int64)&v6[v5 + 40], v5 + 40);
      v3 = (_OWORD *)((char *)v3 + 136);
      v6[v5 + 104] = *(_BYTE *)(v5 + 104);
      v5 += 136;
    }
    while ( v5 - 24 != a2 );
  }
  return v3;
}

