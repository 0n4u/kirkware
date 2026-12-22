// RVA 0x8f1e0  size 1247 B  kind function
// class -
// symbol sub_1E5DCC8F1E0  category unknown
// body is Hex-Rays output, unmodified: 0008f1e0.c
// RVA 0x8F1E0  EA 0x1E5DCC8F1E0  size 1247
// name sub_1E5DCC8F1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8F1E0(char *a1, float *a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  void **v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  __m128i si128; // xmm0
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  _BYTE *v17; // rcx
  _BYTE *v18; // rcx
  _BYTE *v19; // rcx
  _BYTE *v20; // rcx
  void *v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v23; // [rsp+48h] [rbp-B8h]
  void *v24[2]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v25; // [rsp+68h] [rbp-98h]
  __int128 v26; // [rsp+78h] [rbp-88h] BYREF
  __int128 v27; // [rsp+88h] [rbp-78h]
  __int128 v28; // [rsp+98h] [rbp-68h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-58h]
  __int128 v30; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-38h]
  _BYTE *v32; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v33; // [rsp+E8h] [rbp-18h]
  _BYTE *v34; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v35; // [rsp+108h] [rbp+8h]
  _BYTE *v36; // [rsp+118h] [rbp+18h] BYREF
  __m128i v37; // [rsp+128h] [rbp+28h]
  _BYTE *v38; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v39; // [rsp+150h] [rbp+50h]
  unsigned __int8 v40; // [rsp+1A8h] [rbp+A8h]

  v4 = sub_1E5DCC17160(&v38, (int)(float)(a2[3] * 255.0));
  v5 = sub_1E5DCC17160(&v36, (int)(float)(a2[2] * 255.0));
  v6 = sub_1E5DCC17160(&v34, (int)(float)(a2[1] * 255.0));
  v7 = (void **)sub_1E5DCC17160(&v32, (int)(float)(*a2 * 255.0));
  v8 = sub_1E5DCC2A7F0(v7, ",", 1u);
  v30 = *(_OWORD *)v8;
  v31 = *((_OWORD *)v8 + 1);
  v8[3] = (void *)15;
  *(_BYTE *)v8 = 0;
  v8[2] = nullptr;
  sub_1E5DCC62CC0((char *)v24, v40, &v30, v6);
  v9 = sub_1E5DCC2A7F0(v24, ",", 1u);
  v28 = *(_OWORD *)v9;
  v29 = *((_OWORD *)v9 + 1);
  v9[3] = (void *)15;
  *(_BYTE *)v9 = 0;
  v9[2] = nullptr;
  sub_1E5DCC62CC0((char *)v22, v40, &v28, v5);
  v10 = sub_1E5DCC2A7F0(v22, ",", 1u);
  v26 = *(_OWORD *)v10;
  v27 = *((_OWORD *)v10 + 1);
  *(_BYTE *)v10 = 0;
  v10[2] = nullptr;
  v10[3] = (void *)15;
  sub_1E5DCC62CC0(a1, v40, &v26, v4);
  if ( *((_QWORD *)&v27 + 1) > 0xFu )
  {
    v11 = (void *)v26;
    if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
    {
      v11 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  if ( v23.m128i_i64[1] > 0xFuLL )
  {
    v12 = v22[0];
    if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *((void **)v22[0] - 1);
      if ( (unsigned __int64)((char *)v22[0] - (char *)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v23 = si128;
  LOBYTE(v22[0]) = 0;
  if ( *((_QWORD *)&v29 + 1) > 0xFu )
  {
    v14 = (void *)v28;
    if ( (unsigned __int64)(*((_QWORD *)&v29 + 1) + 1LL) >= 0x1000 )
    {
      v14 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( v25.m128i_i64[1] > 0xFuLL )
  {
    v15 = v24[0];
    if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *((void **)v24[0] - 1);
      if ( (unsigned __int64)((char *)v24[0] - (char *)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v25 = si128;
  LOBYTE(v24[0]) = 0;
  if ( *((_QWORD *)&v31 + 1) > 0xFu )
  {
    v16 = (void *)v30;
    if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
    {
      v16 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( v33.m128i_i64[1] > 0xFuLL )
  {
    v17 = v32;
    if ( (unsigned __int64)(v33.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *((_BYTE **)v32 - 1);
      if ( (unsigned __int64)(v32 - v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v33 = si128;
  LOBYTE(v32) = 0;
  if ( v35.m128i_i64[1] > 0xFuLL )
  {
    v18 = v34;
    if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *((_BYTE **)v34 - 1);
      if ( (unsigned __int64)(v34 - v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v35 = si128;
  LOBYTE(v34) = 0;
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v19 = v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *((_BYTE **)v36 - 1);
      if ( (unsigned __int64)(v36 - v19 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v19);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v37 = si128;
  LOBYTE(v36) = 0;
  if ( v39 > 0xF )
  {
    v20 = v38;
    if ( v39 + 1 >= 0x1000 )
    {
      v20 = *((_BYTE **)v38 - 1);
      if ( (unsigned __int64)(v38 - v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v20);
  }
  return a1;
}

