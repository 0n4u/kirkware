// RVA 0x301fa0  size 1435 B  kind function
// class -
// symbol sub_1E5DCF01FA0  category unclassified
// body is Hex-Rays output, unmodified: 00301fa0.c
// RVA 0x301FA0  EA 0x1E5DCF01FA0  size 1435
// name sub_1E5DCF01FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF01FA0()
{
  __int64 v0; // rax
  _BYTE *v1; // rdi
  size_t v2; // rbx
  size_t v3; // r8
  const void **v4; // rax
  void **v5; // rax
  __int128 *v6; // xmm0_8
  __m128i v7; // xmm1
  __int128 *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  unsigned __int64 v12; // r13
  char *v13; // r14
  __int64 result; // rax
  __int128 v15; // rdi
  LPVOID *v16; // r15
  const void **v17; // rax
  void **v18; // rax
  __int128 *v19; // xmm0_8
  __m128i v20; // xmm1
  __int128 *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  char *v25; // rax
  __int128 v26; // [rsp+30h] [rbp-89h] BYREF
  __int128 v27; // [rsp+40h] [rbp-79h]
  __int128 v28; // [rsp+50h] [rbp-69h] BYREF
  __m128i v29; // [rsp+60h] [rbp-59h]
  __int128 v30; // [rsp+70h] [rbp-49h] BYREF
  __m128i si128; // [rsp+80h] [rbp-39h]
  __int128 v32; // [rsp+90h] [rbp-29h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-19h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v35; // [rsp+C0h] [rbp+7h]
  unsigned __int64 v36; // [rsp+C8h] [rbp+Fh]
  __int128 v37; // [rsp+D0h] [rbp+17h] BYREF
  __int128 v38; // [rsp+E0h] [rbp+27h]

  if ( qword_1E5DD3EA8A8
    && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8) )
  {
    v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    v1 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 8LL))(v0);
    *(_OWORD *)lpMem = 0;
    v35 = 0;
    v36 = 0;
    v2 = -1;
    v3 = -1;
    do
      ++v3;
    while ( *(_BYTE *)(qword_1E5DD3EA848 + v3) );
    std::string::string(lpMem, (const void *)qword_1E5DD3EA848, v3);
    v37 = 0;
    v38 = 0;
    do
      ++v2;
    while ( v1[v2] );
    std::string::string(&v37, v1, v2);
    v4 = sub_1E5DCC20E50((const void **)&v37, 0, "Server IP (", 0xBu);
    v30 = 0;
    si128 = 0;
    v30 = *(_OWORD *)v4;
    si128 = *((__m128i *)v4 + 1);
    v4[3] = (const void *)15;
    *(_BYTE *)v4 = 0;
    v4[2] = nullptr;
    v5 = sub_1E5DCC2A7F0((void **)&v30, ")", 1u);
    v28 = *(_OWORD *)v5;
    v6 = (__int128 *)v28;
    v29 = *((__m128i *)v5 + 1);
    v7 = v29;
    *(_BYTE *)v5 = 0;
    v5[2] = nullptr;
    v5[3] = (void *)15;
    v8 = &v28;
    if ( _mm_srli_si128(v7, 8).m128i_u64[0] > 0xF )
      v8 = v6;
    sub_1E5DCE7CD20((__int64)v8, 3u);
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v28;
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v30;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v10 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v10);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v30) = 0;
    if ( *((_QWORD *)&v38 + 1) > 0xFu )
    {
      v11 = (void *)v37;
      if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
      {
        v11 = *(void **)(v37 - 8);
        if ( (unsigned __int64)(v37 - (_QWORD)v11 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v11);
    }
    v12 = v36;
    v13 = (char *)lpMem[0];
    result = v35;
    if ( v35 )
    {
      v26 = 0;
      v27 = 0;
      *(_QWORD *)&v15 = 34;
      if ( v35 < 0x22 )
        *(_QWORD *)&v15 = v35;
      v16 = lpMem;
      if ( v36 > 0xF )
        v16 = (LPVOID *)lpMem[0];
      *((_QWORD *)&v15 + 1) = 0x7FFFFFFFFFFFFFFFLL;
      if ( (unsigned __int64)v15 > 0xF )
      {
        if ( ((unsigned __int64)v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          *((_QWORD *)&v15 + 1) = v15 | 0xF;
          if ( ((unsigned __int64)v15 | 0xF) < 0x16 )
            *((_QWORD *)&v15 + 1) = 22;
        }
        *(_QWORD *)&v26 = operator_new(*((_QWORD *)&v15 + 1) + 1LL);
        v27 = v15;
        memmove((void *)v26, v16, v15);
        *(_BYTE *)(v26 + v15) = 0;
      }
      else
      {
        *(_QWORD *)&v27 = v15;
        *((_QWORD *)&v27 + 1) = 15;
        memmove(&v26, v16, v15);
        *((_BYTE *)&v26 + v15) = 0;
      }
      v17 = sub_1E5DCC20E50((const void **)&v26, 0, "Server Name (", 0xDu);
      v32 = 0;
      v33 = 0;
      v32 = *(_OWORD *)v17;
      v33 = *((__m128i *)v17 + 1);
      v17[3] = (const void *)15;
      *(_BYTE *)v17 = 0;
      v17[2] = nullptr;
      v18 = sub_1E5DCC2A7F0((void **)&v32, ")", 1u);
      v28 = *(_OWORD *)v18;
      v19 = (__int128 *)v28;
      v29 = *((__m128i *)v18 + 1);
      v20 = v29;
      *(_BYTE *)v18 = 0;
      v18[2] = nullptr;
      v18[3] = (void *)15;
      v21 = &v28;
      if ( _mm_srli_si128(v20, 8).m128i_u64[0] > 0xF )
        v21 = v19;
      result = sub_1E5DCE7CD20((__int64)v21, 3u);
      if ( v29.m128i_i64[1] > 0xFuLL )
      {
        v22 = (void *)v28;
        if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
        {
          v22 = *(void **)(v28 - 8);
          if ( (unsigned __int64)(v28 - (_QWORD)v22 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v22);
      }
      if ( v33.m128i_i64[1] > 0xFuLL )
      {
        v23 = (void *)v32;
        if ( (unsigned __int64)(v33.m128i_i64[1] + 1) >= 0x1000 )
        {
          v23 = *(void **)(v32 - 8);
          if ( (unsigned __int64)(v32 - (_QWORD)v23 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v23);
      }
      v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v32) = 0;
      if ( *((_QWORD *)&v27 + 1) > 0xFu )
      {
        v24 = (void *)v26;
        if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
        {
          v24 = *(void **)(v26 - 8);
          if ( (unsigned __int64)(v26 - (_QWORD)v24 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v24);
      }
    }
    if ( v12 > 0xF )
    {
      v25 = v13;
      if ( v12 + 1 >= 0x1000 )
      {
        v13 = *((char **)v13 - 1);
        if ( (unsigned __int64)(v25 - v13 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return operator_delete(v13);
    }
  }
  else
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "Execution failed! Are you connected to a server?", 2);
    }
    else if ( !dword_1E5DD76E4C0 )
    {
      return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "Execution failed! Are you connected to a server?", 2);
    }
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "Execution failed! Are you connected to a server?", 2);
  }
  return result;
}

