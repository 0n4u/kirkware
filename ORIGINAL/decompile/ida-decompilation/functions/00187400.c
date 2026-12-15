// RVA 0x187400  EA 0x1E5DCD87400  size 1903
// name sub_1E5DCD87400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD87400(__int64 a1)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 *v5; // rax
  __m128i v6; // xmm1
  void *v7; // rcx
  __int64 *v8; // rdx
  LPVOID *v9; // rdx
  __int64 *v10; // rdx
  void *v11; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // r15
  char *v14; // rdi
  unsigned __int64 v15; // r14
  __int64 v16; // r12
  unsigned __int64 v17; // rdi
  __int128 *v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdi
  __int64 *v21; // rsi
  unsigned __int64 v22; // rbx
  LPVOID *v23; // rdi
  unsigned __int64 v24; // rbx
  unsigned int v25; // ebx
  void *v26; // rcx
  char *v27; // rax
  void *v28; // rcx
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v34; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h]
  _QWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v41; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v42; // [rsp+C8h] [rbp-38h]
  __int128 v43; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int128 v46; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  _OWORD v48[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v49[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v50[2]; // [rsp+150h] [rbp+50h] BYREF
  int v51; // [rsp+170h] [rbp+70h]
  __int128 v52; // [rsp+178h] [rbp+78h] BYREF
  __int64 v53; // [rsp+188h] [rbp+88h]
  __int64 v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v56; // [rsp+1A8h] [rbp+A8h]
  __int64 v57; // [rsp+208h] [rbp+108h]

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA780(a1);
  sub_1E5DCC557E0(v40, a1, 1u);
  *(_OWORD *)lpMem = 0;
  v3 = 0;
  *(_QWORD *)&v36 = 0;
  v4 = 15;
  *((_QWORD *)&v36 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) || (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v5 = sub_1E5DCC557E0(v32, a1, 2u);
    if ( lpMem != (LPVOID *)v5 )
    {
      *(_OWORD *)lpMem = *(_OWORD *)v5;
      v36 = *((_OWORD *)v5 + 1);
      v6 = (__m128i)v36;
      v5[2] = 0;
      v5[3] = 15;
      *(_BYTE *)v5 = 0;
      v4 = _mm_srli_si128(v6, 8).m128i_u64[0];
      v3 = v6.m128i_i64[0];
    }
    if ( v34 > 0xF )
    {
      v7 = (void *)v32[0];
      if ( v34 + 1 >= 0x1000 )
      {
        v7 = *(void **)(v32[0] - 8);
        if ( (unsigned __int64)(v32[0] - (_QWORD)v7 - 8) > 0x1F )
          goto LABEL_76;
      }
      sub_1E5DD09C290(v7);
    }
  }
  sub_1E5DCC52A80((__int64)v37, a1, 1u);
  sub_1E5DCC57020(&v55);
  v43 = 0;
  v45 = 15;
  LOBYTE(v43) = 0;
  v46 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  v48[0] = 0;
  v48[1] = si128;
  LOBYTE(v48[0]) = 0;
  v49[0] = 0;
  v49[1] = si128;
  LOBYTE(v49[0]) = 0;
  v50[0] = 0;
  v50[1] = si128;
  LOBYTE(v50[0]) = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 15;
  LOBYTE(v52) = 0;
  v44 = 12;
  sub_1E5DD16B4D0(&v43, "CreateConVar", 12);
  BYTE12(v43) = 0;
  v8 = v40;
  if ( v42 > 0xF )
    v8 = (__int64 *)v40[0];
  sub_1E5DCC2A700((__int64)&v46, (__int64)v8, v41);
  v9 = lpMem;
  if ( v4 > 0xF )
    v9 = (LPVOID *)lpMem[0];
  sub_1E5DCC2A700((__int64)v49, (__int64)v9, v3);
  if ( sub_1E5DCC55B50(a1, 3u, 3) )
    v51 = (int)qword_1E5DD3EA108(a1, 3);
  if ( sub_1E5DCC55B50(a1, 4u, 4) )
  {
    sub_1E5DCC557E0(v32, a1, 2u);
    v10 = v32;
    if ( v34 > 0xF )
      v10 = (__int64 *)v32[0];
    sub_1E5DCC2A700((__int64)v50, (__int64)v10, v33);
    if ( v34 > 0xF )
    {
      v11 = (void *)v32[0];
      if ( v34 + 1 >= 0x1000 )
      {
        v11 = *(void **)(v32[0] - 8);
        if ( (unsigned __int64)(v32[0] - (_QWORD)v11 - 8) > 0x1F )
          goto LABEL_77;
      }
      sub_1E5DD09C290(v11);
    }
  }
  v12 = v37;
  if ( v39 > 0xF )
    v12 = (_QWORD *)v37[0];
  sub_1E5DCC2A700((__int64)&v52, (__int64)v12, v38);
  sub_1E5DCF2CB00(&v43);
  v13 = v55;
  v57 = v56;
  v14 = (char *)lpMem[0];
  if ( v55 != v56 )
  {
    v15 = v36;
    do
    {
      v16 = *(_QWORD *)(v13 + 32);
      v30 = 12;
      v31 = 15;
      *(_QWORD *)&v29 = *(_QWORD *)"CreateConVar";
      *((_QWORD *)&v29 + 1) = *(unsigned int *)"nVar";
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v16, &v29) )
      {
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v17 = v38;
        v18 = (__int128 *)v37;
        if ( v39 > 0xF )
          v18 = (__int128 *)v37[0];
        if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v38 > 0xF )
        {
          v19 = v38 | 0xF;
          if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v19 < 0x16 )
              v19 = 22;
          }
          else
          {
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v29 = sub_1E5DCC108E0(v19 + 1);
          v30 = v17;
          v31 = v19;
          sub_1E5DD16B4D0(v29, v18, v17 + 1);
        }
        else
        {
          v30 = v38;
          v31 = 15;
          v29 = *v18;
        }
        sub_1E5DCC55850(v16, &v29);
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v20 = v41;
        v21 = v40;
        if ( v42 > 0xF )
          v21 = (__int64 *)v40[0];
        if ( v41 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v41 > 0xF )
        {
          v22 = v41 | 0xF;
          if ( (v41 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v22 < 0x16 )
              v22 = 22;
          }
          else
          {
            v22 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v29 = sub_1E5DCC108E0(v22 + 1);
          v30 = v20;
          v31 = v22;
          sub_1E5DD16B4D0(v29, v21, v20 + 1);
        }
        else
        {
          v30 = v41;
          v31 = 15;
          v29 = *(_OWORD *)v21;
        }
        sub_1E5DCC55850(v16, &v29);
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v23 = lpMem;
        if ( *((_QWORD *)&v36 + 1) > 0xFu )
          v23 = (LPVOID *)lpMem[0];
        if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_79;
        if ( v15 > 0xF )
        {
          v24 = v15 | 0xF;
          if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v24 < 0x16 )
              v24 = 22;
          }
          else
          {
            v24 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v29 = sub_1E5DCC108E0(v24 + 1);
          v30 = v15;
          v31 = v24;
          sub_1E5DD16B4D0(v29, v23, v15 + 1);
        }
        else
        {
          v30 = v15;
          v31 = 15;
          v29 = *(_OWORD *)v23;
        }
        sub_1E5DCC55850(v16, &v29);
        v33 = 12;
        v34 = 15;
        v32[0] = *(_QWORD *)"CreateConVar";
        v32[1] = *(unsigned int *)"nVar";
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v16, v32, 3u);
      }
      v13 += 40;
    }
    while ( v13 != v57 );
    v14 = (char *)lpMem[0];
  }
  v25 = qword_1E5DD3EA780(a1);
  sub_1E5DCC10CE0((__int64)&v52);
  sub_1E5DCC10CE0((__int64)v50);
  sub_1E5DCC10CE0((__int64)v49);
  sub_1E5DCC10CE0((__int64)v48);
  sub_1E5DCC10CE0((__int64)&v46);
  sub_1E5DCC10CE0((__int64)&v43);
  sub_1E5DCC0EAC0(&v55);
  if ( v39 > 0xF )
  {
    v26 = (void *)v37[0];
    if ( v39 + 1 >= 0x1000 )
    {
      v26 = *(void **)(v37[0] - 8LL);
      if ( (unsigned __int64)(v37[0] - (_QWORD)v26 - 8LL) > 0x1F )
        goto LABEL_78;
    }
    sub_1E5DD09C290(v26);
  }
  v38 = 0;
  v39 = 15;
  LOBYTE(v37[0]) = 0;
  if ( *((_QWORD *)&v36 + 1) > 0xFu )
  {
    v27 = v14;
    if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) >= 0x1000 )
    {
      v14 = *((char **)v14 - 1);
      if ( (unsigned __int64)(v27 - v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD87B6ELL);
      }
    }
    sub_1E5DD09C290(v14);
  }
  if ( v42 <= 0xF )
    return v25;
  v28 = (void *)v40[0];
  if ( v42 + 1 >= 0x1000 )
  {
    v28 = *(void **)(v40[0] - 8);
    if ( (unsigned __int64)(v40[0] - (_QWORD)v28 - 8) > 0x1F )
    {
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_76:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_77:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_78:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_79:
      sub_1E5DCC05CE0();
    }
  }
  sub_1E5DD09C290(v28);
  return v25;
}

