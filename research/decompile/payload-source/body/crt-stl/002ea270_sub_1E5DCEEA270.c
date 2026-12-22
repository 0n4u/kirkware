// RVA 0x2ea270  size 554 B  kind function
// class -
// symbol sub_1E5DCEEA270  category crt-stl
// body is Hex-Rays output, unmodified: 002ea270.c
// RVA 0x2EA270  EA 0x1E5DCEEA270  size 554
// name sub_1E5DCEEA270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCEEA270(const void **a1, const void **a2)
{
  const void **v2; // r8
  __m128i *v4; // r15
  __m128i v5; // xmm2
  __m128i *v6; // rsi
  __int64 v7; // rbp
  __m128i v8; // xmm1
  const void *v9; // rdx
  bool v10; // cc
  unsigned __int64 v11; // rbx
  __m128i *v12; // rcx
  size_t v13; // r8
  int v14; // eax
  const void **i; // rbx
  unsigned __int64 v16; // rdi
  const void *v17; // rdx
  __m128i *v18; // rcx
  size_t v19; // r8
  int v20; // eax
  void *v21; // rcx
  __int64 *v23; // rdi
  __m128i v24; // [rsp+30h] [rbp-68h] BYREF
  __m128i v25; // [rsp+40h] [rbp-58h]
  const void *v26; // [rsp+50h] [rbp-48h]
  unsigned __int64 v27; // [rsp+A0h] [rbp+8h]

  v2 = a2;
  if ( a1 != a2 )
  {
    v4 = (__m128i *)(a1 + 5);
    if ( a1 + 5 != a2 )
    {
      do
      {
        v5 = *v4;
        v6 = v4 + 2;
        v7 = (__int64)v4;
        v8 = v4[1];
        v9 = a1;
        v24 = *v4;
        v25 = v8;
        v4->m128i_i8[0] = 0;
        v4[1].m128i_i64[0] = 0;
        v4[1].m128i_i64[1] = 15;
        v10 = (unsigned __int64)a1[3] <= 0xF;
        v11 = (unsigned __int64)a1[2];
        v26 = (const void *)v4[2].m128i_i64[0];
        if ( !v10 )
          v9 = *a1;
        v12 = &v24;
        v13 = v8.m128i_i64[0];
        v27 = _mm_srli_si128(v8, 8).m128i_u64[0];
        if ( v27 > 0xF )
          v12 = (__m128i *)v5.m128i_i64[0];
        if ( v11 < v8.m128i_i64[0] )
          v13 = v11;
        v14 = memcmp(v12, v9, v13);
        if ( v14 )
        {
          if ( v14 >= 0 )
            goto LABEL_11;
        }
        else if ( v8.m128i_i64[0] >= v11 )
        {
LABEL_11:
          for ( i = (const void **)v4; ; v7 = (__int64)i )
          {
            v16 = (unsigned __int64)*(i - 3);
            i -= 5;
            v17 = i;
            if ( (unsigned __int64)i[3] > 0xF )
              v17 = *i;
            v18 = &v24;
            v19 = v8.m128i_i64[0];
            if ( v27 > 0xF )
              v18 = (__m128i *)v5.m128i_i64[0];
            if ( v16 < v8.m128i_i64[0] )
              v19 = v16;
            v20 = memcmp(v18, v17, v19);
            if ( v20 )
            {
              if ( v20 >= 0 )
                goto LABEL_20;
            }
            else if ( v8.m128i_i64[0] >= v16 )
            {
LABEL_20:
              sub_1E5DCC1EB30(v7, (__int64)&v24);
              *(_QWORD *)(v7 + 32) = v26;
              goto LABEL_21;
            }
            sub_1E5DCC1EB30(v7, (__int64)i);
            *(_QWORD *)(v7 + 32) = i[4];
          }
        }
        if ( v4 != (__m128i *)a1 )
        {
          do
          {
            v23 = (__int64 *)v6;
            v6 = (__m128i *)((char *)v6 - 40);
            sub_1E5DCC1EB30((__int64)&v6->m128i_i64[1], (__int64)v6[-2].m128i_i64);
            *v23 = v6->m128i_i64[0];
          }
          while ( &v6[-2] != (__m128i *)a1 );
        }
        sub_1E5DCC1EB30((__int64)a1, (__int64)&v24);
        a1[4] = v26;
LABEL_21:
        if ( v25.m128i_i64[1] > 0xFuLL )
        {
          v21 = (void *)v24.m128i_i64[0];
          if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
          {
            v21 = *(void **)(v24.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v24.m128i_i64[0] - (_QWORD)v21 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v21);
        }
        v2 = a2;
        v4 = (__m128i *)((char *)v4 + 40);
      }
      while ( v4 != (__m128i *)a2 );
    }
  }
  return v2;
}

