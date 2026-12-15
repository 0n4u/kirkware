// RVA 0x152390  size 1668 B  kind function
// class -
// symbol sub_1E5DCD52390  category unclassified
// body is Hex-Rays output, unmodified: 00152390.c
// RVA 0x152390  EA 0x1E5DCD52390  size 1668
// name sub_1E5DCD52390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD52390(__int64 a1)
{
  const void *v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // cc
  __int64 v8; // rbx
  void *v9; // rcx
  void *v10; // rcx
  __m128i si128; // xmm6
  const void *v12; // rax
  void *v13; // rcx
  __int64 v14; // rbx
  void *v15; // rcx
  void *v16; // rcx
  __int64 *v17; // rbx
  __int64 *v18; // rax
  __m128i *v19; // rbx
  void *v20; // rcx
  void *v21; // rcx
  __m128i *v22; // rdx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  __int128 v26; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v27; // [rsp+40h] [rbp-E8h]
  __m128i v28; // [rsp+50h] [rbp-D8h] BYREF
  __m128i v29; // [rsp+60h] [rbp-C8h]
  __int128 v30; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+80h] [rbp-A8h]
  _QWORD v32[2]; // [rsp+90h] [rbp-98h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-88h]
  char v34[32]; // [rsp+B8h] [rbp-70h] BYREF
  char v35[40]; // [rsp+D8h] [rbp-50h] BYREF
  size_t v36; // [rsp+140h] [rbp+18h] BYREF

  v36 = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v36);
  v26 = 0;
  v27 = 0;
  std::string::string(&v26, v2, v36);
  if ( !(_QWORD)v27 )
  {
    v3 = a1;
LABEL_3:
    v4 = qword_1E5DD3EA218(v3, "sodium.signature.decode: invalid input size (must be valid hexstring)");
    if ( *((_QWORD *)&v27 + 1) <= 0xFu )
      return v4;
    v5 = (void *)v26;
    if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) < 0x1000 )
    {
LABEL_7:
      operator_delete(v5);
      return v4;
    }
    v5 = *(void **)(v26 - 8);
    v6 = (unsigned __int64)(v26 - (_QWORD)v5 - 8) <= 0x1F;
    goto LABEL_6;
  }
  v8 = sub_1E5DCD4ED80((__int64)v32, &v26);
  if ( &v26 != (__int128 *)v8 )
  {
    if ( *((_QWORD *)&v27 + 1) > 0xFu )
    {
      v9 = (void *)v26;
      if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v9 - 8) > 0x1F )
          goto LABEL_64;
      }
      operator_delete(v9);
    }
    v26 = *(_OWORD *)v8;
    v27 = *(_OWORD *)(v8 + 16);
    *(_QWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 24) = 15;
    *(_BYTE *)v8 = 0;
  }
  if ( v33.m128i_i64[1] <= 0xFuLL )
    goto LABEL_19;
  v10 = (void *)v32[0];
  if ( (unsigned __int64)(v33.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v32[0] - 8LL);
    if ( (unsigned __int64)(v32[0] - (_QWORD)v10 - 8LL) > 0x1F )
LABEL_64:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v10);
LABEL_19:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v33 = si128;
  LOBYTE(v32[0]) = 0;
  v3 = a1;
  if ( !(_QWORD)v27 )
    goto LABEL_3;
  v36 = 0;
  v12 = (const void *)qword_1E5DD3EA2D8(a1, 2, &v36);
  v30 = 0;
  v31 = 0;
  std::string::string(&v30, v12, v36);
  if ( !(_QWORD)v31 )
    goto LABEL_21;
  v14 = sub_1E5DCD4ED80((__int64)v32, &v30);
  if ( &v30 != (__int128 *)v14 )
  {
    if ( *((_QWORD *)&v31 + 1) > 0xFu )
    {
      v15 = (void *)v30;
      if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
      {
        v15 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v15 - 8) > 0x1F )
          goto LABEL_65;
      }
      operator_delete(v15);
    }
    v30 = *(_OWORD *)v14;
    v31 = *(_OWORD *)(v14 + 16);
    *(_QWORD *)(v14 + 16) = 0;
    *(_QWORD *)(v14 + 24) = 15;
    *(_BYTE *)v14 = 0;
  }
  if ( v33.m128i_i64[1] <= 0xFuLL )
    goto LABEL_38;
  v16 = (void *)v32[0];
  if ( (unsigned __int64)(v33.m128i_i64[1] + 1) >= 0x1000 )
  {
    v16 = *(void **)(v32[0] - 8LL);
    if ( (unsigned __int64)(v32[0] - (_QWORD)v16 - 8LL) > 0x1F )
LABEL_65:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v16);
LABEL_38:
  v33 = si128;
  LOBYTE(v32[0]) = 0;
  if ( !(_QWORD)v31 )
  {
LABEL_21:
    v4 = qword_1E5DD3EA218(a1, "sodium.signature.decode: invalid pk size (must be valid hexstring)");
    if ( *((_QWORD *)&v31 + 1) <= 0xFu )
    {
LABEL_25:
      if ( *((_QWORD *)&v27 + 1) <= 0xFu )
        return v4;
      v5 = (void *)v26;
      if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) < 0x1000 )
        goto LABEL_7;
      v5 = *(void **)(v26 - 8);
      v6 = (unsigned __int64)(v26 - (_QWORD)v5 - 8) <= 0x1F;
LABEL_6:
      if ( v6 )
        goto LABEL_7;
LABEL_69:
      invalid_parameter_noinfo_noreturn();
    }
    v13 = (void *)v30;
    if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) < 0x1000
      || (v13 = *(void **)(v30 - 8), (unsigned __int64)(v30 - (_QWORD)v13 - 8) <= 0x1F) )
    {
      operator_delete(v13);
      goto LABEL_25;
    }
LABEL_68:
    invalid_parameter_noinfo_noreturn();
  }
  v28 = 0;
  v29 = si128;
  v28.m128i_i8[0] = 0;
  v17 = (__int64 *)sub_1E5DCC0F400((__int64)v34, (__int64)&v30);
  v18 = (__int64 *)sub_1E5DCC0F400((__int64)v35, (__int64)&v26);
  v19 = (__m128i *)sub_1E5DCD52130(v32, v18, v17);
  if ( &v28 != v19 )
  {
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v20 = (void *)v28.m128i_i64[0];
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = *(void **)(v28.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v28.m128i_i64[0] - (_QWORD)v20 - 8) > 0x1F )
          goto LABEL_66;
      }
      operator_delete(v20);
    }
    v29 = si128;
    v28.m128i_i8[0] = 0;
    v28 = *v19;
    v29 = v19[1];
    v19[1].m128i_i64[0] = 0;
    v19[1].m128i_i64[1] = 15;
    v19->m128i_i8[0] = 0;
  }
  if ( v33.m128i_i64[1] <= 0xFuLL )
    goto LABEL_49;
  v21 = (void *)v32[0];
  if ( (unsigned __int64)(v33.m128i_i64[1] + 1) >= 0x1000 )
  {
    v21 = *(void **)(v32[0] - 8LL);
    if ( (unsigned __int64)(v32[0] - (_QWORD)v21 - 8LL) > 0x1F )
LABEL_66:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v21);
LABEL_49:
  v33 = si128;
  LOBYTE(v32[0]) = 0;
  v22 = &v28;
  if ( v29.m128i_i64[1] > 0xFuLL )
    v22 = (__m128i *)v28.m128i_i64[0];
  qword_1E5DD3EA558(a1, v22, v29.m128i_i64[0]);
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v28.m128i_i64[0];
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v28.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v28.m128i_i64[0] - (_QWORD)v23 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
  v29 = si128;
  v28.m128i_i8[0] = 0;
  if ( *((_QWORD *)&v31 + 1) > 0xFu )
  {
    v24 = (void *)v30;
    if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
    {
      v24 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_68;
    }
    operator_delete(v24);
  }
  if ( *((_QWORD *)&v27 + 1) > 0xFu )
  {
    v25 = (void *)v26;
    if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
    {
      v25 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_69;
    }
    operator_delete(v25);
  }
  return 1;
}

