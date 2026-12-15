// RVA 0x4b0a30  size 520 B  kind function
// class -
// symbol sub_1E5DD0B0A30  category unclassified
// body is Hex-Rays output, unmodified: 004b0a30.c
// RVA 0x4B0A30  EA 0x1E5DD0B0A30  size 520
// name sub_1E5DD0B0A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B0A30(int a1, __int16 a2, unsigned __int64 *a3)
{
  const void *v5; // r9
  unsigned __int64 v6; // rsi
  __m128i v7; // kr00_16
  __int128 *v8; // rbx
  char *v9; // rbx
  __int128 *v10; // rax
  __int64 result; // rax
  void *v12; // rcx
  void *v13; // rcx
  _BYTE v14[8]; // [rsp+30h] [rbp-59h] BYREF
  __int128 *v15; // [rsp+38h] [rbp-51h] BYREF
  __int64 v16; // [rsp+40h] [rbp-49h]
  _BYTE v17[24]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v18[56]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v19; // [rsp+98h] [rbp+Fh]
  __int128 v20; // [rsp+A0h] [rbp+17h] BYREF
  __m128i si128; // [rsp+B0h] [rbp+27h]

  if ( a2 == 1005 )
  {
    v19 = 0;
    v20 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v20) = 0;
    v15 = &v20;
    v16 = 0;
    result = sub_1E5DD0B0C40(a1, (unsigned int)v17, 8, (unsigned int)&v15, 0, (__int64)v18);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v20;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v20 - 8);
        if ( (unsigned __int64)(v20 - (_QWORD)v13 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v13, si128.m128i_i64[1] + 40);
      }
      return operator_delete(v13);
    }
  }
  else
  {
    v14[0] = HIBYTE(a2);
    v14[1] = a2;
    v20 = 0;
    si128 = 0u;
    std::string::string(&v20, v14, 2u);
    v5 = a3;
    if ( a3[3] > 0xF )
      v5 = (const void *)*a3;
    v6 = a3[2];
    v7 = si128;
    if ( v6 > si128.m128i_i64[1] - si128.m128i_i64[0] )
    {
      sub_1E5DCF5C720((void **)&v20, v6, 0, v5, a3[2]);
    }
    else
    {
      si128.m128i_i64[0] += v6;
      v8 = &v20;
      if ( v7.m128i_i64[1] > 0xFuLL )
        v8 = (__int128 *)v20;
      v9 = (char *)v8 + v7.m128i_i64[0];
      memmove(v9, v5, v6);
      v9[v6] = 0;
    }
    v19 = 0;
    v10 = &v20;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v10 = (__int128 *)v20;
    v15 = v10;
    v16 = si128.m128i_i64[0];
    result = sub_1E5DD0B0C40(a1, (unsigned int)v17, 8, (unsigned int)&v15, 0, (__int64)v18);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v20;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v20 - 8);
        if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v12, si128.m128i_i64[1] + 40);
      }
      return operator_delete(v12);
    }
  }
  return result;
}

