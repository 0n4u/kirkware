// RVA 0x1568c0  size 2481 B  kind function
// class -
// symbol sub_1E5DCD568C0  category unclassified
// body is Hex-Rays output, unmodified: 001568c0.c
// RVA 0x1568C0  EA 0x1E5DCD568C0  size 2481
// name sub_1E5DCD568C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD568C0(__int64 a1)
{
  const void *v2; // rax
  unsigned int v3; // ebx
  void *v4; // rcx
  const void *v6; // rax
  __int64 v7; // rcx
  void *v8; // rcx
  bool v9; // cc
  void *v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  void *v13; // rcx
  __m128i si128; // xmm6
  const void *v15; // rax
  void *v16; // rcx
  __int64 v17; // rbx
  void *v18; // rcx
  void *v19; // rcx
  __int64 *v20; // rdi
  __int64 *v21; // rbx
  __int64 *v22; // rax
  __m128i *v23; // rbx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rcx
  __m128i *v27; // rdi
  __m128i *v28; // r14
  __m128i *i; // r14
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // xmm1_8
  __m128i *v33; // rdx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __m128i v38; // [rsp+30h] [rbp-268h] BYREF
  __m128i v39; // [rsp+40h] [rbp-258h]
  __int128 v40; // [rsp+50h] [rbp-248h] BYREF
  __int128 v41; // [rsp+60h] [rbp-238h]
  __int128 v42; // [rsp+70h] [rbp-228h] BYREF
  __int128 v43; // [rsp+80h] [rbp-218h]
  __int128 v44; // [rsp+90h] [rbp-208h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-1F8h]
  _QWORD v46[2]; // [rsp+B0h] [rbp-1E8h] BYREF
  __m128i v47; // [rsp+C0h] [rbp-1D8h]
  __m128i v48; // [rsp+D0h] [rbp-1C8h] BYREF
  __m128i v49; // [rsp+E0h] [rbp-1B8h]
  char v50[32]; // [rsp+F8h] [rbp-1A0h] BYREF
  _BYTE v51[32]; // [rsp+118h] [rbp-180h] BYREF
  char v52[40]; // [rsp+138h] [rbp-160h] BYREF
  _BYTE v53[16]; // [rsp+160h] [rbp-138h] BYREF
  __int64 v54; // [rsp+170h] [rbp-128h] BYREF
  _BYTE v55[232]; // [rsp+178h] [rbp-120h] BYREF
  size_t v56; // [rsp+2B0h] [rbp+18h] BYREF
  _BYTE *v57; // [rsp+2B8h] [rbp+20h]

  v56 = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v56);
  v44 = 0;
  v45 = 0;
  std::string::string(&v44, v2, v56);
  if ( !(_QWORD)v45 )
  {
    v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encrypt: invalid input size");
    if ( *((_QWORD *)&v45 + 1) <= 0xFu )
      return v3;
    v4 = (void *)v44;
    if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) < 0x1000
      || (v4 = *(void **)(v44 - 8), (unsigned __int64)(v44 - (_QWORD)v4 - 8) <= 0x1F) )
    {
      operator_delete(v4);
      return v3;
    }
LABEL_94:
    invalid_parameter_noinfo_noreturn();
  }
  v56 = 0;
  v6 = (const void *)qword_1E5DD3EA2D8(a1, 2, &v56);
  v40 = 0;
  v41 = 0;
  std::string::string(&v40, v6, v56);
  if ( !(_QWORD)v41 )
  {
    v7 = a1;
    goto LABEL_9;
  }
  v11 = sub_1E5DCD4ED80((__int64)v46, &v40);
  if ( &v40 != (__int128 *)v11 )
  {
    if ( *((_QWORD *)&v41 + 1) > 0xFu )
    {
      v12 = (void *)v40;
      if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
      {
        v12 = *(void **)(v40 - 8);
        if ( (unsigned __int64)(v40 - (_QWORD)v12 - 8) > 0x1F )
          goto LABEL_87;
      }
      operator_delete(v12);
    }
    v40 = *(_OWORD *)v11;
    v41 = *(_OWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0;
    *(_QWORD *)(v11 + 24) = 15;
    *(_BYTE *)v11 = 0;
  }
  if ( v47.m128i_i64[1] <= 0xFuLL )
    goto LABEL_28;
  v13 = (void *)v46[0];
  if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
  {
    v13 = *(void **)(v46[0] - 8LL);
    if ( (unsigned __int64)(v46[0] - (_QWORD)v13 - 8LL) > 0x1F )
LABEL_87:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v13);
LABEL_28:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v47 = si128;
  LOBYTE(v46[0]) = 0;
  v7 = a1;
  if ( (_QWORD)v41 )
  {
    v56 = 0;
    v15 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v56);
    v42 = 0;
    v43 = 0;
    std::string::string(&v42, v15, v56);
    if ( !(_QWORD)v43 )
    {
LABEL_30:
      v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encrypt: invalid nonce size (must be valid hexstring)");
      if ( *((_QWORD *)&v43 + 1) <= 0xFu )
      {
LABEL_34:
        if ( *((_QWORD *)&v41 + 1) <= 0xFu )
          goto LABEL_14;
        v8 = (void *)v40;
        if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) < 0x1000 )
          goto LABEL_13;
        v8 = *(void **)(v40 - 8);
        v9 = (unsigned __int64)(v40 - (_QWORD)v8 - 8) <= 0x1F;
LABEL_12:
        if ( v9 )
          goto LABEL_13;
LABEL_93:
        invalid_parameter_noinfo_noreturn();
      }
      v16 = (void *)v42;
      if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) < 0x1000
        || (v16 = *(void **)(v42 - 8), (unsigned __int64)(v42 - (_QWORD)v16 - 8) <= 0x1F) )
      {
        operator_delete(v16);
        goto LABEL_34;
      }
LABEL_92:
      invalid_parameter_noinfo_noreturn();
    }
    v17 = sub_1E5DCD4ED80((__int64)v46, &v42);
    if ( &v42 != (__int128 *)v17 )
    {
      if ( *((_QWORD *)&v43 + 1) > 0xFu )
      {
        v18 = (void *)v42;
        if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
        {
          v18 = *(void **)(v42 - 8);
          if ( (unsigned __int64)(v42 - (_QWORD)v18 - 8) > 0x1F )
            goto LABEL_88;
        }
        operator_delete(v18);
      }
      v42 = *(_OWORD *)v17;
      v43 = *(_OWORD *)(v17 + 16);
      *(_QWORD *)(v17 + 16) = 0;
      *(_QWORD *)(v17 + 24) = 15;
      *(_BYTE *)v17 = 0;
    }
    if ( v47.m128i_i64[1] <= 0xFuLL )
      goto LABEL_47;
    v19 = (void *)v46[0];
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) < 0x1000
      || (v19 = *(void **)(v46[0] - 8LL), (unsigned __int64)(v46[0] - (_QWORD)v19 - 8LL) <= 0x1F) )
    {
      operator_delete(v19);
LABEL_47:
      v47 = si128;
      LOBYTE(v46[0]) = 0;
      if ( !(_QWORD)v43 )
        goto LABEL_30;
      v38 = 0;
      v39 = si128;
      v38.m128i_i8[0] = 0;
      v20 = (__int64 *)sub_1E5DCC0F400((__int64)v50, (__int64)&v42);
      v57 = v51;
      v21 = (__int64 *)sub_1E5DCC0F400((__int64)v51, (__int64)&v40);
      v22 = (__int64 *)sub_1E5DCC0F400((__int64)v52, (__int64)&v44);
      v23 = (__m128i *)sub_1E5DCD56590(&v48, v22, v21, v20);
      if ( &v38 != v23 )
      {
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v24 = (void *)v38.m128i_i64[0];
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v24 = *(void **)(v38.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v24 - 8) > 0x1F )
              goto LABEL_89;
          }
          operator_delete(v24);
        }
        v39 = si128;
        v38.m128i_i8[0] = 0;
        v38 = *v23;
        v39 = v23[1];
        v23[1].m128i_i64[0] = 0;
        v23[1].m128i_i64[1] = 15;
        v23->m128i_i8[0] = 0;
      }
      if ( v49.m128i_i64[1] <= 0xFuLL )
        goto LABEL_58;
      v25 = (void *)v48.m128i_i64[0];
      if ( (unsigned __int64)(v49.m128i_i64[1] + 1) < 0x1000
        || (v25 = *(void **)(v48.m128i_i64[0] - 8), (unsigned __int64)(v48.m128i_i64[0] - (_QWORD)v25 - 8) <= 0x1F) )
      {
        operator_delete(v25);
LABEL_58:
        v49 = si128;
        v48.m128i_i8[0] = 0;
        sub_1E5DCC79690((__int64)v53, 1);
        v26 = *(int *)(v54 + 4);
        *(_DWORD *)&v55[v26 + 16] &= 0xFFFFF9FF;
        *(_DWORD *)&v55[v26 + 16] |= 0x800u;
        v55[*(int *)(v54 + 4) + 80] = 48;
        v27 = &v38;
        if ( v39.m128i_i64[1] > 0xFuLL )
          v27 = (__m128i *)v38.m128i_i64[0];
        v28 = &v38;
        if ( v39.m128i_i64[1] > 0xFuLL )
          v28 = (__m128i *)v38.m128i_i64[0];
        for ( i = (__m128i *)((char *)v28 + v39.m128i_i64[0]); v27 != i; v27 = (__m128i *)((char *)v27 + 1) )
        {
          v30 = sub_1E5DD0A0C5C(v46, 2);
          (*(void (__fastcall **)(_BYTE *, _QWORD))v30)(&v55[*(int *)(v54 + 4) - 8], *(_QWORD *)(v30 + 8));
          sub_1E5DCC37340(&v54);
        }
        sub_1E5DCC39A80((__int64)v55, (__int64)&v48);
        sub_1E5DCC734C0((__int64)v53);
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v31 = (void *)v38.m128i_i64[0];
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v31 = *(void **)(v38.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v31 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v31);
        }
        v38 = v48;
        v32 = v49.m128i_i64[0];
        v39 = v49;
        v49 = si128;
        v48.m128i_i8[0] = 0;
        v33 = &v38;
        if ( _mm_srli_si128(v39, 8).m128i_u64[0] > 0xF )
          v33 = (__m128i *)v38.m128i_i64[0];
        qword_1E5DD3EA558(a1, v33, v32);
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v34 = (void *)v38.m128i_i64[0];
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v34 = *(void **)(v38.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v34 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v34);
        }
        v39 = si128;
        v38.m128i_i8[0] = 0;
        if ( *((_QWORD *)&v43 + 1) > 0xFu )
        {
          v35 = (void *)v42;
          if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
          {
            v35 = *(void **)(v42 - 8);
            if ( (unsigned __int64)(v42 - (_QWORD)v35 - 8) > 0x1F )
              goto LABEL_92;
          }
          operator_delete(v35);
        }
        if ( *((_QWORD *)&v41 + 1) > 0xFu )
        {
          v36 = (void *)v40;
          if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
          {
            v36 = *(void **)(v40 - 8);
            if ( (unsigned __int64)(v40 - (_QWORD)v36 - 8) > 0x1F )
              goto LABEL_93;
          }
          operator_delete(v36);
        }
        if ( *((_QWORD *)&v45 + 1) > 0xFu )
        {
          v37 = (void *)v44;
          if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
          {
            v37 = *(void **)(v44 - 8);
            if ( (unsigned __int64)(v44 - (_QWORD)v37 - 8) > 0x1F )
              goto LABEL_94;
          }
          operator_delete(v37);
        }
        return 1;
      }
LABEL_89:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_88:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  v3 = qword_1E5DD3EA218(v7, "sodium.aead.chachapoly.encrypt: invalid key size (must be valid hexstring)");
  if ( *((_QWORD *)&v41 + 1) > 0xFu )
  {
    v8 = (void *)v40;
    if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) < 0x1000 )
    {
LABEL_13:
      operator_delete(v8);
      goto LABEL_14;
    }
    v8 = *(void **)(v40 - 8);
    v9 = (unsigned __int64)(v40 - (_QWORD)v8 - 8) <= 0x1F;
    goto LABEL_12;
  }
LABEL_14:
  if ( *((_QWORD *)&v45 + 1) <= 0xFu )
    return v3;
  v10 = (void *)v44;
  if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
  {
    v10 = *(void **)(v44 - 8);
    if ( (unsigned __int64)(v44 - (_QWORD)v10 - 8) > 0x1F )
      goto LABEL_94;
  }
  operator_delete(v10);
  return v3;
}

