// RVA 0x1504d0  size 1516 B  kind function
// class -
// symbol sub_1E5DCD504D0  category unclassified
// body is Hex-Rays output, unmodified: 001504d0.c
// RVA 0x1504D0  EA 0x1E5DCD504D0  size 1516
// name sub_1E5DCD504D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD504D0(__int64 a1)
{
  const void *v2; // rax
  const void *v3; // r15
  size_t v4; // rsi
  __int64 v5; // r14
  size_t v6; // rbx
  void *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // esi
  _BYTE *v10; // rax
  LPVOID *v12; // rdx
  LPVOID *v13; // r8
  LPVOID *v14; // r8
  char v15; // cl
  __int64 v16; // rbx
  void *v17; // rcx
  void *v18; // rcx
  __m128i si128; // xmm6
  __int64 v20; // rbx
  unsigned int v21; // ebx
  void *v22; // rcx
  LPVOID *v23; // rsi
  char *v24; // rdi
  unsigned __int64 v25; // r15
  __int64 *v26; // rbx
  void *v27; // rcx
  void *v28; // rcx
  __int128 *v29; // rdx
  void *v30; // rcx
  char *v31; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+40h] [rbp-C8h]
  __int128 v34; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v35; // [rsp+60h] [rbp-A8h]
  __int128 v36; // [rsp+70h] [rbp-98h] BYREF
  __m128i v37; // [rsp+80h] [rbp-88h]
  void *v38; // [rsp+90h] [rbp-78h] BYREF
  __m128i v39; // [rsp+A0h] [rbp-68h]
  size_t v40; // [rsp+120h] [rbp+18h] BYREF

  v40 = 0;
  v2 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v40);
  v3 = v2;
  v4 = v40;
  *(_OWORD *)lpMem = 0;
  v33 = 0u;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v40 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v40 > 0xF )
  {
    v6 = v40 | 0xF;
    if ( (v40 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v7 = (void *)operator_new(v6 + 1);
    lpMem[0] = v7;
    *(_QWORD *)&v33 = v4;
    *((_QWORD *)&v33 + 1) = v6;
    memmove(v7, v3, v4);
    *((_BYTE *)v7 + v4) = 0;
  }
  else
  {
    *(_QWORD *)&v33 = v40;
    *((_QWORD *)&v33 + 1) = 15;
    memmove(lpMem, v2, v40);
    *((_BYTE *)lpMem + v4) = 0;
    v6 = *((_QWORD *)&v33 + 1);
    v4 = v33;
    v7 = lpMem[0];
  }
  if ( !v4 )
  {
    v8 = qword_1E5DD3EA218(a1, "sodium.base64.xencode: invalid input size (must be valid hexstring)");
LABEL_11:
    v9 = v8;
    if ( v6 <= 0xF )
      return v9;
    v10 = v7;
    if ( v6 + 1 < 0x1000 || (v7 = *((void **)v7 - 1), (unsigned __int64)(v10 - (_BYTE *)v7 - 8) <= 0x1F) )
    {
      operator_delete(v7);
      return v9;
    }
LABEL_78:
    invalid_parameter_noinfo_noreturn();
  }
  v12 = lpMem;
  if ( v6 > 0xF )
    v12 = (LPVOID *)v7;
  v13 = lpMem;
  if ( v6 > 0xF )
    v13 = (LPVOID *)v7;
  v14 = (LPVOID *)((char *)v13 + v4);
  if ( v12 != v14 )
  {
    while ( 1 )
    {
      v15 = *(_BYTE *)v12;
      if ( (*(char *)v12 < 48 || v15 > 57) && (unsigned __int8)(v15 - 97) > 5u && (unsigned __int8)(v15 - 65) > 5u )
        break;
      v12 = (LPVOID *)((char *)v12 + 1);
      if ( v12 == v14 )
        goto LABEL_26;
    }
    v8 = qword_1E5DD3EA218(a1, "sodium.base64.xencode: input must be a valid hexadecimal string");
    goto LABEL_11;
  }
LABEL_26:
  v16 = sub_1E5DCD4ED80((__int64)&v36, lpMem);
  if ( lpMem != (LPVOID *)v16 )
  {
    if ( *((_QWORD *)&v33 + 1) > 0xFu )
    {
      v17 = lpMem[0];
      if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
      {
        v17 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v17 - 8) > 0x1F )
          goto LABEL_74;
      }
      operator_delete(v17);
    }
    *(_OWORD *)lpMem = *(_OWORD *)v16;
    v33 = *(_OWORD *)(v16 + 16);
    *(_QWORD *)(v16 + 16) = 0;
    *(_QWORD *)(v16 + 24) = 15;
    *(_BYTE *)v16 = 0;
  }
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_37;
  v18 = (void *)v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v18 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v18 - 8) > 0x1F )
LABEL_74:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v18);
LABEL_37:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v37 = si128;
  LOBYTE(v36) = 0;
  v20 = v33;
  if ( !(_QWORD)v33 )
  {
    v21 = qword_1E5DD3EA218(a1, "sodium.base64.xencode: invalid input size (must be valid hexstring)");
    if ( *((_QWORD *)&v33 + 1) > 0xFu )
    {
      v22 = lpMem[0];
      if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
      {
        v22 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v22 - 8) > 0x1F )
          goto LABEL_78;
      }
      operator_delete(v22);
    }
    return v21;
  }
  v34 = 0;
  v35 = si128;
  LOBYTE(v34) = 0;
  v36 = 0;
  v37 = 0u;
  v23 = lpMem;
  v24 = (char *)lpMem[0];
  v25 = *((_QWORD *)&v33 + 1);
  if ( *((_QWORD *)&v33 + 1) > 0xFu )
    v23 = (LPVOID *)lpMem[0];
  if ( (unsigned __int64)v33 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( (unsigned __int64)v33 > 0xF )
  {
    if ( ((unsigned __int64)v33 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v33 | 0xF;
      if ( ((unsigned __int64)v33 | 0xF) < 0x16 )
        v5 = 22;
    }
    *(_QWORD *)&v36 = operator_new(v5 + 1);
    v37.m128i_i64[0] = v20;
    v37.m128i_i64[1] = v5;
    memmove((void *)v36, v23, v20 + 1);
  }
  else
  {
    v37.m128i_i64[0] = v33;
    v37.m128i_i64[1] = 15;
    v36 = *(_OWORD *)v23;
  }
  v26 = sub_1E5DCD4FAB0((__int64 *)&v38, (__int64 *)&v36);
  if ( &v34 != (__int128 *)v26 )
  {
    if ( v35.m128i_i64[1] > 0xFuLL )
    {
      v27 = (void *)v34;
      if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
      {
        v27 = *(void **)(v34 - 8);
        if ( (unsigned __int64)(v34 - (_QWORD)v27 - 8) > 0x1F )
          goto LABEL_76;
      }
      operator_delete(v27);
    }
    v35 = si128;
    LOBYTE(v34) = 0;
    v34 = *(_OWORD *)v26;
    v35 = *((__m128i *)v26 + 1);
    v26[2] = 0;
    v26[3] = 15;
    *(_BYTE *)v26 = 0;
  }
  if ( v39.m128i_i64[1] > 0xFuLL )
  {
    v28 = v38;
    if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
      || (v28 = *((void **)v38 - 1), (unsigned __int64)((_BYTE *)v38 - (_BYTE *)v28 - 8) <= 0x1F) )
    {
      operator_delete(v28);
      goto LABEL_62;
    }
LABEL_76:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_62:
  v39 = si128;
  LOBYTE(v38) = 0;
  v29 = &v34;
  if ( v35.m128i_i64[1] > 0xFuLL )
    v29 = (__int128 *)v34;
  qword_1E5DD3EA558(a1, v29, v35.m128i_i64[0]);
  if ( v35.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v34;
    if ( (unsigned __int64)(v35.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v34 - 8);
      if ( (unsigned __int64)(v34 - (_QWORD)v30 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v30);
  }
  v35 = si128;
  LOBYTE(v34) = 0;
  if ( v25 > 0xF )
  {
    v31 = v24;
    if ( v25 + 1 >= 0x1000 )
    {
      v24 = *((char **)v24 - 1);
      if ( (unsigned __int64)(v31 - v24 - 8) > 0x1F )
        goto LABEL_78;
    }
    operator_delete(v24);
  }
  return 1;
}

