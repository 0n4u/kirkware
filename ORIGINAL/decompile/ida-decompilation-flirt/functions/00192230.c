// RVA 0x192230  EA 0x1E5DCD92230  size 885
// name sub_1E5DCD92230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD92230(char *a1, float *a2, float a3)
{
  float v3; // xmm6_4
  int v6; // edi
  int v7; // ebx
  float v8; // xmm0_4
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __m128i si128; // xmm0
  void *v17; // rcx
  _BYTE *v18; // rcx
  _BYTE *v19; // rcx
  _BYTE *v20; // rcx
  char v22[16]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v23; // [rsp+50h] [rbp-B8h]
  __int128 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+70h] [rbp-98h]
  __int128 v26; // [rsp+80h] [rbp-88h] BYREF
  __int128 v27; // [rsp+90h] [rbp-78h]
  _BYTE *v28; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v29; // [rsp+B0h] [rbp-58h]
  _BYTE *v30; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v31; // [rsp+D0h] [rbp-38h]
  _BYTE *v32; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v33; // [rsp+F8h] [rbp-10h]
  unsigned __int8 v34; // [rsp+148h] [rbp+40h]

  v3 = a3;
  if ( a3 <= 0.0 )
    v3 = 1.0;
  v6 = (int)roundf(*a2 / v3);
  v7 = (int)roundf(a2[1] / v3);
  v8 = roundf(a2[2] / v3);
  v9 = sub_1E5DCC17160(&v32, (int)v8);
  v10 = sub_1E5DCC17160(&v30, v7);
  v11 = sub_1E5DCC17160(&v28, v6);
  v12 = sub_1E5DCC2A7F0(v11, ".", 1u);
  v26 = *(_OWORD *)v12;
  v27 = *((_OWORD *)v12 + 1);
  v12[3] = 15;
  *(_BYTE *)v12 = 0;
  v12[2] = 0;
  sub_1E5DCC62CC0(v22, v34, &v26, v10);
  v13 = sub_1E5DCC2A7F0(v22, ".", 1u);
  v24 = *(_OWORD *)v13;
  v25 = *((_OWORD *)v13 + 1);
  *(_BYTE *)v13 = 0;
  v13[2] = 0;
  v13[3] = 15;
  sub_1E5DCC62CC0(a1, v34, &v24, v9);
  if ( *((_QWORD *)&v25 + 1) > 0xFu )
  {
    v14 = (void *)v24;
    if ( (unsigned __int64)(*((_QWORD *)&v25 + 1) + 1LL) >= 0x1000 )
    {
      v14 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v14 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  if ( v23.m128i_i64[1] > 0xFuLL )
  {
    v15 = *(void **)v22;
    if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(*(_QWORD *)v22 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v22 - (_QWORD)v15 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v23 = si128;
  v22[0] = 0;
  if ( *((_QWORD *)&v27 + 1) > 0xFu )
  {
    v17 = (void *)v26;
    if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
    {
      v17 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v17 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v17);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v18 = v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *((_BYTE **)v28 - 1);
      if ( (unsigned __int64)(v28 - v18 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v18);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v29 = si128;
  LOBYTE(v28) = 0;
  if ( v31.m128i_i64[1] > 0xFuLL )
  {
    v19 = v30;
    if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *((_BYTE **)v30 - 1);
      if ( (unsigned __int64)(v30 - v19 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v19);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v31 = si128;
  LOBYTE(v30) = 0;
  if ( v33 > 0xF )
  {
    v20 = v32;
    if ( v33 + 1 >= 0x1000 )
    {
      v20 = *((_BYTE **)v32 - 1);
      if ( (unsigned __int64)(v32 - v20 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v20);
  }
  return a1;
}

