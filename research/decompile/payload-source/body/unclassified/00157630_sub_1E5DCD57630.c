// RVA 0x157630  size 2360 B  kind function
// class -
// symbol sub_1E5DCD57630  category unclassified
// body is Hex-Rays output, unmodified: 00157630.c
// RVA 0x157630  EA 0x1E5DCD57630  size 2360
// name sub_1E5DCD57630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD57630(__int64 a1)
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
  __int64 v13; // rcx
  void *v14; // rcx
  bool v15; // cc
  __int64 v16; // rbx
  void *v17; // rcx
  void *v18; // rcx
  const void *v19; // rax
  void *v20; // rcx
  __int64 v21; // rbx
  void *v22; // rcx
  void *v23; // rcx
  __int64 *v24; // rsi
  __int64 *v25; // rbx
  __int64 *v26; // rax
  __m128i *v27; // rbx
  void *v28; // rcx
  void *v29; // rcx
  __m128i *v30; // rdx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int128 v35; // [rsp+30h] [rbp-148h] BYREF
  __int128 v36; // [rsp+40h] [rbp-138h]
  __int128 v37; // [rsp+50h] [rbp-128h] BYREF
  __int128 v38; // [rsp+60h] [rbp-118h]
  __m128i v39; // [rsp+70h] [rbp-108h] BYREF
  __m128i v40; // [rsp+80h] [rbp-F8h]
  __int128 v41; // [rsp+90h] [rbp-E8h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-D8h]
  _QWORD v43[2]; // [rsp+B0h] [rbp-C8h] BYREF
  __m128i v44; // [rsp+C0h] [rbp-B8h]
  char v45[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v46[32]; // [rsp+100h] [rbp-78h] BYREF
  char v47[32]; // [rsp+120h] [rbp-58h] BYREF
  size_t v48; // [rsp+190h] [rbp+18h] BYREF
  _BYTE *v49; // [rsp+198h] [rbp+20h]

  v48 = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v48);
  v35 = 0;
  v36 = 0;
  std::string::string(&v35, v2, v48);
  if ( !(_QWORD)v36 )
  {
    v3 = a1;
LABEL_3:
    v4 = qword_1E5DD3EA218(v3, "sodium.aead.chachapoly.decrypt: invalid input size (must be valid hexstring)");
    if ( *((_QWORD *)&v36 + 1) <= 0xFu )
      return v4;
    v5 = (void *)v35;
    if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) < 0x1000 )
    {
LABEL_7:
      operator_delete(v5);
      return v4;
    }
    v5 = *(void **)(v35 - 8);
    v6 = (unsigned __int64)(v35 - (_QWORD)v5 - 8) <= 0x1F;
    goto LABEL_6;
  }
  v8 = sub_1E5DCD4ED80((__int64)v43, &v35);
  if ( &v35 != (__int128 *)v8 )
  {
    if ( *((_QWORD *)&v36 + 1) > 0xFu )
    {
      v9 = (void *)v35;
      if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v35 - 8);
        if ( (unsigned __int64)(v35 - (_QWORD)v9 - 8) > 0x1F )
          goto LABEL_89;
      }
      operator_delete(v9);
    }
    v35 = *(_OWORD *)v8;
    v36 = *(_OWORD *)(v8 + 16);
    *(_QWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 24) = 15;
    *(_BYTE *)v8 = 0;
  }
  if ( v44.m128i_i64[1] <= 0xFuLL )
    goto LABEL_19;
  v10 = (void *)v43[0];
  if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v43[0] - 8LL);
    if ( (unsigned __int64)(v43[0] - (_QWORD)v10 - 8LL) > 0x1F )
LABEL_89:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v10);
LABEL_19:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v44 = si128;
  LOBYTE(v43[0]) = 0;
  v3 = a1;
  if ( !(_QWORD)v36 )
    goto LABEL_3;
  v48 = 0;
  v12 = (const void *)qword_1E5DD3EA2D8(a1, 2, &v48);
  v37 = 0;
  v38 = 0;
  std::string::string(&v37, v12, v48);
  if ( !(_QWORD)v38 )
  {
    v13 = a1;
LABEL_22:
    v4 = qword_1E5DD3EA218(v13, "sodium.aead.chachapoly.decrypt: invalid key size (must be valid hexstring)");
    if ( *((_QWORD *)&v38 + 1) <= 0xFu )
    {
LABEL_27:
      if ( *((_QWORD *)&v36 + 1) <= 0xFu )
        return v4;
      v5 = (void *)v35;
      if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) < 0x1000 )
        goto LABEL_7;
      v5 = *(void **)(v35 - 8);
      v6 = (unsigned __int64)(v35 - (_QWORD)v5 - 8) <= 0x1F;
LABEL_6:
      if ( v6 )
        goto LABEL_7;
LABEL_96:
      invalid_parameter_noinfo_noreturn();
    }
    v14 = (void *)v37;
    if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) < 0x1000 )
    {
LABEL_26:
      operator_delete(v14);
      goto LABEL_27;
    }
    v14 = *(void **)(v37 - 8);
    v15 = (unsigned __int64)(v37 - (_QWORD)v14 - 8) <= 0x1F;
    goto LABEL_25;
  }
  v16 = sub_1E5DCD4ED80((__int64)v43, &v37);
  if ( &v37 != (__int128 *)v16 )
  {
    if ( *((_QWORD *)&v38 + 1) > 0xFu )
    {
      v17 = (void *)v37;
      if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
      {
        v17 = *(void **)(v37 - 8);
        if ( (unsigned __int64)(v37 - (_QWORD)v17 - 8) > 0x1F )
          goto LABEL_90;
      }
      operator_delete(v17);
    }
    v37 = *(_OWORD *)v16;
    v38 = *(_OWORD *)(v16 + 16);
    *(_QWORD *)(v16 + 16) = 0;
    *(_QWORD *)(v16 + 24) = 15;
    *(_BYTE *)v16 = 0;
  }
  if ( v44.m128i_i64[1] <= 0xFuLL )
    goto LABEL_40;
  v18 = (void *)v43[0];
  if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
  {
    v18 = *(void **)(v43[0] - 8LL);
    if ( (unsigned __int64)(v43[0] - (_QWORD)v18 - 8LL) > 0x1F )
LABEL_90:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v18);
LABEL_40:
  v44 = si128;
  LOBYTE(v43[0]) = 0;
  v13 = a1;
  if ( !(_QWORD)v38 )
    goto LABEL_22;
  v48 = 0;
  v19 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v48);
  v41 = 0;
  v42 = 0;
  std::string::string(&v41, v19, v48);
  if ( !(_QWORD)v42 )
    goto LABEL_42;
  v21 = sub_1E5DCD4ED80((__int64)v43, &v41);
  if ( &v41 != (__int128 *)v21 )
  {
    if ( *((_QWORD *)&v42 + 1) > 0xFu )
    {
      v22 = (void *)v41;
      if ( (unsigned __int64)(*((_QWORD *)&v42 + 1) + 1LL) >= 0x1000 )
      {
        v22 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v22 - 8) > 0x1F )
          goto LABEL_91;
      }
      operator_delete(v22);
    }
    v41 = *(_OWORD *)v21;
    v42 = *(_OWORD *)(v21 + 16);
    *(_QWORD *)(v21 + 16) = 0;
    *(_QWORD *)(v21 + 24) = 15;
    *(_BYTE *)v21 = 0;
  }
  if ( v44.m128i_i64[1] <= 0xFuLL )
    goto LABEL_59;
  v23 = (void *)v43[0];
  if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
  {
    v23 = *(void **)(v43[0] - 8LL);
    if ( (unsigned __int64)(v43[0] - (_QWORD)v23 - 8LL) > 0x1F )
LABEL_91:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v23);
LABEL_59:
  v44 = si128;
  LOBYTE(v43[0]) = 0;
  if ( !(_QWORD)v42 )
  {
LABEL_42:
    v4 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.decrypt: invalid nonce size (must be valid hexstring)");
    if ( *((_QWORD *)&v42 + 1) <= 0xFu )
    {
LABEL_46:
      if ( *((_QWORD *)&v38 + 1) <= 0xFu )
        goto LABEL_27;
      v14 = (void *)v37;
      if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) < 0x1000 )
        goto LABEL_26;
      v14 = *(void **)(v37 - 8);
      v15 = (unsigned __int64)(v37 - (_QWORD)v14 - 8) <= 0x1F;
LABEL_25:
      if ( v15 )
        goto LABEL_26;
LABEL_95:
      invalid_parameter_noinfo_noreturn();
    }
    v20 = (void *)v41;
    if ( (unsigned __int64)(*((_QWORD *)&v42 + 1) + 1LL) < 0x1000
      || (v20 = *(void **)(v41 - 8), (unsigned __int64)(v41 - (_QWORD)v20 - 8) <= 0x1F) )
    {
      operator_delete(v20);
      goto LABEL_46;
    }
LABEL_94:
    invalid_parameter_noinfo_noreturn();
  }
  v39 = 0;
  v40 = si128;
  v39.m128i_i8[0] = 0;
  v24 = (__int64 *)sub_1E5DCC0F400((__int64)v45, (__int64)&v41);
  v49 = v46;
  v25 = (__int64 *)sub_1E5DCC0F400((__int64)v46, (__int64)&v37);
  v26 = (__int64 *)sub_1E5DCC0F400((__int64)v47, (__int64)&v35);
  v27 = (__m128i *)sub_1E5DCD57280(v43, v26, v25, v24);
  if ( &v39 != v27 )
  {
    if ( v40.m128i_i64[1] > 0xFuLL )
    {
      v28 = (void *)v39.m128i_i64[0];
      if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
      {
        v28 = *(void **)(v39.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v28 - 8) > 0x1F )
          goto LABEL_92;
      }
      operator_delete(v28);
    }
    v40 = si128;
    v39.m128i_i8[0] = 0;
    v39 = *v27;
    v40 = v27[1];
    v27[1].m128i_i64[0] = 0;
    v27[1].m128i_i64[1] = 15;
    v27->m128i_i8[0] = 0;
  }
  if ( v44.m128i_i64[1] <= 0xFuLL )
    goto LABEL_70;
  v29 = (void *)v43[0];
  if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
  {
    v29 = *(void **)(v43[0] - 8LL);
    if ( (unsigned __int64)(v43[0] - (_QWORD)v29 - 8LL) > 0x1F )
LABEL_92:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v29);
LABEL_70:
  v44 = si128;
  LOBYTE(v43[0]) = 0;
  v30 = &v39;
  if ( v40.m128i_i64[1] > 0xFuLL )
    v30 = (__m128i *)v39.m128i_i64[0];
  qword_1E5DD3EA558(a1, v30, v40.m128i_i64[0]);
  if ( v40.m128i_i64[1] > 0xFuLL )
  {
    v31 = (void *)v39.m128i_i64[0];
    if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
    {
      v31 = *(void **)(v39.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v31 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v31);
  }
  v40 = si128;
  v39.m128i_i8[0] = 0;
  if ( *((_QWORD *)&v42 + 1) > 0xFu )
  {
    v32 = (void *)v41;
    if ( (unsigned __int64)(*((_QWORD *)&v42 + 1) + 1LL) >= 0x1000 )
    {
      v32 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v32 - 8) > 0x1F )
        goto LABEL_94;
    }
    operator_delete(v32);
  }
  if ( *((_QWORD *)&v38 + 1) > 0xFu )
  {
    v33 = (void *)v37;
    if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
    {
      v33 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v33 - 8) > 0x1F )
        goto LABEL_95;
    }
    operator_delete(v33);
  }
  if ( *((_QWORD *)&v36 + 1) > 0xFu )
  {
    v34 = (void *)v35;
    if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) >= 0x1000 )
    {
      v34 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v34 - 8) > 0x1F )
        goto LABEL_96;
    }
    operator_delete(v34);
  }
  return 1;
}

