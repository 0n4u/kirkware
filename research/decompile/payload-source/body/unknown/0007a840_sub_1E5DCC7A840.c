// RVA 0x7a840  size 208 B  kind function
// class -
// symbol sub_1E5DCC7A840  category unknown
// body is Hex-Rays output, unmodified: 0007a840.c
// RVA 0x7A840  EA 0x1E5DCC7A840  size 208
// name sub_1E5DCC7A840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7A840(__m128i *a1, __m128i *a2)
{
  int *v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  char *v7; // rbx
  int *v8; // rax
  int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __m128i *v13; // rax

  v4 = (int *)a1;
  v5 = a1[1].m128i_u64[1];
  if ( v5 > 7 )
    v4 = (int *)a1->m128i_i64[0];
  v6 = a1[1].m128i_u64[0];
  v7 = (char *)v4 + 2 * v6;
  v8 = sub_1E5DCC7A4E0(v4, v7);
  if ( v8 != (int *)v7 )
  {
    do
    {
      v10 = *(unsigned __int16 *)v8;
      if ( (_WORD)v10 != 92 && (_WORD)v10 != 47 )
        break;
      v8 = (int *)((char *)v8 + 2);
    }
    while ( v8 != (int *)v7 );
    if ( v8 != (int *)v7 )
    {
      do
      {
        v9 = (int *)(v7 - 2);
        v10 = *((unsigned __int16 *)v7 - 1);
        if ( (_WORD)v10 == 92 )
          break;
        if ( (_WORD)v10 == 47 )
          break;
        v7 -= 2;
      }
      while ( v8 != v9 );
    }
  }
  v12 = (v7 - (char *)v4) >> 1;
  if ( v6 < v12 )
    sub_1E5DCC20E30(v10, v9, v11);
  a1[1].m128i_i64[0] = v12;
  v13 = a1;
  if ( v5 > 7 )
    v13 = (__m128i *)a1->m128i_i64[0];
  v13->m128i_i16[v12] = 0;
  return sub_1E5DCC7A660(a1, a2);
}

