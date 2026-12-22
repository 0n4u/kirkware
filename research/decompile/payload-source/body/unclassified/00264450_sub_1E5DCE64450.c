// RVA 0x264450  size 2439 B  kind function
// class -
// symbol sub_1E5DCE64450  category unclassified
// body is Hex-Rays output, unmodified: 00264450.c
// RVA 0x264450  EA 0x1E5DCE64450  size 2439
// name sub_1E5DCE64450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCE64450()
{
  __int64 *v0; // rbx
  __int64 (__fastcall **v1)(); // rbx
  __m128i si128; // xmm6
  char *v3; // rax
  __int64 (__fastcall *v4)(); // rdx
  size_t v5; // r8
  void *v6; // rcx
  void *v7; // rcx
  __m128i v8; // xmm2
  __int128 v9; // xmm1
  __m128i *v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __m128i v14; // xmm3
  __int128 v15; // xmm2
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  __m128i v18; // xmm2
  __int128 v19; // xmm1
  __m128i *v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  __m128i v23; // xmm2
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int64 v28; // rdi
  char *v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rsi
  char *v32; // r14
  unsigned __int64 v33; // rdi
  char *v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rsi
  char *v37; // r14
  unsigned __int64 v38; // rdi
  char *v39; // rcx
  unsigned __int64 v40; // rcx
  __int64 v41; // rsi
  char *v42; // r14
  unsigned __int64 v43; // rdi
  __int64 *v44; // rbx
  unsigned __int64 v45; // rcx
  _WORD *v46; // rsi
  _OWORD v48[2]; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int64 v49; // [rsp+58h] [rbp-59h]
  __int128 v50; // [rsp+60h] [rbp-51h] BYREF
  __m128i v51; // [rsp+70h] [rbp-41h]
  _OWORD v52[2]; // [rsp+80h] [rbp-31h] BYREF
  __int128 v53; // [rsp+A0h] [rbp-11h] BYREF
  __m128i v54; // [rsp+B0h] [rbp-1h]
  __int64 v55; // [rsp+C0h] [rbp+Fh]
  _BYTE v56[48]; // [rsp+C8h] [rbp+17h] BYREF
  int v57; // [rsp+118h] [rbp+67h] BYREF

  if ( dword_1E5DD76ECD8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76ECD8);
    if ( dword_1E5DD76ECD8 == -1 )
    {
      sub_1E5DCE45390((__int64)&qword_1E5DD76EB10);
      sub_1E5DD09C278(sub_1E5DD18C1A0);
      sub_1E5DD09BDFC(&dword_1E5DD76ECD8);
    }
  }
  if ( !byte_1E5DD76BDAC )
  {
    v0 = (__int64 *)&off_1E5DD271DB0;
    do
    {
      sub_1E5DCC0CA20((__int64)&v50, *v0);
      sub_1E5DCDAE1E0((__int64)&unk_1E5DD76EB30, (__int64)v52, (__int64)&v50);
      std::string::_Tidy_deallocate((__int64)&v50);
      ++v0;
    }
    while ( v0 != (__int64 *)&unk_1E5DD271E58 );
    v1 = (__int64 (__fastcall **)())&off_1E5DD272850;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      memset(v48, 0, sizeof(v48));
      v49 = 15;
      BYTE8(v48[0]) = 0;
      v3 = (char *)operator_new(0x20u);
      *((_QWORD *)&v48[1] + 1) = 17;
      v49 = 31;
      strcpy(v3, "Built-in function");
      *((_QWORD *)&v48[0] + 1) = v3;
      v4 = *v1;
      v50 = 0;
      v51 = 0;
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)v4 + v5) );
      std::string::string(&v50, v4, v5);
      v53 = v50;
      v54 = v51;
      v51 = si128;
      LOBYTE(v50) = 0;
      v55 = *(_QWORD *)&v48[0];
      sub_1E5DCC0F400((__int64)v56, (__int64)v48 + 8);
      sub_1E5DCE66750(&unk_1E5DD76EB70, v52, &v53);
      std::string::_Tidy_deallocate((__int64)v56);
      if ( v54.m128i_i64[1] > 0xFuLL )
      {
        v6 = (void *)v53;
        if ( (unsigned __int64)(v54.m128i_i64[1] + 1) >= 0x1000 )
        {
          v6 = *(void **)(v53 - 8);
          if ( (unsigned __int64)(v53 - (_QWORD)v6 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v6);
      }
      if ( v49 > 0xF )
      {
        v7 = *((void **)&v48[0] + 1);
        if ( v49 + 1 >= 0x1000 )
        {
          v7 = *(void **)(*((_QWORD *)&v48[0] + 1) - 8LL);
          if ( (unsigned __int64)(*((_QWORD *)&v48[0] + 1) - (_QWORD)v7 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v7);
      }
      ++v1;
    }
    while ( v1 != funcs_1E5DCE697C2 );
    v50 = 0;
    *(_QWORD *)&v50 = operator_new(0x20u);
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v50, "L?\\\"(\\\\.|[^\\\"])*\\\"");
    v9 = v50;
    v48[0] = v50;
    v48[1] = v8;
    v51 = si128;
    LOBYTE(v50) = 0;
    LODWORD(v49) = 3;
    v10 = (__m128i *)qword_1E5DD76EC68;
    if ( qword_1E5DD76EC68 == qword_1E5DD76EC70 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EC60, qword_1E5DD76EC68, (__int64)v48);
      v11 = *((_QWORD *)&v48[1] + 1);
      v12 = qword_1E5DD76EC68;
    }
    else
    {
      *(_OWORD *)qword_1E5DD76EC68 = v9;
      v10[1] = v8;
      v11 = 15;
      LOBYTE(v48[0]) = 0;
      v10[2].m128i_i32[0] = 3;
      v12 = qword_1E5DD76EC68 + 40;
      qword_1E5DD76EC68 += 40;
    }
    if ( v11 > 0xF )
    {
      sub_1E5DCC11830((__int64)v48, *(void **)&v48[0], v11);
      v12 = qword_1E5DD76EC68;
    }
    v13 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v13 > 0xF )
    {
      sub_1E5DCC11830((__int64)&v50, (void *)v50, v13);
      v12 = qword_1E5DD76EC68;
    }
    v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    *((_QWORD *)&v15 + 1) = 10076;
    *(double *)&v15 = 1.271147624829434e-104;
    v52[0] = v15;
    v48[0] = v15;
    v48[1] = v14;
    v52[1] = si128;
    LOBYTE(v52[0]) = 0;
    LODWORD(v49) = 3;
    if ( v12 == qword_1E5DD76EC70 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EC60, v12, (__int64)v48);
      v16 = *((_QWORD *)&v48[1] + 1);
    }
    else
    {
      *(_OWORD *)v12 = v15;
      *(__m128i *)(v12 + 16) = v14;
      v16 = 15;
      LOBYTE(v48[0]) = 0;
      *(_DWORD *)(v12 + 32) = 3;
      qword_1E5DD76EC68 += 40;
    }
    if ( v16 > 0xF )
      sub_1E5DCC11830((__int64)v48, *(void **)&v48[0], v16);
    v17 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v17 > 0xF )
      sub_1E5DCC11830((__int64)v52, *(void **)&v52[0], v17);
    v50 = 0;
    *(_QWORD *)&v50 = operator_new(0x30u);
    v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
    strcpy((char *)v50, "0[xX][0-9a-fA-F]+[uU]?[lL]?[lL]?");
    v19 = v50;
    v48[0] = v50;
    v48[1] = v18;
    v51 = si128;
    LOBYTE(v50) = 0;
    LODWORD(v49) = 2;
    v20 = (__m128i *)qword_1E5DD76EC68;
    if ( qword_1E5DD76EC68 == qword_1E5DD76EC70 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EC60, qword_1E5DD76EC68, (__int64)v48);
      v21 = *((_QWORD *)&v48[1] + 1);
    }
    else
    {
      *(_OWORD *)qword_1E5DD76EC68 = v19;
      v20[1] = v18;
      v21 = 15;
      LOBYTE(v48[0]) = 0;
      v20[2].m128i_i32[0] = 2;
      qword_1E5DD76EC68 += 40;
    }
    if ( v21 > 0xF )
      sub_1E5DCC11830((__int64)v48, *(void **)&v48[0], v21);
    v22 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v22 > 0xF )
      sub_1E5DCC11830((__int64)&v50, (void *)v50, v22);
    v50 = 0;
    *(_QWORD *)&v50 = operator_new(0x40u);
    v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BA0);
    strcpy((char *)v50, "[+-]?([0-9]+([.][0-9]*)?|[.][0-9]+)([eE][+-]?[0-9]+)?[fF]?");
    v48[0] = v50;
    v48[1] = v23;
    v51 = si128;
    LOBYTE(v50) = 0;
    LODWORD(v49) = 2;
    if ( qword_1E5DD76EC68 == qword_1E5DD76EC70 )
    {
      sub_1E5DCDF1B60(&qword_1E5DD76EC60, qword_1E5DD76EC68, (__int64)v48);
    }
    else
    {
      sub_1E5DCE69E40(qword_1E5DD76EC68, v48);
      qword_1E5DD76EC68 += 40;
    }
    std::string::_Tidy_deallocate((__int64)v48);
    std::string::_Tidy_deallocate((__int64)&v50);
    v57 = 2;
    sub_1E5DCC0CA20((__int64)&v50, (__int64)&xmmword_1E5DD276780);
    v24 = sub_1E5DCE65790(v48, &v50, &v57);
    sub_1E5DCDF0010((__int64)&qword_1E5DD76EC60, v24);
    std::string::_Tidy_deallocate((__int64)v48);
    std::string::_Tidy_deallocate((__int64)&v50);
    v57 = 7;
    sub_1E5DCC0CA20((__int64)&v50, (__int64)"[a-zA-Z_][a-zA-Z0-9_]*");
    v25 = sub_1E5DCE65790(v48, &v50, &v57);
    sub_1E5DCDF0010((__int64)&qword_1E5DD76EC60, v25);
    std::string::_Tidy_deallocate((__int64)v48);
    std::string::_Tidy_deallocate((__int64)&v50);
    v57 = 5;
    sub_1E5DCC0CA20((__int64)&v50, (__int64)"[\\[\\]\\{\\}\\!\\%\\^\\&\\*\\(\\)\\-\\+\\=\\~\\|\\<\\>\\?\\/\\;\\,\\.]");
    v26 = sub_1E5DCE65790(v48, &v50, &v57);
    sub_1E5DCDF0010((__int64)&qword_1E5DD76EC60, v26);
    std::string::_Tidy_deallocate((__int64)v48);
    std::string::_Tidy_deallocate((__int64)&v50);
    v27 = 0x7FFFFFFFFFFFFFFFLL;
    v28 = qword_1E5DD76EC08;
    if ( (unsigned __int64)qword_1E5DD76EC08 < 4 )
    {
      v30 = (unsigned __int64)qword_1E5DD76EC08 >> 1;
      if ( qword_1E5DD76EC08 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76EC08 >> 1) )
      {
        v31 = 15;
        if ( v30 + qword_1E5DD76EC08 > 0xF )
          v31 = v30 + qword_1E5DD76EC08;
      }
      else
      {
        v31 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v32 = (char *)operator_new(v31 + 1);
      qword_1E5DD76EC00 = 4;
      qword_1E5DD76EC08 = v31;
      strcpy(v32, "--[[");
      if ( v28 > 0xF )
        sub_1E5DCC11830((__int64)&qword_1E5DD76EBF0, (void *)qword_1E5DD76EBF0, v28);
      qword_1E5DD76EBF0 = (__int64)v32;
    }
    else
    {
      v29 = (char *)&qword_1E5DD76EBF0;
      if ( (unsigned __int64)qword_1E5DD76EC08 > 0xF )
        v29 = (char *)qword_1E5DD76EBF0;
      qword_1E5DD76EC00 = 4;
      strcpy(v29, "--[[");
    }
    v33 = qword_1E5DD76EC28;
    if ( (unsigned __int64)qword_1E5DD76EC28 < 2 )
    {
      v35 = (unsigned __int64)qword_1E5DD76EC28 >> 1;
      if ( qword_1E5DD76EC28 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76EC28 >> 1) )
      {
        v36 = 15;
        if ( v35 + qword_1E5DD76EC28 > 0xF )
          v36 = v35 + qword_1E5DD76EC28;
      }
      else
      {
        v36 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v37 = (char *)operator_new(v36 + 1);
      qword_1E5DD76EC20 = 2;
      qword_1E5DD76EC28 = v36;
      strcpy(v37, "]]");
      if ( v33 > 0xF )
        sub_1E5DCC11830((__int64)&qword_1E5DD76EC10, (void *)qword_1E5DD76EC10, v33);
      qword_1E5DD76EC10 = (__int64)v37;
    }
    else
    {
      v34 = (char *)&qword_1E5DD76EC10;
      if ( (unsigned __int64)qword_1E5DD76EC28 > 0xF )
        v34 = (char *)qword_1E5DD76EC10;
      qword_1E5DD76EC20 = 2;
      strcpy(v34, "]]");
    }
    v38 = qword_1E5DD76EC48;
    if ( (unsigned __int64)qword_1E5DD76EC48 < 2 )
    {
      v40 = (unsigned __int64)qword_1E5DD76EC48 >> 1;
      if ( qword_1E5DD76EC48 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76EC48 >> 1) )
      {
        v41 = 15;
        if ( v40 + qword_1E5DD76EC48 > 0xF )
          v41 = v40 + qword_1E5DD76EC48;
      }
      else
      {
        v41 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v42 = (char *)operator_new(v41 + 1);
      qword_1E5DD76EC40 = 2;
      qword_1E5DD76EC48 = v41;
      strcpy(v42, "--");
      if ( v38 > 0xF )
        sub_1E5DCC11830((__int64)&qword_1E5DD76EC30, (void *)qword_1E5DD76EC30, v38);
      qword_1E5DD76EC30 = (__int64)v42;
    }
    else
    {
      v39 = (char *)&qword_1E5DD76EC30;
      if ( (unsigned __int64)qword_1E5DD76EC48 > 0xF )
        v39 = (char *)qword_1E5DD76EC30;
      qword_1E5DD76EC40 = 2;
      strcpy(v39, "--");
    }
    byte_1E5DD76EC78 = 1;
    byte_1E5DD76EC51 = 1;
    v43 = qword_1E5DD76EB28;
    if ( (unsigned __int64)qword_1E5DD76EB28 < 3 )
    {
      v45 = (unsigned __int64)qword_1E5DD76EB28 >> 1;
      if ( qword_1E5DD76EB28 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76EB28 >> 1) )
      {
        v27 = 15;
        if ( v45 + qword_1E5DD76EB28 > 0xF )
          v27 = v45 + qword_1E5DD76EB28;
      }
      v46 = (_WORD *)operator_new(v27 + 1);
      qword_1E5DD76EB20 = 3;
      qword_1E5DD76EB28 = v27;
      *v46 = 30028;
      v46[1] = 97;
      if ( v43 > 0xF )
        sub_1E5DCC11830((__int64)&qword_1E5DD76EB10, (void *)qword_1E5DD76EB10, v43);
      qword_1E5DD76EB10 = (__int64)v46;
    }
    else
    {
      v44 = &qword_1E5DD76EB10;
      if ( (unsigned __int64)qword_1E5DD76EB28 > 0xF )
        v44 = (__int64 *)qword_1E5DD76EB10;
      qword_1E5DD76EB20 = 3;
      memmove(v44, &dword_1E5DD276914, 3u);
      *((_BYTE *)v44 + 3) = 0;
    }
    byte_1E5DD76BDAC = 1;
  }
  return &qword_1E5DD76EB10;
}

