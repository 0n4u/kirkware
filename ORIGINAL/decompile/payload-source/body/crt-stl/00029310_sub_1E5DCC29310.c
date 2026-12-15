// RVA 0x29310  size 1595 B  kind function
// class -
// symbol sub_1E5DCC29310  category crt-stl
// body is Hex-Rays output, unmodified: 00029310.c
// RVA 0x29310  EA 0x1E5DCC29310  size 1595
// name sub_1E5DCC29310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC29310()
{
  __int64 v0; // r9
  _QWORD *v1; // rdx
  _QWORD *v2; // rax
  unsigned __int64 v3; // r13
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // r8
  LPVOID *v8; // rdx
  __int64 v9; // rax
  _BYTE *v10; // rax
  size_t v11; // r8
  size_t v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  LPVOID *v16; // r14
  LPVOID *v17; // r15
  LPVOID *v18; // rbx
  LPVOID *v19; // rax
  unsigned __int64 v20; // r15
  LPVOID *v21; // rax
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rcx
  _QWORD *v24; // r14
  LPVOID *v25; // rax
  LPVOID *v26; // rax
  LPVOID *v27; // r9
  LPVOID *v28; // rax
  signed __int64 v29; // r9
  __int64 v30; // rdx
  LPVOID *v31; // rcx
  LPVOID *v32; // rax
  LPVOID *v33; // rax
  LPVOID *v34; // rax
  LPVOID *v35; // rdx
  LPVOID *v36; // rcx
  unsigned __int64 v37; // r12
  unsigned __int8 v38; // si
  LPVOID *v39; // rax
  LPVOID *v40; // rax
  LPVOID *v41; // rax
  LPVOID *v42; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-29h] BYREF
  size_t v45; // [rsp+40h] [rbp-19h]
  __int64 v46; // [rsp+48h] [rbp-11h]
  LPVOID v47[2]; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  LPVOID v49[2]; // [rsp+70h] [rbp+17h] BYREF
  size_t v50; // [rsp+80h] [rbp+27h]
  unsigned __int64 v51; // [rsp+88h] [rbp+2Fh]

  *(_OWORD *)v47 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v47[0]) = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(&xmmword_1E5DD76CD80) )
    sub_1E5DD0A0268(5);
  if ( HIDWORD(xmmword_1E5DD76CDC0) == 0x7FFFFFFF )
  {
    HIDWORD(xmmword_1E5DD76CDC0) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_OWORD *)v49 = 0;
  v50 = 1;
  v51 = 15;
  LOBYTE(v0) = 50;
  BYTE1(v49[0]) = 0;
  v1 = (_QWORD *)(qword_1E5DD76CCD8 + 16 * (qword_1E5DD76CCF0 & 0xAF63AF4C8601A015uLL));
  v2 = (_QWORD *)v1[1];
  v3 = 0;
  if ( v2 == qword_1E5DD76CCC8 )
  {
LABEL_11:
    v2 = nullptr;
  }
  else
  {
    v4 = (_QWORD *)*v1;
    while ( 1 )
    {
      v5 = v2 + 2;
      if ( v2[5] > 0xFu )
        v5 = (_QWORD *)*v5;
      if ( v2[4] == 1 && *(_BYTE *)v5 == 50 )
        break;
      if ( v2 == v4 )
        goto LABEL_11;
      v2 = (_QWORD *)v2[1];
    }
  }
  v6 = qword_1E5DD76CCC8;
  if ( v2 )
    v6 = v2;
  if ( v6 == qword_1E5DD76CCC8 || (v7 = v6[8]) == 0 )
  {
    sub_1E5DD0A02D0(&xmmword_1E5DD76CD80);
LABEL_106:
    v38 = 0;
    v16 = (LPVOID *)v47[0];
    goto LABEL_107;
  }
  v8 = (LPVOID *)(v6 + 6);
  if ( v47 != v8 )
  {
    if ( (unsigned __int64)v8[3] > 0xF )
      v8 = (LPVOID *)*v8;
    sub_1E5DCC2A700(v47, v8, v7, v0);
  }
  sub_1E5DD0A02D0(&xmmword_1E5DD76CD80);
  if ( !qword_1E5DD3EA8A8 )
    goto LABEL_106;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
    goto LABEL_106;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
  if ( !v9 )
    goto LABEL_106;
  v10 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  if ( !v10 || !*v10 )
    goto LABEL_106;
  *(_OWORD *)v49 = 0;
  v50 = 0;
  v51 = 0;
  v11 = -1;
  do
    ++v11;
  while ( v10[v11] );
  std::string::string(v49, v10, v11);
  *(_OWORD *)lpMem = 0;
  v12 = 0;
  v45 = 0;
  v13 = 15;
  v46 = 15;
  LOBYTE(lpMem[0]) = 0;
  v14 = 0x800100000002400LL;
  v15 = si128.m128i_i64[0];
  v16 = (LPVOID *)v47[0];
  v17 = (LPVOID *)v49[0];
  v18 = (LPVOID *)lpMem[0];
  while ( 1 )
  {
    if ( v3 >= v15 )
      goto LABEL_52;
    v19 = v47;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v19 = v16;
    v20 = *((char *)v19 + v3);
    if ( (unsigned __int8)v20 <= 0x3Bu && _bittest64(&v14, v20) )
    {
      v17 = (LPVOID *)v49[0];
LABEL_52:
      if ( v12 )
      {
        while ( 1 )
        {
          v25 = lpMem;
          if ( v13 > 0xF )
            v25 = v18;
          if ( *(_BYTE *)v25 != 32 )
          {
            v26 = lpMem;
            if ( v13 > 0xF )
              v26 = v18;
            if ( *(_BYTE *)v26 != 9 )
              break;
          }
          v27 = lpMem;
          if ( v13 > 0xF )
            v27 = v18;
          v28 = lpMem;
          if ( v13 > 0xF )
            v28 = v18;
          v29 = (char *)v27 - (char *)v28;
          v30 = 1;
          if ( v12 == v29 )
            v30 = v12 - v29;
          v31 = lpMem;
          if ( v13 > 0xF )
            v31 = v18;
          v12 -= v30;
          memmove((char *)v31 + v29, (char *)v31 + v29 + v30, v12 - v29 + 1);
          v45 = v12;
          if ( !v12 )
          {
LABEL_88:
            v13 = v46;
            v18 = (LPVOID *)lpMem[0];
            goto LABEL_89;
          }
          v13 = v46;
          v18 = (LPVOID *)lpMem[0];
        }
        while ( 1 )
        {
          v32 = lpMem;
          if ( v13 > 0xF )
            v32 = v18;
          if ( *((_BYTE *)v32 + v12 - 1) != 32 )
          {
            v33 = lpMem;
            if ( v13 > 0xF )
              v33 = v18;
            if ( *((_BYTE *)v33 + v12 - 1) != 9 )
              break;
          }
          v45 = v12 - 1;
          v34 = lpMem;
          if ( v13 > 0xF )
            v34 = v18;
          *((_BYTE *)v34 + v12 - 1) = 0;
          v12 = v45;
          if ( !v45 )
            goto LABEL_88;
          v13 = v46;
          v18 = (LPVOID *)lpMem[0];
        }
        if ( v12 )
        {
          v35 = lpMem;
          if ( v13 > 0xF )
            v35 = v18;
          v36 = v49;
          v37 = v51;
          if ( v51 > 0xF )
            v36 = v17;
          if ( v50 == v12 && (!v50 || !memcmp(v36, v35, v50)) )
          {
            v38 = 1;
            goto LABEL_97;
          }
        }
LABEL_89:
        v15 = si128.m128i_i64[0];
      }
      v45 = 0;
      v39 = lpMem;
      if ( v13 > 0xF )
        v39 = v18;
      *(_BYTE *)v39 = 0;
      v14 = 0x800100000002400LL;
LABEL_93:
      v18 = (LPVOID *)lpMem[0];
      goto LABEL_94;
    }
    if ( v12 < v13 )
    {
      v45 = v12 + 1;
      v21 = lpMem;
      if ( v13 > 0xF )
        v21 = v18;
      *((_BYTE *)v21 + v12) = v20;
      *((_BYTE *)v21 + v12 + 1) = 0;
      goto LABEL_93;
    }
    if ( v12 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v22 = (v12 + 1) | 0xF;
    if ( v22 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v23 = v13 >> 1;
      if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        if ( v22 < v23 + v13 )
          v22 = v23 + v13;
      }
      else
      {
        v22 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v22 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v18 = (LPVOID *)operator_new(v22 + 1);
    v45 = v12 + 1;
    v46 = v22;
    if ( v13 <= 0xF )
    {
      memmove(v18, lpMem, v12);
      *((_BYTE *)v18 + v12) = v20;
      *((_BYTE *)v18 + v12 + 1) = 0;
    }
    else
    {
      v24 = lpMem[0];
      memmove(v18, lpMem[0], v12);
      *((_BYTE *)v18 + v12) = v20;
      *((_BYTE *)v18 + v12 + 1) = 0;
      if ( v13 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v24 - *(v24 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v24 = (_QWORD *)*(v24 - 1);
      }
      operator_delete(v24);
    }
    lpMem[0] = v18;
    v16 = (LPVOID *)v47[0];
    v15 = si128.m128i_i64[0];
    v14 = 0x800100000002400LL;
LABEL_94:
    ++v3;
    v13 = v46;
    v17 = (LPVOID *)v49[0];
    if ( v3 > v15 )
      break;
    v12 = v45;
  }
  v38 = 0;
  v37 = v51;
LABEL_97:
  if ( v13 > 0xF )
  {
    v40 = v18;
    if ( v13 + 1 >= 0x1000 )
    {
      v18 = (LPVOID *)*(v18 - 1);
      if ( (unsigned __int64)((char *)v40 - (char *)v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  v45 = 0;
  v46 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( v37 > 0xF )
  {
    v41 = v17;
    if ( v37 + 1 >= 0x1000 )
    {
      v17 = (LPVOID *)*(v17 - 1);
      if ( (unsigned __int64)((char *)v41 - (char *)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
LABEL_107:
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v42 = v16;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = (LPVOID *)*(v16 - 1);
      if ( (unsigned __int64)((char *)v42 - (char *)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  return v38;
}

