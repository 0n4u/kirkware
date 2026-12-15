// RVA 0x3e3c0  size 611 B  kind function
// class -
// symbol sub_1E5DCC3E3C0  category unknown
// body is Hex-Rays output, unmodified: 0003e3c0.c
// RVA 0x3E3C0  EA 0x1E5DCC3E3C0  size 611
// name sub_1E5DCC3E3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3E3C0(__int64 a1, __int64 a2)
{
  _BYTE *v4; // r9
  unsigned __int64 v5; // r8
  __m128i si128; // xmm2
  _BYTE *v7; // r9
  unsigned __int64 v8; // rcx
  size_t v9; // rdi
  __int128 *v10; // rdx
  __int128 *v11; // rdx
  void *v12; // rcx
  void *v13; // rcx
  __int128 v15; // [rsp+38h] [rbp-31h] BYREF
  __m128i v16; // [rsp+48h] [rbp-21h]
  __int128 v17; // [rsp+58h] [rbp-11h] BYREF
  __m128i v18; // [rsp+68h] [rbp-1h]
  _BYTE v19[24]; // [rsp+8Dh] [rbp+24h] BYREF
  _BYTE v20[11]; // [rsp+A5h] [rbp+3Ch] BYREF

  v4 = v19;
  v5 = *(_QWORD *)(a2 + 8);
  do
  {
    *--v4 = v5 % 0xA + 48;
    v5 /= 0xAu;
  }
  while ( v5 );
  v17 = 0;
  v18 = 0;
  if ( v4 == v19 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v18 = si128;
    LOBYTE(v17) = 0;
  }
  else
  {
    std::string::string(&v17, v4, v19 - v4);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v7 = v20;
  v8 = *(_QWORD *)(a2 + 16) + 1LL;
  do
  {
    *--v7 = v8 % 0xA + 48;
    v8 /= 0xAu;
  }
  while ( v8 );
  v15 = 0;
  v16 = 0;
  if ( v7 == v20 )
  {
    v16 = si128;
    LOBYTE(v15) = 0;
  }
  else
  {
    std::string::string(&v15, v7, v20 - v7);
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v9 = v18.m128i_i64[0];
  sub_1E5DCC1E9F0((void **)a1, v16.m128i_i64[0] + v18.m128i_i64[0] + 18);
  sub_1E5DCC2A7F0((void **)a1, " at line ", 9u);
  v10 = &v15;
  if ( v16.m128i_i64[1] > 0xFuLL )
    v10 = (__int128 *)v15;
  sub_1E5DCC2A7F0((void **)a1, v10, v16.m128i_u64[0]);
  sub_1E5DCC2A7F0((void **)a1, ", column ", 9u);
  v11 = &v17;
  if ( v18.m128i_i64[1] > 0xFuLL )
    v11 = (__int128 *)v17;
  sub_1E5DCC2A7F0((void **)a1, v11, v9);
  if ( v16.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v15;
    if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v15 - 8);
      if ( (unsigned __int64)(v15 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  if ( v18.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v17;
    if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v17 - 8);
      if ( (unsigned __int64)(v17 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  return a1;
}

