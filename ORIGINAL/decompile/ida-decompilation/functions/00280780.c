// RVA 0x280780  EA 0x1E5DCE80780  size 1434
// name sub_1E5DCE80780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE80780(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // r15
  _QWORD *v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r15
  unsigned __int64 v16; // rsi
  __int128 *v17; // r14
  unsigned __int64 *v18; // rax
  __int128 v19; // xmm2
  __m128i v20; // xmm1
  __int64 v21; // rdi
  __int128 *v22; // rax
  char *v23; // rsi
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rax
  char *v26; // rax
  void *v27; // rcx
  __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // r13
  unsigned __int64 v31; // rsi
  __int128 *v32; // r14
  unsigned __int64 *v33; // rax
  __int128 v34; // xmm2
  __m128i v35; // xmm1
  __int64 v36; // rdi
  __int128 *v37; // rax
  char *v38; // rsi
  unsigned __int64 v39; // r13
  unsigned __int64 v40; // rax
  char *v41; // rax
  __int128 v42; // [rsp+30h] [rbp-29h] BYREF
  __int128 v43; // [rsp+40h] [rbp-19h]
  __int128 v44; // [rsp+50h] [rbp-9h] BYREF
  __int128 v45; // [rsp+60h] [rbp+7h]
  __int128 v46; // [rsp+70h] [rbp+17h] BYREF
  __m128i v47; // [rsp+80h] [rbp+27h]
  __int128 *v48; // [rsp+C0h] [rbp+67h] BYREF

  v4 = a1;
  v5 = *((_QWORD **)&xmmword_1E5DD76E4A0 + 1);
  v6 = (_QWORD *)xmmword_1E5DD76E4B0;
  if ( *((_QWORD *)&xmmword_1E5DD76E4A0 + 1) != (_QWORD)xmmword_1E5DD76E4B0 )
  {
    v7 = a1[3];
    v8 = a1[2];
    do
    {
      v9 = v4;
      if ( v7 > 0xF )
        v9 = (_QWORD *)*v4;
      v10 = v5[2];
      v11 = v5;
      if ( v5[3] > 0xFu )
        v11 = (_QWORD *)*v5;
      if ( v10 == v8 && (!v10 || !(unsigned int)sub_1E5DD16BBF0(v11, v9, v10, a4)) )
        break;
      v5 += 17;
    }
    while ( v5 != v6 );
    if ( v5 != v6 )
    {
      sub_1E5DCE81B10(v5 + 17, v6, v5);
      sub_1E5DCCCA020(xmmword_1E5DD76E4B0 - 136, v12);
      *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 - 136;
      v13 = v4[2];
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v13) < 9 )
        sub_1E5DCC05CE0();
      if ( v4[3] > 0xFu )
        v4 = (_QWORD *)*v4;
      v42 = 0;
      v43 = 0;
      v15 = v13 + 9;
      v16 = 15;
      v17 = &v42;
      if ( (unsigned __int64)(v13 + 9) > 0xF )
      {
        v16 = v15 | 0xF;
        if ( (v15 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v16 < 0x16 )
            v16 = 22;
        }
        else
        {
          v16 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v17 = (__int128 *)sub_1E5DCC108E0(v16 + 1);
        *(_QWORD *)&v42 = v17;
      }
      *(_QWORD *)&v43 = v13 + 9;
      *((_QWORD *)&v43 + 1) = v16;
      qmemcpy(v17, "command '", 9);
      sub_1E5DD16B4D0((char *)v17 + 9, v4, v13);
      *((_BYTE *)v17 + v15) = 0;
      v18 = sub_1E5DCC2A7F0((unsigned __int64 *)&v42, (__int64)"' removed.", 0xAu);
      v19 = *(_OWORD *)v18;
      v46 = *(_OWORD *)v18;
      v20 = *((__m128i *)v18 + 1);
      v47 = v20;
      *(_BYTE *)v18 = 0;
      v18[2] = 0;
      v18[3] = 15;
      LODWORD(v48) = 0;
      v21 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
      {
        sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v46, &v48);
        v24 = v47.m128i_u64[1];
        v23 = (char *)v46;
      }
      else
      {
        **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
        *(_QWORD *)(v21 + 16) = 0;
        *(_QWORD *)(v21 + 24) = 0;
        v22 = &v46;
        v23 = (char *)v19;
        v24 = _mm_srli_si128(v20, 8).m128i_u64[0];
        if ( v24 > 0xF )
          v22 = (__int128 *)v19;
        v48 = v22;
        if ( v20.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
          sub_1E5DCC05CE0();
        if ( v20.m128i_i64[0] > 0xFuLL )
        {
          if ( (v20.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v14 = v20.m128i_i64[0] | 0xF;
            if ( (v20.m128i_i64[0] | 0xFuLL) < 0x16 )
              v14 = 22;
          }
          v25 = sub_1E5DCC108E0(v14 + 1);
          *(_QWORD *)v21 = v25;
          *(_QWORD *)(v21 + 16) = v20.m128i_i64[0];
          *(_QWORD *)(v21 + 24) = v14;
          sub_1E5DD16B4D0(v25, v48, v20.m128i_i64[0] + 1);
          *(_DWORD *)(v21 + 32) = 0;
          *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
        }
        else
        {
          *(_QWORD *)(v21 + 16) = v20.m128i_i64[0];
          *(_QWORD *)(v21 + 24) = 15;
          *(_OWORD *)v21 = *v22;
          *(_DWORD *)(v21 + 32) = 0;
          *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
        }
      }
      if ( v24 > 0xF )
      {
        v26 = v23;
        if ( v24 + 1 >= 0x1000 )
        {
          v23 = *((char **)v23 - 1);
          if ( (unsigned __int64)(v26 - v23 - 8) > 0x1F )
            goto LABEL_70;
        }
        sub_1E5DD09C290(v23);
      }
      if ( *((_QWORD *)&v43 + 1) <= 0xFu )
        return;
      v27 = (void *)v42;
      if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) < 0x1000 )
        goto LABEL_67;
      v27 = *(void **)(v42 - 8);
      if ( (unsigned __int64)(v42 - (_QWORD)v27 - 8) <= 0x1F )
        goto LABEL_67;
LABEL_70:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  v28 = v4[2];
  v29 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v28) < 9 )
    sub_1E5DCC05CE0();
  if ( v4[3] > 0xFu )
    v4 = (_QWORD *)*v4;
  v44 = 0;
  v45 = 0;
  v30 = v28 + 9;
  v31 = 15;
  v32 = &v44;
  if ( (unsigned __int64)(v28 + 9) > 0xF )
  {
    v31 = v30 | 0xF;
    if ( (v30 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v31 < 0x16 )
        v31 = 22;
    }
    else
    {
      v31 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v32 = (__int128 *)sub_1E5DCC108E0(v31 + 1);
    *(_QWORD *)&v44 = v32;
  }
  *(_QWORD *)&v45 = v28 + 9;
  *((_QWORD *)&v45 + 1) = v31;
  qmemcpy(v32, "command '", 9);
  sub_1E5DD16B4D0((char *)v32 + 9, v4, v28);
  *((_BYTE *)v32 + v30) = 0;
  v33 = sub_1E5DCC2A7F0((unsigned __int64 *)&v44, (__int64)"' not found.", 0xCu);
  v34 = *(_OWORD *)v33;
  v46 = *(_OWORD *)v33;
  v35 = *((__m128i *)v33 + 1);
  v47 = v35;
  *(_BYTE *)v33 = 0;
  v33[2] = 0;
  v33[3] = 15;
  LODWORD(v48) = 2;
  v36 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v46, &v48);
    v39 = v47.m128i_u64[1];
    v38 = (char *)v46;
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v36 + 16) = 0;
    *(_QWORD *)(v36 + 24) = 0;
    v37 = &v46;
    v38 = (char *)v34;
    v39 = _mm_srli_si128(v35, 8).m128i_u64[0];
    if ( v39 > 0xF )
      v37 = (__int128 *)v34;
    v48 = v37;
    if ( v35.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      sub_1E5DCC05CE0();
    if ( v35.m128i_i64[0] > 0xFuLL )
    {
      if ( (v35.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v29 = v35.m128i_i64[0] | 0xF;
        if ( (v35.m128i_i64[0] | 0xFuLL) < 0x16 )
          v29 = 22;
      }
      v40 = sub_1E5DCC108E0(v29 + 1);
      *(_QWORD *)v36 = v40;
      *(_QWORD *)(v36 + 16) = v35.m128i_i64[0];
      *(_QWORD *)(v36 + 24) = v29;
      sub_1E5DD16B4D0(v40, v48, v35.m128i_i64[0] + 1);
      *(_DWORD *)(v36 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v36 + 16) = v35.m128i_i64[0];
      *(_QWORD *)(v36 + 24) = 15;
      *(_OWORD *)v36 = *v37;
      *(_DWORD *)(v36 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v39 > 0xF )
  {
    v41 = v38;
    if ( v39 + 1 >= 0x1000 )
    {
      v38 = *((char **)v38 - 1);
      if ( (unsigned __int64)(v41 - v38 - 8) > 0x1F )
        goto LABEL_69;
    }
    sub_1E5DD09C290(v38);
  }
  if ( *((_QWORD *)&v45 + 1) <= 0xFu )
    return;
  v27 = (void *)v44;
  if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
  {
    v27 = *(void **)(v44 - 8);
    if ( (unsigned __int64)(v44 - (_QWORD)v27 - 8) > 0x1F )
    {
LABEL_69:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
LABEL_67:
  sub_1E5DD09C290(v27);
}

