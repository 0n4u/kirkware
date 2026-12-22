// RVA 0x263c10  size 2108 B  kind function
// class -
// symbol sub_1E5DCE63C10  category unclassified
// body is Hex-Rays output, unmodified: 00263c10.c
// RVA 0x263C10  EA 0x1E5DCE63C10  size 2108
// name sub_1E5DCE63C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCE63C10()
{
  char **v0; // rbx
  char *v1; // rdx
  size_t v2; // r8
  void *v3; // rcx
  __m128i si128; // xmm2
  __int128 v5; // xmm1
  __m128i v6; // xmm6
  __m128i *v7; // rdx
  unsigned __int64 v8; // rax
  void *v9; // rcx
  unsigned __int64 v10; // xmm0_8
  void *v11; // rcx
  __m128i v12; // xmm2
  __int128 v13; // xmm1
  __m128i *v14; // rdx
  unsigned __int64 v15; // xmm0_8
  void *v16; // rcx
  __m128i v17; // xmm3
  __int128 v18; // xmm2
  __m128i *v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  __m128i v22; // xmm2
  __int128 v23; // xmm1
  __m128i *v24; // rdx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  __m128i v27; // xmm2
  __int128 v28; // xmm1
  __m128i *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rdi
  char *v35; // rax
  unsigned __int64 v36; // rcx
  __int64 v37; // rbx
  char *v38; // rsi
  __int128 v40; // [rsp+38h] [rbp-9h] BYREF
  __m128i v41; // [rsp+48h] [rbp+7h]
  int v42; // [rsp+58h] [rbp+17h]
  __int128 v43; // [rsp+60h] [rbp+1Fh] BYREF
  __m128i v44; // [rsp+70h] [rbp+2Fh]
  int v45; // [rsp+80h] [rbp+3Fh]
  int v46; // [rsp+A8h] [rbp+67h] BYREF

  if ( dword_1E5DD76ECDC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76ECDC);
    if ( dword_1E5DD76ECDC == -1 )
    {
      sub_1E5DCE45390((__int64)&qword_1E5DD76E950);
      sub_1E5DD09C278(sub_1E5DD18C190);
      sub_1E5DD09BDFC(&dword_1E5DD76ECDC);
    }
  }
  if ( !byte_1E5DD76BE30 )
  {
    v0 = off_1E5DD272120;
    do
    {
      v1 = *v0;
      v43 = 0;
      v44 = 0;
      v2 = -1;
      do
        ++v2;
      while ( v1[v2] );
      std::string::string(&v43, v1, v2);
      sub_1E5DCDAEB10(qword_1E5DD76E970, (__int64)&v40, (size_t *)&v43);
      if ( v44.m128i_i64[1] > 0xFuLL )
      {
        v3 = (void *)v43;
        if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
        {
          v3 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v3 - 8) > 0x1F )
            goto LABEL_58;
        }
        operator_delete(v3);
      }
      ++v0;
    }
    while ( v0 != (char **)&unk_1E5DD2726F8 );
    v43 = 0;
    *(_QWORD *)&v43 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v43, "[ \\t]*#[ \\t]*[a-zA-Z_]+");
    v5 = v43;
    v40 = v43;
    v41 = si128;
    v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v44 = v6;
    LOBYTE(v43) = 0;
    v42 = 6;
    v7 = (__m128i *)qword_1E5DD76EAA8;
    if ( qword_1E5DD76EAA8 == qword_1E5DD76EAB0 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EAA0, qword_1E5DD76EAA8, (__int64)&v40);
      v8 = v41.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)qword_1E5DD76EAA8 = v5;
      v7[1] = si128;
      v8 = 15;
      LOBYTE(v40) = 0;
      v7[2].m128i_i32[0] = 6;
      qword_1E5DD76EAA8 += 40;
    }
    if ( v8 > 0xF )
    {
      v9 = (void *)v40;
      if ( v8 + 1 >= 0x1000 )
      {
        v9 = *(void **)(v40 - 8);
        if ( (unsigned __int64)(v40 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    v10 = _mm_srli_si128(v6, 8).m128i_u64[0];
    if ( v10 > 0xF )
    {
      v11 = (void *)v43;
      if ( v10 + 1 >= 0x1000 )
      {
        v11 = *(void **)(v43 - 8);
        if ( (unsigned __int64)(v43 - (_QWORD)v11 - 8) > 0x1F )
          goto LABEL_58;
      }
      operator_delete(v11);
    }
    v43 = 0;
    *(_QWORD *)&v43 = operator_new(0x20u);
    v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v43, "L?\\\"(\\\\.|[^\\\"])*\\\"");
    v13 = v43;
    v40 = v43;
    v41 = v12;
    v44 = v6;
    LOBYTE(v43) = 0;
    v42 = 3;
    v14 = (__m128i *)qword_1E5DD76EAA8;
    if ( qword_1E5DD76EAA8 == qword_1E5DD76EAB0 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EAA0, qword_1E5DD76EAA8, (__int64)&v40);
    }
    else
    {
      *(_OWORD *)qword_1E5DD76EAA8 = v13;
      v14[1] = v12;
      v41 = v6;
      LOBYTE(v40) = 0;
      v14[2].m128i_i32[0] = 3;
      qword_1E5DD76EAA8 += 40;
    }
    std::string::_Tidy_deallocate((__int64)&v40);
    v15 = _mm_srli_si128(v6, 8).m128i_u64[0];
    if ( v15 <= 0xF )
      goto LABEL_29;
    v16 = (void *)v43;
    if ( v15 + 1 < 0x1000 || (v16 = *(void **)(v43 - 8), (unsigned __int64)(v43 - (_QWORD)v16 - 8) <= 0x1F) )
    {
      operator_delete(v16);
LABEL_29:
      v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
      *((_QWORD *)&v18 + 1) = 660364583;
      *(double *)&v18 = 8.825693158286389e136;
      v40 = v18;
      v43 = v18;
      v44 = v17;
      v41 = v6;
      LOBYTE(v40) = 0;
      v45 = 4;
      v19 = (__m128i *)qword_1E5DD76EAA8;
      if ( qword_1E5DD76EAA8 == qword_1E5DD76EAB0 )
      {
        sub_1E5DCDF1B60(&qword_1E5DD76EAA0, qword_1E5DD76EAA8, (__int64)&v43);
        v20 = v44.m128i_u64[1];
      }
      else
      {
        *(_OWORD *)qword_1E5DD76EAA8 = v18;
        v19[1] = v17;
        v20 = 15;
        LOBYTE(v43) = 0;
        v19[2].m128i_i32[0] = 4;
        qword_1E5DD76EAA8 += 40;
      }
      if ( v20 > 0xF )
        sub_1E5DCC11830((__int64)&v43, (void *)v43, v20);
      v21 = _mm_srli_si128(v6, 8).m128i_u64[0];
      if ( v21 > 0xF )
        sub_1E5DCC11830((__int64)&v40, (void *)v40, v21);
      v40 = 0;
      *(_QWORD *)&v40 = operator_new(0x40u);
      v22 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BA0);
      strcpy((char *)v40, "[+-]?([0-9]+([.][0-9]*)?|[.][0-9]+)([eE][+-]?[0-9]+)?[fF]?");
      v23 = v40;
      v43 = v40;
      v44 = v22;
      v41 = v6;
      LOBYTE(v40) = 0;
      v45 = 2;
      v24 = (__m128i *)qword_1E5DD76EAA8;
      if ( qword_1E5DD76EAA8 == qword_1E5DD76EAB0 )
      {
        sub_1E5DCDF1B60(&qword_1E5DD76EAA0, qword_1E5DD76EAA8, (__int64)&v43);
        v25 = v44.m128i_u64[1];
      }
      else
      {
        *(_OWORD *)qword_1E5DD76EAA8 = v23;
        v24[1] = v22;
        v25 = 15;
        LOBYTE(v43) = 0;
        v24[2].m128i_i32[0] = 2;
        qword_1E5DD76EAA8 += 40;
      }
      if ( v25 > 0xF )
        sub_1E5DCC11830((__int64)&v43, (void *)v43, v25);
      v26 = _mm_srli_si128(v6, 8).m128i_u64[0];
      if ( v26 > 0xF )
        sub_1E5DCC11830((__int64)&v40, (void *)v40, v26);
      v43 = 0;
      *(_QWORD *)&v43 = operator_new(0x20u);
      v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v43, "[+-]?[0-9]+[Uu]?[lL]?[lL]?");
      v28 = v43;
      v40 = v43;
      v41 = v27;
      v44 = v6;
      LOBYTE(v43) = 0;
      v42 = 2;
      v29 = (__m128i *)qword_1E5DD76EAA8;
      if ( qword_1E5DD76EAA8 == qword_1E5DD76EAB0 )
      {
        sub_1E5DCDF1B60(&qword_1E5DD76EAA0, qword_1E5DD76EAA8, (__int64)&v40);
      }
      else
      {
        *(_OWORD *)qword_1E5DD76EAA8 = v28;
        v29[1] = v27;
        v41 = v6;
        LOBYTE(v40) = 0;
        v29[2].m128i_i32[0] = 2;
        qword_1E5DD76EAA8 += 40;
      }
      std::string::_Tidy_deallocate((__int64)&v40);
      std::string::_Tidy_deallocate((__int64)&v43);
      v46 = 2;
      sub_1E5DCC0CA20((__int64)&v43, (__int64)"0[0-7]+[Uu]?[lL]?[lL]?");
      v30 = sub_1E5DCE65790(&v40, &v43, &v46);
      sub_1E5DCDF0010((__int64)&qword_1E5DD76EAA0, v30);
      std::string::_Tidy_deallocate((__int64)&v40);
      std::string::_Tidy_deallocate((__int64)&v43);
      v46 = 2;
      sub_1E5DCC0CA20((__int64)&v43, (__int64)"0[xX][0-9a-fA-F]+[uU]?[lL]?[lL]?");
      v31 = sub_1E5DCE65790(&v40, &v43, &v46);
      sub_1E5DCDF0010((__int64)&qword_1E5DD76EAA0, v31);
      std::string::_Tidy_deallocate((__int64)&v40);
      std::string::_Tidy_deallocate((__int64)&v43);
      v46 = 7;
      sub_1E5DCC0CA20((__int64)&v43, (__int64)"[a-zA-Z_][a-zA-Z0-9_]*");
      v32 = sub_1E5DCE65790(&v40, &v43, &v46);
      sub_1E5DCDF0010((__int64)&qword_1E5DD76EAA0, v32);
      std::string::_Tidy_deallocate((__int64)&v40);
      std::string::_Tidy_deallocate((__int64)&v43);
      v46 = 5;
      sub_1E5DCC0CA20((__int64)&v43, (__int64)"[\\[\\]\\{\\}\\!\\%\\^\\&\\*\\(\\)\\-\\+\\=\\~\\|\\<\\>\\?\\/\\;\\,\\.]");
      v33 = sub_1E5DCE65790(&v40, &v43, &v46);
      sub_1E5DCDF0010((__int64)&qword_1E5DD76EAA0, v33);
      std::string::_Tidy_deallocate((__int64)&v40);
      std::string::_Tidy_deallocate((__int64)&v43);
      sub_1E5DCC2D530((__int64)&unk_1E5DD76EA30, "/*");
      sub_1E5DCC2D530((__int64)&unk_1E5DD76EA50, "*/");
      sub_1E5DCC2D530((__int64)&unk_1E5DD76EA70, byte_1E5DD2692EC);
      byte_1E5DD76EAB8 = 1;
      byte_1E5DD76EA91 = 1;
      v34 = qword_1E5DD76E968;
      if ( (unsigned __int64)qword_1E5DD76E968 < 4 )
      {
        v36 = (unsigned __int64)qword_1E5DD76E968 >> 1;
        v37 = 0x7FFFFFFFFFFFFFFFLL;
        if ( qword_1E5DD76E968 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76E968 >> 1) )
        {
          v37 = 15;
          if ( qword_1E5DD76E968 + v36 > 0xF )
            v37 = qword_1E5DD76E968 + v36;
        }
        v38 = (char *)operator_new(v37 + 1);
        qword_1E5DD76E960 = 4;
        qword_1E5DD76E968 = v37;
        strcpy(v38, "HLSL");
        if ( v34 > 0xF )
          sub_1E5DCC11830((__int64)&qword_1E5DD76E950, (void *)qword_1E5DD76E950, v34);
        qword_1E5DD76E950 = (__int64)v38;
      }
      else
      {
        v35 = (char *)&qword_1E5DD76E950;
        if ( (unsigned __int64)qword_1E5DD76E968 > 0xF )
          v35 = (char *)qword_1E5DD76E950;
        qword_1E5DD76E960 = 4;
        strcpy(v35, "HLSL");
      }
      byte_1E5DD76BE30 = 1;
      return &qword_1E5DD76E950;
    }
LABEL_58:
    invalid_parameter_noinfo_noreturn();
  }
  return &qword_1E5DD76E950;
}

