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
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  LPVOID *v17; // r14
  LPVOID *v18; // r15
  LPVOID *v19; // rbx
  LPVOID *v20; // rax
  unsigned __int64 v21; // r15
  LPVOID *v22; // rax
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rcx
  _QWORD *v25; // r14
  LPVOID *v26; // rax
  LPVOID *v27; // rax
  LPVOID *v28; // r9
  LPVOID *v29; // rax
  signed __int64 v30; // r9
  __int64 v31; // rdx
  LPVOID *v32; // rcx
  LPVOID *v33; // rax
  LPVOID *v34; // rax
  LPVOID *v35; // rax
  LPVOID *v36; // rdx
  LPVOID *v37; // rcx
  unsigned __int64 v38; // r12
  unsigned __int8 v39; // si
  LPVOID *v40; // rax
  LPVOID *v41; // rax
  LPVOID *v42; // rax
  LPVOID *v43; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-19h]
  __int64 v47; // [rsp+48h] [rbp-11h]
  LPVOID v48[2]; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  LPVOID v50[2]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v51; // [rsp+80h] [rbp+27h]
  unsigned __int64 v52; // [rsp+88h] [rbp+2Fh]

  *(_OWORD *)v48 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v48[0]) = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(&xmmword_1E5DD76CD80) )
    goto LABEL_113;
  if ( HIDWORD(xmmword_1E5DD76CDC0) == 0x7FFFFFFF )
  {
    HIDWORD(xmmword_1E5DD76CDC0) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_OWORD *)v50 = 0;
  v51 = 1;
  v52 = 15;
  LOBYTE(v0) = 50;
  BYTE1(v50[0]) = 0;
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
    v39 = 0;
    v17 = (LPVOID *)v48[0];
    goto LABEL_107;
  }
  v8 = (LPVOID *)(v6 + 6);
  if ( v48 != v8 )
  {
    if ( (unsigned __int64)v8[3] > 0xF )
      v8 = (LPVOID *)*v8;
    sub_1E5DCC2A700(v48, v8, v7, v0);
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
  *(_OWORD *)v50 = 0;
  v51 = 0;
  v52 = 0;
  v11 = -1;
  do
    ++v11;
  while ( v10[v11] );
  sub_1E5DCC0CA90((__int64 *)v50, (__int64)v10, v11);
  *(_OWORD *)lpMem = 0;
  v13 = 0;
  v46 = 0;
  v14 = 15;
  v47 = 15;
  LOBYTE(lpMem[0]) = 0;
  v15 = 0x800100000002400LL;
  v16 = si128.m128i_i64[0];
  v17 = (LPVOID *)v48[0];
  v18 = (LPVOID *)v50[0];
  v19 = (LPVOID *)lpMem[0];
  while ( 1 )
  {
    if ( v3 >= v16 )
      goto LABEL_52;
    v20 = v48;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v20 = v17;
    v21 = *((char *)v20 + v3);
    if ( (unsigned __int8)v21 <= 0x3Bu && _bittest64(&v15, v21) )
    {
      v18 = (LPVOID *)v50[0];
LABEL_52:
      if ( v13 )
      {
        while ( 1 )
        {
          v26 = lpMem;
          if ( v14 > 0xF )
            v26 = v19;
          if ( *(_BYTE *)v26 != 32 )
          {
            v27 = lpMem;
            if ( v14 > 0xF )
              v27 = v19;
            if ( *(_BYTE *)v27 != 9 )
              break;
          }
          v28 = lpMem;
          if ( v14 > 0xF )
            v28 = v19;
          v29 = lpMem;
          if ( v14 > 0xF )
            v29 = v19;
          v30 = (char *)v28 - (char *)v29;
          v31 = 1;
          if ( v13 == v30 )
            v31 = v13 - v30;
          v32 = lpMem;
          if ( v14 > 0xF )
            v32 = v19;
          v13 -= v31;
          sub_1E5DD16B4D0((char *)v32 + v30, (char *)v32 + v30 + v31, v13 - v30 + 1);
          v46 = v13;
          if ( !v13 )
          {
LABEL_88:
            v14 = v47;
            v19 = (LPVOID *)lpMem[0];
            goto LABEL_89;
          }
          v14 = v47;
          v19 = (LPVOID *)lpMem[0];
        }
        while ( 1 )
        {
          v33 = lpMem;
          if ( v14 > 0xF )
            v33 = v19;
          if ( *((_BYTE *)v33 + v13 - 1) != 32 )
          {
            v34 = lpMem;
            if ( v14 > 0xF )
              v34 = v19;
            if ( *((_BYTE *)v34 + v13 - 1) != 9 )
              break;
          }
          v46 = v13 - 1;
          v35 = lpMem;
          if ( v14 > 0xF )
            v35 = v19;
          *((_BYTE *)v35 + v13 - 1) = 0;
          v13 = v46;
          if ( !v46 )
            goto LABEL_88;
          v14 = v47;
          v19 = (LPVOID *)lpMem[0];
        }
        if ( v13 )
        {
          v36 = lpMem;
          if ( v14 > 0xF )
            v36 = v19;
          v37 = v50;
          v38 = v52;
          if ( v52 > 0xF )
            v37 = v18;
          if ( v51 == v13 && (!v51 || !(unsigned int)sub_1E5DD16BBF0(v37, v36, v51, v12)) )
          {
            v39 = 1;
            goto LABEL_97;
          }
        }
LABEL_89:
        v16 = si128.m128i_i64[0];
      }
      v46 = 0;
      v40 = lpMem;
      if ( v14 > 0xF )
        v40 = v19;
      *(_BYTE *)v40 = 0;
      v15 = 0x800100000002400LL;
LABEL_93:
      v19 = (LPVOID *)lpMem[0];
      goto LABEL_94;
    }
    if ( v13 < v14 )
    {
      v46 = v13 + 1;
      v22 = lpMem;
      if ( v14 > 0xF )
        v22 = v19;
      *((_BYTE *)v22 + v13) = v21;
      *((_BYTE *)v22 + v13 + 1) = 0;
      goto LABEL_93;
    }
    if ( v13 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v23 = (v13 + 1) | 0xF;
    if ( v23 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v24 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        if ( v23 < v24 + v14 )
          v23 = v24 + v14;
      }
      else
      {
        v23 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v23 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v19 = (LPVOID *)sub_1E5DCC108E0(v23 + 1);
    v46 = v13 + 1;
    v47 = v23;
    if ( v14 <= 0xF )
    {
      sub_1E5DD16B4D0(v19, lpMem, v13);
      *((_BYTE *)v19 + v13) = v21;
      *((_BYTE *)v19 + v13 + 1) = 0;
    }
    else
    {
      v25 = lpMem[0];
      sub_1E5DD16B4D0(v19, lpMem[0], v13);
      *((_BYTE *)v19 + v13) = v21;
      *((_BYTE *)v19 + v13 + 1) = 0;
      if ( v14 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v25 - *(v25 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
        v25 = (_QWORD *)*(v25 - 1);
      }
      sub_1E5DD09C290(v25);
    }
    lpMem[0] = v19;
    v17 = (LPVOID *)v48[0];
    v16 = si128.m128i_i64[0];
    v15 = 0x800100000002400LL;
LABEL_94:
    ++v3;
    v14 = v47;
    v18 = (LPVOID *)v50[0];
    if ( v3 > v16 )
      break;
    v13 = v46;
  }
  v39 = 0;
  v38 = v52;
LABEL_97:
  if ( v14 > 0xF )
  {
    v41 = v19;
    if ( v14 + 1 < 0x1000 || (v19 = (LPVOID *)*(v19 - 1), (unsigned __int64)((char *)v41 - (char *)v19 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v19);
      goto LABEL_101;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_118:
    sub_1E5DD0C2024(0, 0, 0, 0, v3);
    JUMPOUT(0x1E5DCC2994ALL);
  }
LABEL_101:
  v3 = 0;
  v46 = 0;
  v47 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( v38 > 0xF )
  {
    v42 = v18;
    if ( v38 + 1 >= 0x1000 )
    {
      v18 = (LPVOID *)*(v18 - 1);
      if ( (unsigned __int64)((char *)v42 - (char *)v18 - 8) > 0x1F )
        goto LABEL_118;
    }
    sub_1E5DD09C290(v18);
  }
LABEL_107:
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v43 = v17;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v17 = (LPVOID *)*(v17 - 1), (unsigned __int64)((char *)v43 - (char *)v17 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v17);
      return v39;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_113:
    sub_1E5DD0A0268(5);
  }
  return v39;
}

