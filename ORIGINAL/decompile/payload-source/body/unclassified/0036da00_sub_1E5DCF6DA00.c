// RVA 0x36da00  size 565 B  kind function
// class -
// symbol sub_1E5DCF6DA00  category unclassified
// body is Hex-Rays output, unmodified: 0036da00.c
// RVA 0x36DA00  EA 0x1E5DCF6DA00  size 565
// name sub_1E5DCF6DA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6DA00(__int64 *a1, __int64 a2, _BYTE *a3, __int64 a4, unsigned __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int64 v8; // r10
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // r15
  char *v13; // rdi
  __m128i v14; // xmm0
  unsigned __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // xmm0_8
  __m128i v20; // [rsp+20h] [rbp-78h] BYREF
  __m128i v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  __m128i v23; // [rsp+48h] [rbp-50h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __m128i v25; // [rsp+60h] [rbp-38h] BYREF
  __int64 v26; // [rsp+70h] [rbp-28h]

  v6 = a2;
  v8 = *(unsigned int *)a3 - a5;
  if ( *(unsigned int *)a3 <= a5 )
    v8 = 0;
  v10 = byte_1E5DD192594[a3[9] & 0xF];
  v11 = v8 >> v10;
  v12 = v8 - (v8 >> v10);
  if ( a4 + *(_QWORD *)(a2 + 8) + v8 * (unsigned __int8)a3[15] > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  v13 = a3 + 11;
  if ( v11 )
    v6 = *sub_1E5DCF65AC0((__int64 *)&a5, v6, v11, a3 + 11);
  if ( *(_BYTE *)a6 )
  {
    v14 = *(__m128i *)(a6 + 8);
    v15 = *(_QWORD *)(v6 + 8) + 1LL;
    v20 = v14;
    if ( v15 > *(_QWORD *)(v6 + 16) )
    {
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
      v14 = v20;
    }
    v16 = v14.m128i_i64[0];
    *(_BYTE *)(*(_QWORD *)v6 + (*(_QWORD *)(v6 + 8))++) = 34;
    v17 = v14.m128i_i64[0] + _mm_srli_si128(v14, 8).m128i_u64[0];
    do
    {
      v21 = (__m128i)v17;
      LODWORD(v22) = 0;
      v23 = (__m128i)v17;
      v20.m128i_i64[0] = v16;
      v24 = v22;
      v20.m128i_i64[1] = v17 - v16;
      sub_1E5DCF65F20(v20.m128i_i64, &v23);
      v26 = v24;
      v21 = v23;
      v25 = v23;
      sub_1E5DCF63E60(v6, v16, v23.m128i_i64[0]);
      v18 = _mm_srli_si128(v21, 8).m128i_u64[0];
      v16 = v18;
      if ( !v18 )
        break;
      v6 = *sub_1E5DCF6B7D0(&a6, v6, (unsigned __int8 **)&v25);
    }
    while ( v18 != v17 );
    if ( (unsigned __int64)(*(_QWORD *)(v6 + 8) + 1LL) > *(_QWORD *)(v6 + 16) )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    v13 = a3 + 11;
    *(_BYTE *)(*(_QWORD *)(v6 + 8) + *(_QWORD *)v6) = 34;
    ++*(_QWORD *)(v6 + 8);
  }
  else
  {
    sub_1E5DCF63E60(v6, *(_QWORD *)(a6 + 24), *(_QWORD *)(a6 + 24) + *(_QWORD *)(a6 + 32));
  }
  if ( v12 )
    *a1 = *sub_1E5DCF65AC0((__int64 *)&a5, v6, v12, v13);
  else
    *a1 = v6;
  return a1;
}

