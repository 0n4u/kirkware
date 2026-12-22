// RVA 0x192230  size 885 B  kind function
// class -
// symbol sub_1E5DCD92230  category unclassified
// body is Hex-Rays output, unmodified: 00192230.c
// RVA 0x192230  EA 0x1E5DCD92230  size 885
// name sub_1E5DCD92230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD92230(char *a1)
{
  int v2; // edi
  int v3; // ebx
  float v4; // xmm0_4
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  __m128i si128; // xmm0
  void *v13; // rcx
  _BYTE *v14; // rcx
  _BYTE *v15; // rcx
  _BYTE *v16; // rcx
  void *v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v19; // [rsp+50h] [rbp-B8h]
  __int128 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+70h] [rbp-98h]
  __int128 v22; // [rsp+80h] [rbp-88h] BYREF
  __int128 v23; // [rsp+90h] [rbp-78h]
  _BYTE *v24; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v25; // [rsp+B0h] [rbp-58h]
  _BYTE *v26; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v27; // [rsp+D0h] [rbp-38h]
  _BYTE *v28; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v29; // [rsp+F8h] [rbp-10h]
  unsigned __int8 v30; // [rsp+148h] [rbp+40h]

  v2 = (int)sub_1E5DD0D3330();
  v3 = (int)sub_1E5DD0D3330();
  v4 = sub_1E5DD0D3330();
  v5 = sub_1E5DCC17160(&v28, (int)v4);
  v6 = sub_1E5DCC17160(&v26, v3);
  v7 = (void **)sub_1E5DCC17160(&v24, v2);
  v8 = sub_1E5DCC2A7F0(v7, ".", 1u);
  v22 = *(_OWORD *)v8;
  v23 = *((_OWORD *)v8 + 1);
  v8[3] = (void *)15;
  *(_BYTE *)v8 = 0;
  v8[2] = nullptr;
  sub_1E5DCC62CC0((char *)v18, v30, &v22, v6);
  v9 = sub_1E5DCC2A7F0(v18, ".", 1u);
  v20 = *(_OWORD *)v9;
  v21 = *((_OWORD *)v9 + 1);
  *(_BYTE *)v9 = 0;
  v9[2] = nullptr;
  v9[3] = (void *)15;
  sub_1E5DCC62CC0(a1, v30, &v20, v5);
  if ( *((_QWORD *)&v21 + 1) > 0xFu )
  {
    v10 = (void *)v20;
    if ( (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) >= 0x1000 )
    {
      v10 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  if ( v19.m128i_i64[1] > 0xFuLL )
  {
    v11 = v18[0];
    if ( (unsigned __int64)(v19.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *((void **)v18[0] - 1);
      if ( (unsigned __int64)((char *)v18[0] - (char *)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v19 = si128;
  LOBYTE(v18[0]) = 0;
  if ( *((_QWORD *)&v23 + 1) > 0xFu )
  {
    v13 = (void *)v22;
    if ( (unsigned __int64)(*((_QWORD *)&v23 + 1) + 1LL) >= 0x1000 )
    {
      v13 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( v25.m128i_i64[1] > 0xFuLL )
  {
    v14 = v24;
    if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *((_BYTE **)v24 - 1);
      if ( (unsigned __int64)(v24 - v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v25 = si128;
  LOBYTE(v24) = 0;
  if ( v27.m128i_i64[1] > 0xFuLL )
  {
    v15 = v26;
    if ( (unsigned __int64)(v27.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *((_BYTE **)v26 - 1);
      if ( (unsigned __int64)(v26 - v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v27 = si128;
  LOBYTE(v26) = 0;
  if ( v29 > 0xF )
  {
    v16 = v28;
    if ( v29 + 1 >= 0x1000 )
    {
      v16 = *((_BYTE **)v28 - 1);
      if ( (unsigned __int64)(v28 - v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  return a1;
}

