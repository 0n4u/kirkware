// RVA 0x149900  size 286 B  kind function
// class -
// symbol sub_1E5DCD49900  category unclassified
// body is Hex-Rays output, unmodified: 00149900.c
// RVA 0x149900  EA 0x1E5DCD49900  size 286
// name sub_1E5DCD49900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD49900(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // rsi
  _QWORD *v12; // [rsp+20h] [rbp-38h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  v4 = a2[3];
  v5 = v4 + a2[4];
  v12 = (_QWORD *)sub_1E5DD09BEE4(16);
  *v12 = a1;
  v12[1] = 0;
  *a1 = v12;
  if ( v4 != v5 )
  {
    v6 = a1[4];
    do
    {
      v7 = *(_QWORD *)(a2[1] + 8 * (v4 & (a2[2] - 1LL)));
      if ( a1[2] <= (unsigned __int64)(v6 + 1) )
        sub_1E5DCD4AE60(a1);
      v8 = a1[2] - 1LL;
      a1[3] &= v8;
      v9 = a1[4] + a1[3];
      v10 = 8 * (v8 & v9);
      if ( !*(_QWORD *)(v10 + a1[1]) )
        *(_QWORD *)(v10 + a1[1]) = sub_1E5DD09BEE4(152);
      sub_1E5DCD3D260(*(_QWORD *)(a1[1] + 8 * (v9 & (a1[2] - 1LL))), v7);
      v6 = a1[4] + 1LL;
      a1[4] = v6;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return a1;
}

