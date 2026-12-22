// RVA 0x347890  size 609 B  kind function
// class -
// symbol sub_1E5DCF47890  category crt-stl
// body is Hex-Rays output, unmodified: 00347890.c
// RVA 0x347890  EA 0x1E5DCF47890  size 609
// name sub_1E5DCF47890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCF47890(const void **a1, const void **a2)
{
  const void **v2; // r8
  __m128i *v4; // r15
  const void **v5; // rax
  __m128i v6; // xmm3
  __int64 v7; // rsi
  __int64 v8; // rbp
  __m128i v9; // xmm2
  const void *v10; // rdx
  __int128 v11; // xmm1
  unsigned __int64 v12; // rbx
  size_t v13; // rdi
  __m128i *v14; // rcx
  __m128i *v15; // r12
  size_t v16; // r8
  unsigned __int64 v17; // r13
  int v18; // eax
  const void **v19; // rbx
  size_t v20; // rsi
  const void *v21; // rdx
  __m128i *v22; // rcx
  size_t v23; // r8
  int v24; // eax
  __int64 v26; // rbx
  __m128i v27; // [rsp+20h] [rbp-78h] BYREF
  __m128i v28; // [rsp+30h] [rbp-68h]
  _OWORD v29[2]; // [rsp+40h] [rbp-58h] BYREF
  const void **v30; // [rsp+A0h] [rbp+8h]

  v2 = a2;
  if ( a1 == a2 )
    return a2;
  v4 = (__m128i *)(a1 + 8);
  if ( a1 + 8 != a2 )
  {
    v5 = a1 + 14;
    v30 = a1 + 14;
    do
    {
      v6 = *v4;
      v7 = (__int64)(v5 - 2);
      v8 = (__int64)v4;
      v9 = v4[1];
      v10 = a1;
      v27 = *v4;
      v28 = v9;
      *(v5 - 3) = (const void *)15;
      v4->m128i_i8[0] = 0;
      *(v5 - 4) = nullptr;
      v11 = *(_OWORD *)v5;
      v29[0] = *((_OWORD *)v5 - 1);
      v29[1] = v11;
      *((_BYTE *)v5 - 16) = 0;
      *v5 = nullptr;
      v5[1] = (const void *)15;
      v12 = (unsigned __int64)a1[2];
      if ( (unsigned __int64)a1[3] > 0xF )
        v10 = *a1;
      v13 = v9.m128i_i64[0];
      v14 = &v27;
      v15 = (__m128i *)v6.m128i_i64[0];
      v16 = v9.m128i_i64[0];
      v17 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( v17 > 0xF )
        v14 = (__m128i *)v6.m128i_i64[0];
      if ( v12 < v9.m128i_i64[0] )
        v16 = (size_t)a1[2];
      v18 = memcmp(v14, v10, v16);
      if ( v18 )
      {
        if ( v18 >= 0 )
        {
LABEL_12:
          v19 = (const void **)v4;
          while ( 1 )
          {
            v20 = (size_t)*(v19 - 6);
            v19 -= 8;
            v21 = v19;
            if ( (unsigned __int64)v19[3] > 0xF )
              v21 = *v19;
            v22 = &v27;
            v23 = v13;
            if ( v17 > 0xF )
              v22 = v15;
            if ( v20 < v13 )
              v23 = v20;
            v24 = memcmp(v22, v21, v23);
            if ( v24 )
            {
              if ( v24 >= 0 )
                goto LABEL_21;
            }
            else if ( v13 >= v20 )
            {
              goto LABEL_21;
            }
            sub_1E5DCC1EB30(v8, (__int64)v19);
            sub_1E5DCC1EB30(v8 + 32, (__int64)(v19 + 4));
            v17 = v28.m128i_u64[1];
            v8 = (__int64)v19;
            v13 = v28.m128i_i64[0];
            v15 = (__m128i *)v27.m128i_i64[0];
          }
        }
      }
      else if ( v9.m128i_i64[0] >= v12 )
      {
        goto LABEL_12;
      }
      if ( v4 != (__m128i *)a1 )
      {
        do
        {
          v26 = v7;
          v7 -= 64;
          sub_1E5DCC1EB30(v7 + 32, v7 - 32);
          sub_1E5DCC1EB30(v26, v7);
        }
        while ( (const void **)(v7 - 32) != a1 );
      }
      v8 = (__int64)a1;
LABEL_21:
      sub_1E5DCC1EB30(v8, (__int64)&v27);
      sub_1E5DCC1EB30(v8 + 32, (__int64)v29);
      sub_1E5DCCEA930((__int64)&v27);
      v4 += 4;
      v2 = a2;
      v5 = v30 + 8;
      v30 += 8;
    }
    while ( v4 != (__m128i *)a2 );
  }
  return v2;
}

