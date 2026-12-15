// RVA 0x262140  EA 0x1E5DCE62140  size 1519
// name sub_1E5DCE62140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE62140(__int64 a1)
{
  __int64 v1; // r9
  unsigned __int64 *v2; // rax
  unsigned __int64 v3; // r8
  __m128i si128; // xmm6
  void *v5; // rcx
  void *v6; // rcx
  unsigned __int64 *v7; // rdx
  __int128 *v8; // rcx
  int v9; // r12d
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int128 *v13; // r15
  unsigned __int64 v14; // xmm6_8
  LPVOID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  _BYTE *v19; // r14
  void *v20; // r8
  __int64 v21; // rcx
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int128 v33; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v35; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v38; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v40; // [rsp+80h] [rbp-80h]
  __int128 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  __m128i v43; // [rsp+B0h] [rbp-50h]
  __int128 v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-20h]
  _BYTE v47[24]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v48; // [rsp+100h] [rbp+0h] BYREF
  __m128i v49; // [rsp+110h] [rbp+10h]
  unsigned __int64 v50[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+190h] [rbp+90h] BYREF
  __int64 v53; // [rsp+198h] [rbp+98h] BYREF

  v52 = a1;
  if ( !BYTE5(qword_1E5DD769ED4) )
  {
    sub_1E5DCE5A290();
    v52 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    v53 = 0;
    sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, v36, (signed int *)&v53, (int *)&v52);
    if ( v37 )
    {
      sub_1E5DCE45D80((unsigned __int64 *)&v48, v36);
      sub_1E5DCE46E50(v50, &v48);
      sub_1E5DCE485B0((unsigned __int64 *)&v33, (char *)v50);
      if ( v51.m128i_i64[1] > 0xFuLL )
      {
        v5 = (void *)v50[0];
        if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
        {
          v5 = *(void **)(v50[0] - 8);
          if ( v50[0] - (unsigned __int64)v5 - 8 > 0x1F )
          {
LABEL_65:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_66:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_67:
            sub_1E5DCC05CE0();
          }
        }
        sub_1E5DD09C290(v5);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v51 = si128;
      LOBYTE(v50[0]) = 0;
      if ( v49.m128i_i64[1] > 0xFuLL )
      {
        v6 = (void *)v48;
        if ( (unsigned __int64)(v49.m128i_i64[1] + 1) >= 0x1000 )
        {
          v6 = *(void **)(v48 - 8);
          if ( (unsigned __int64)(v48 - (_QWORD)v6 - 8) > 0x1F )
            goto LABEL_66;
        }
        sub_1E5DD09C290(v6);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      v3 = v34;
    }
    else
    {
      v33 = 0;
      v2 = v36;
      if ( v38 > 0xF )
        v2 = (unsigned __int64 *)v36[0];
      v3 = 0;
      v34 = 0;
      v35 = 15;
      v33 = *(_OWORD *)v2;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v7 = v36;
    if ( v38 > 0xF )
      v7 = (unsigned __int64 *)v36[0];
    v8 = &v33;
    if ( v35 > 0xF )
      v8 = (__int128 *)v33;
    if ( v3 == v37 )
    {
      if ( !v3 || !(unsigned int)sub_1E5DD16BBF0(v8, v7, v3, v1) )
        goto LABEL_55;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v9 = qword_1E5DD769EB0;
    *(_OWORD *)lpMem = 0;
    v40 = si128;
    LOBYTE(lpMem[0]) = 0;
    v41 = 0;
    v42 = 0;
    v43 = si128;
    LOBYTE(v42) = 0;
    v44 = 0;
    memset(v47, 0, sizeof(v47));
    v45 = xmmword_1E5DD769EA0;
    v46 = qword_1E5DD769EB0;
    sub_1E5DCE61860();
    sub_1E5DCE57250(v10, (unsigned __int64 *)&v48, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
    v42 = v48;
    v43 = v49;
    v44 = xmmword_1E5DD769EA0;
    sub_1E5DCE60670(v11);
    v12 = v34;
    v13 = &v33;
    if ( v35 > 0xF )
      v13 = (__int128 *)v33;
    v14 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v34 > v14 )
    {
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_67;
      if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = v14 >> 1;
        if ( v14 <= 0x7FFFFFFFFFFFFFFFLL - (v14 >> 1) )
        {
          v17 = v34 | 0xF;
          if ( (v34 | 0xF) < v14 + v18 )
            v17 = v14 + v18;
        }
      }
      v19 = (_BYTE *)sub_1E5DCC108E0(v17 + 1);
      v40.m128i_i64[0] = v12;
      v40.m128i_i64[1] = v17;
      sub_1E5DD16B4D0(v19, v13, v12);
      v19[v12] = 0;
      if ( v14 > 0xF )
      {
        v20 = lpMem[0];
        if ( v14 + 1 >= 0x1000 )
        {
          v20 = *((void **)lpMem[0] - 1);
          if ( (unsigned __int64)((char *)lpMem[0] - (char *)v20 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_69;
          }
        }
        sub_1E5DD09C290(v20);
      }
      lpMem[0] = v19;
    }
    else
    {
      v15 = lpMem;
      if ( v14 > 0xF )
        v15 = (LPVOID *)lpMem[0];
      v40.m128i_i64[0] = v34;
      sub_1E5DD16B4D0(v15, v13, v34);
      *((_BYTE *)v15 + v12) = 0;
    }
    sub_1E5DCE576D0(v16, (unsigned int *)&v52, (unsigned int *)&qword_1E5DD769EB0);
    *(_QWORD *)&v41 = v52;
    v22 = (char *)&v33;
    if ( v35 > 0xF )
      v22 = (char *)v33;
    sub_1E5DCE603C0(v21, v22);
    sub_1E5DCE576D0(v23, (unsigned int *)&v52, (unsigned int *)&qword_1E5DD769EB0);
    *((_QWORD *)&v41 + 1) = v52;
    v24 = 0;
    if ( (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1) > 0 )
      v24 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1;
    if ( (int)v24 < v9 )
      v9 = v24;
    v25 = sub_1E5DCE58990(v24, v9);
    v26 = HIDWORD(qword_1E5DD769EB0);
    if ( v25 < SHIDWORD(qword_1E5DD769EB0) )
      v26 = (unsigned int)v25;
    qword_1E5DD769EB0 = (unsigned int)v9 | ((unsigned __int64)(unsigned int)v26 << 32);
    *(_QWORD *)&xmmword_1E5DD769EA0 = qword_1E5DD769EB0;
    *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = qword_1E5DD769EB0;
    *(_OWORD *)v47 = xmmword_1E5DD769EA0;
    *(_QWORD *)&v47[16] = qword_1E5DD769EB0;
    sub_1E5DCE57CB0(v26, (__int64)lpMem);
    sub_1E5DCE639A0(v28, v27);
    if ( v43.m128i_i64[1] > 0xFuLL )
    {
      v29 = (void *)v42;
      if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
      {
        v29 = *(void **)(v42 - 8);
        if ( (unsigned __int64)(v42 - (_QWORD)v29 - 8) > 0x1F )
          goto LABEL_69;
      }
      sub_1E5DD09C290(v29);
    }
    if ( v40.m128i_i64[1] <= 0xFuLL )
    {
LABEL_55:
      if ( v35 <= 0xF )
      {
LABEL_59:
        v34 = 0;
        v35 = 15;
        LOBYTE(v33) = 0;
        if ( v38 <= 0xF )
          return;
        v32 = (void *)v36[0];
        if ( v38 + 1 < 0x1000 || (v32 = *(void **)(v36[0] - 8), v36[0] - (unsigned __int64)v32 - 8 <= 0x1F) )
        {
          sub_1E5DD09C290(v32);
          return;
        }
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_65;
      }
      v31 = (void *)v33;
      if ( v35 + 1 < 0x1000 || (v31 = *(void **)(v33 - 8), (unsigned __int64)(v33 - (_QWORD)v31 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v31);
        goto LABEL_59;
      }
LABEL_70:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE6272ELL);
    }
    v30 = lpMem[0];
    if ( (unsigned __int64)(v40.m128i_i64[1] + 1) < 0x1000
      || (v30 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v30 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v30);
      goto LABEL_55;
    }
LABEL_69:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_70;
  }
}

