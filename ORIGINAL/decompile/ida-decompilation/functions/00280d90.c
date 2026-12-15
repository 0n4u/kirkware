// RVA 0x280D90  EA 0x1E5DCE80D90  size 1899
// name sub_1E5DCE80D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE80D90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  __int128 v15; // xmm2
  __m128i v16; // xmm1
  __int64 v17; // rdi
  __int128 *v18; // r12
  char *v19; // r14
  unsigned __int64 v20; // r13
  __int64 v21; // rbx
  unsigned __int64 v22; // rax
  char *v23; // rax
  void *v24; // rcx
  _BYTE *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rsi
  unsigned __int64 v28; // r14
  __int64 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  __int64 (__fastcall ***v35)(_QWORD, _BYTE *); // rcx
  __int64 v36; // rdx
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  unsigned __int64 *v39; // rax
  __int128 v40; // xmm2
  __m128i v41; // xmm1
  __int64 v42; // rdi
  __int128 *v43; // r12
  char *v44; // r14
  unsigned __int64 v45; // r13
  __int64 v46; // rbx
  unsigned __int64 v47; // rax
  char *v48; // rax
  void *v49; // rcx
  unsigned __int64 *v50; // rax
  unsigned __int64 *v51; // rax
  unsigned __int64 *v52; // rax
  __int128 v53; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v54; // [rsp+40h] [rbp-C0h]
  __int128 v55; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int128 v57; // [rsp+70h] [rbp-90h] BYREF
  __m128i v58; // [rsp+80h] [rbp-80h]
  __int128 v59; // [rsp+90h] [rbp-70h] BYREF
  __m128i v60; // [rsp+A0h] [rbp-60h]
  _BYTE v61[56]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h]
  _BYTE *v63; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v64; // [rsp+108h] [rbp+8h]
  _BYTE *v65; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v66; // [rsp+128h] [rbp+28h]
  int v67; // [rsp+160h] [rbp+60h] BYREF

  v5 = (_QWORD *)qword_1E5DD769D48;
  v6 = qword_1E5DD769D50;
  if ( qword_1E5DD769D48 == qword_1E5DD769D50 )
    goto LABEL_35;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 16);
  do
  {
    v9 = a1;
    if ( v7 > 0xF )
      v9 = *(_QWORD *)a1;
    v10 = v5[2];
    v11 = v5;
    if ( v5[3] > 0xFu )
      v11 = (_QWORD *)*v5;
    if ( v10 == v8 && (!v10 || !(unsigned int)sub_1E5DD16BBF0(v11, v9, v10, a4)) )
      break;
    v5 += 4;
  }
  while ( v5 != (_QWORD *)v6 );
  if ( v5 == (_QWORD *)v6 )
  {
LABEL_35:
    v26 = *((_QWORD *)&xmmword_1E5DD76E4A0 + 1);
    v27 = xmmword_1E5DD76E4B0;
    if ( *((_QWORD *)&xmmword_1E5DD76E4A0 + 1) == (_QWORD)xmmword_1E5DD76E4B0 )
      goto LABEL_79;
    v28 = *(_QWORD *)(a1 + 24);
    v29 = *(_QWORD *)(a1 + 16);
    do
    {
      v30 = a1;
      if ( v28 > 0xF )
        v30 = *(_QWORD *)a1;
      v31 = *(_QWORD *)(v26 + 16);
      v32 = v26;
      if ( *(_QWORD *)(v26 + 24) > 0xFu )
        v32 = *(_QWORD *)v26;
      if ( v31 == v29 && (!v31 || !(unsigned int)sub_1E5DD16BBF0(v32, v30, v31, a4)) )
        break;
      v26 += 136;
    }
    while ( v26 != v27 );
    if ( v26 == v27 )
    {
LABEL_79:
      if ( v27 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
      {
        sub_1E5DCE7E980((__int64 *)&xmmword_1E5DD76E4A0 + 1, v27, a1);
      }
      else
      {
        sub_1E5DCE7F530(v27, a1);
        *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
      }
      v50 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)v61, a1);
      v51 = sub_1E5DCC20E50(v50, 0, (unsigned __int64)"command '", 9u);
      v55 = 0;
      si128 = 0;
      v55 = *(_OWORD *)v51;
      si128 = *((__m128i *)v51 + 1);
      v51[3] = 15;
      *(_BYTE *)v51 = 0;
      v51[2] = 0;
      v52 = sub_1E5DCC2A7F0((unsigned __int64 *)&v55, (__int64)"' added.", 8u);
      v53 = *(_OWORD *)v52;
      v54 = *((__m128i *)v52 + 1);
      *(_BYTE *)v52 = 0;
      v52[2] = 0;
      v52[3] = 15;
      sub_1E5DCE80D20((__int64)&v53, 0);
      if ( v54.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v53, (void *)v53, v54.m128i_i64[1]);
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v55, (void *)v55, si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v55) = 0;
      sub_1E5DCC10CE0((__int64)v61);
      return;
    }
    if ( v26 != a1 )
    {
      v33 = a1;
      if ( *(_QWORD *)(a1 + 24) > 0xFu )
        v33 = *(_QWORD *)a1;
      sub_1E5DCC2A700(v26, v33, *(_QWORD *)(a1 + 16));
    }
    v34 = (_QWORD *)(a1 + 32);
    if ( v26 + 32 != a1 + 32 )
    {
      if ( *(_QWORD *)(a1 + 56) > 0xFu )
        v34 = (_QWORD *)*v34;
      sub_1E5DCC2A700(v26 + 32, (__int64)v34, *(_QWORD *)(a1 + 48));
    }
    v62 = 0;
    v35 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 120);
    if ( v35 )
      v62 = (**v35)(v35, v61);
    sub_1E5DCD0DE80((__int64)v61, v26 + 64);
    sub_1E5DCCCA000((__int64)v61, v36);
    *(_BYTE *)(v26 + 128) = *(_BYTE *)(a1 + 128);
    v37 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v65, a1);
    v38 = sub_1E5DCC20E50(v37, 0, (unsigned __int64)"command '", 9u);
    v59 = 0;
    v60 = 0;
    v59 = *(_OWORD *)v38;
    v60 = *((__m128i *)v38 + 1);
    v38[3] = 15;
    *(_BYTE *)v38 = 0;
    v38[2] = 0;
    v39 = sub_1E5DCC2A7F0((unsigned __int64 *)&v59, (__int64)"' updated.", 0xAu);
    v40 = *(_OWORD *)v39;
    v53 = *(_OWORD *)v39;
    v41 = *((__m128i *)v39 + 1);
    v54 = v41;
    *(_BYTE *)v39 = 0;
    v39[2] = 0;
    v39[3] = 15;
    v67 = 0;
    v42 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
    {
      sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v53, &v67);
      v45 = v54.m128i_u64[1];
      v44 = (char *)v53;
    }
    else
    {
      **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
      *(_QWORD *)(v42 + 16) = 0;
      *(_QWORD *)(v42 + 24) = 0;
      v43 = &v53;
      v44 = (char *)v40;
      v45 = _mm_srli_si128(v41, 8).m128i_u64[0];
      if ( v45 > 0xF )
        v43 = (__int128 *)v40;
      v46 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v41.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
        sub_1E5DCC05CE0();
      if ( v41.m128i_i64[0] > 0xFuLL )
      {
        if ( (v41.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v46 = v41.m128i_i64[0] | 0xF;
          if ( (v41.m128i_i64[0] | 0xFuLL) < 0x16 )
            v46 = 22;
        }
        v47 = sub_1E5DCC108E0(v46 + 1);
        *(_QWORD *)v42 = v47;
        *(_QWORD *)(v42 + 16) = v41.m128i_i64[0];
        *(_QWORD *)(v42 + 24) = v46;
        sub_1E5DD16B4D0(v47, v43, v41.m128i_i64[0] + 1);
        *(_DWORD *)(v42 + 32) = 0;
        *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
      }
      else
      {
        *(_QWORD *)(v42 + 16) = v41.m128i_i64[0];
        *(_QWORD *)(v42 + 24) = 15;
        *(_OWORD *)v42 = *v43;
        *(_DWORD *)(v42 + 32) = 0;
        *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
      }
    }
    if ( v45 > 0xF )
    {
      v48 = v44;
      if ( v45 + 1 >= 0x1000 )
      {
        v44 = *((char **)v44 - 1);
        if ( (unsigned __int64)(v48 - v44 - 8) > 0x1F )
          goto LABEL_88;
      }
      sub_1E5DD09C290(v44);
    }
    if ( v60.m128i_i64[1] > 0xFuLL )
    {
      v49 = (void *)v59;
      if ( (unsigned __int64)(v60.m128i_i64[1] + 1) >= 0x1000 )
      {
        v49 = *(void **)(v59 - 8);
        if ( (unsigned __int64)(v59 - (_QWORD)v49 - 8) > 0x1F )
          goto LABEL_88;
      }
      sub_1E5DD09C290(v49);
    }
    v60 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v59) = 0;
    if ( v66 <= 0xF )
      return;
    v25 = v65;
    if ( v66 + 1 < 0x1000 )
      goto LABEL_78;
    v25 = *((_BYTE **)v65 - 1);
    if ( (unsigned __int64)(v65 - v25 - 8) <= 0x1F )
      goto LABEL_78;
LABEL_88:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  v12 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v63, a1);
  v13 = sub_1E5DCC20E50(v12, 0, (unsigned __int64)"cannot override default command '", 0x21u);
  v57 = 0;
  v58 = 0;
  v57 = *(_OWORD *)v13;
  v58 = *((__m128i *)v13 + 1);
  v13[3] = 15;
  *(_BYTE *)v13 = 0;
  v13[2] = 0;
  v14 = sub_1E5DCC2A7F0((unsigned __int64 *)&v57, (__int64)"'.", 2u);
  v15 = *(_OWORD *)v14;
  v53 = *(_OWORD *)v14;
  v16 = *((__m128i *)v14 + 1);
  v54 = v16;
  *(_BYTE *)v14 = 0;
  v14[2] = 0;
  v14[3] = 15;
  v67 = 2;
  v17 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v53, &v67);
    v20 = v54.m128i_u64[1];
    v19 = (char *)v53;
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v17 + 16) = 0;
    *(_QWORD *)(v17 + 24) = 0;
    v18 = &v53;
    v19 = (char *)v15;
    v20 = _mm_srli_si128(v16, 8).m128i_u64[0];
    if ( v20 > 0xF )
      v18 = (__int128 *)v15;
    v21 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
LABEL_90:
      sub_1E5DCC05CE0();
    if ( v16.m128i_i64[0] > 0xFuLL )
    {
      if ( (v16.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v21 = v16.m128i_i64[0] | 0xF;
        if ( (v16.m128i_i64[0] | 0xFuLL) < 0x16 )
          v21 = 22;
      }
      v22 = sub_1E5DCC108E0(v21 + 1);
      *(_QWORD *)v17 = v22;
      *(_QWORD *)(v17 + 16) = v16.m128i_i64[0];
      *(_QWORD *)(v17 + 24) = v21;
      sub_1E5DD16B4D0(v22, v18, v16.m128i_i64[0] + 1);
      *(_DWORD *)(v17 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v17 + 16) = v16.m128i_i64[0];
      *(_QWORD *)(v17 + 24) = 15;
      *(_OWORD *)v17 = *v18;
      *(_DWORD *)(v17 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v20 > 0xF )
  {
    v23 = v19;
    if ( v20 + 1 >= 0x1000 )
    {
      v19 = *((char **)v19 - 1);
      if ( (unsigned __int64)(v23 - v19 - 8) > 0x1F )
        goto LABEL_89;
    }
    sub_1E5DD09C290(v19);
  }
  if ( v58.m128i_i64[1] <= 0xFuLL )
    goto LABEL_31;
  v24 = (void *)v57;
  if ( (unsigned __int64)(v58.m128i_i64[1] + 1) >= 0x1000 )
  {
    v24 = *(void **)(v57 - 8);
    if ( (unsigned __int64)(v57 - (_QWORD)v24 - 8) > 0x1F )
    {
LABEL_89:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_90;
    }
  }
  sub_1E5DD09C290(v24);
LABEL_31:
  v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v57) = 0;
  if ( v64 > 0xF )
  {
    v25 = v63;
    if ( v64 + 1 < 0x1000 || (v25 = *((_BYTE **)v63 - 1), (unsigned __int64)(v63 - v25 - 8) <= 0x1F) )
    {
LABEL_78:
      sub_1E5DD09C290(v25);
      return;
    }
    goto LABEL_89;
  }
}

