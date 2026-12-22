// RVA 0x25F490  EA 0x1E5DCE5F490  size 3319
// name sub_1E5DCE5F490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE5F490(__int64 a1, unsigned __int16 a2, char a3)
{
  char v3; // si
  unsigned int v4; // edi
  int v5; // r12d
  unsigned __int64 v6; // r15
  int v7; // r8d
  bool v8; // zf
  bool v9; // sf
  bool v10; // of
  int v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // xmm2_8
  bool v14; // zf
  bool v15; // sf
  bool v16; // of
  int v17; // edx
  int v18; // r13d
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 *v21; // rdi
  void *v22; // rcx
  char v23; // dl
  __int64 v24; // r14
  char v25; // r15
  _QWORD *v26; // rdi
  _BYTE *v27; // rcx
  __int64 v28; // r8
  int i; // esi
  __int64 v30; // rdi
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // r14
  unsigned int v34; // eax
  unsigned __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned __int64 *v38; // rdi
  void *v39; // rcx
  void *v40; // rcx
  unsigned __int64 v41; // rdi
  unsigned int v42; // eax
  __int64 v43; // rsi
  unsigned int v44; // eax
  __int64 v45; // rcx
  unsigned __int64 *v46; // rsi
  void *v47; // rcx
  void *v48; // rcx
  __int64 v49; // rcx
  int v50; // ebx
  int v51; // r13d
  __int64 *v52; // r14
  __int64 v53; // rcx
  _QWORD *v54; // rdx
  unsigned __int64 v55; // rsi
  __int64 v56; // rdi
  __int64 *v57; // rbx
  __int64 v58; // rdi
  __int64 v59; // rsi
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rdi
  unsigned int v64; // eax
  __int64 v65; // rcx
  __int128 *v66; // rax
  char *v67; // rax
  unsigned int v68; // edx
  __int64 *v69; // rdi
  signed int v70; // eax
  __int64 v71; // r9
  __int64 v72; // rsi
  __int64 v73; // r8
  __int64 v74; // rcx
  int v75; // r14d
  char v76; // cl
  __int64 v77; // r14
  LPVOID *v78; // rax
  unsigned __int64 v79; // rsi
  unsigned __int64 v80; // rcx
  char *v81; // r13
  _QWORD *v82; // rsi
  char *v83; // r15
  char v84; // al
  __int64 v85; // r14
  char v86; // r13
  __int64 v87; // rsi
  __int64 v88; // rcx
  unsigned __int64 v89; // r8
  __int64 v90; // rcx
  unsigned int v91; // eax
  __int64 v92; // rcx
  int v93; // ebx
  unsigned __int64 v94; // rdx
  int v95; // eax
  int v96; // ecx
  char v97; // [rsp+30h] [rbp-D0h] BYREF
  char v98; // [rsp+31h] [rbp-CFh] BYREF
  char v99; // [rsp+32h] [rbp-CEh] BYREF
  char v100; // [rsp+33h] [rbp-CDh] BYREF
  char v101; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v102; // [rsp+38h] [rbp-C8h] BYREF
  int v103; // [rsp+40h] [rbp-C0h]
  __int128 v104; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v105; // [rsp+60h] [rbp-A0h]
  __int128 v106; // [rsp+70h] [rbp-90h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v108; // [rsp+90h] [rbp-70h]
  __int128 v109; // [rsp+A0h] [rbp-60h]
  __int128 v110; // [rsp+B0h] [rbp-50h]
  __int64 v111; // [rsp+C0h] [rbp-40h]
  _BYTE v112[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v113; // [rsp+E0h] [rbp-20h]
  char v114[4]; // [rsp+E4h] [rbp-1Ch] BYREF
  int v115; // [rsp+E8h] [rbp-18h]
  char v116; // [rsp+ECh] [rbp-14h]
  __int128 v117; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v118; // [rsp+100h] [rbp+0h]
  unsigned __int64 v119; // [rsp+150h] [rbp+50h] BYREF
  char v120; // [rsp+160h] [rbp+60h]
  unsigned __int64 v121; // [rsp+168h] [rbp+68h] BYREF

  v120 = a3;
  v119 = a1;
  v3 = a3;
  v4 = a2;
  v5 = 0;
  v104 = 0;
  *(_QWORD *)&v105 = 0;
  v6 = 15;
  *((_QWORD *)&v105 + 1) = 15;
  LOBYTE(v104) = 0;
  v106 = 0;
  *(_OWORD *)lpMem = 0;
  *(_QWORD *)&v108 = 0;
  *((_QWORD *)&v108 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v109 = 0;
  memset(v112, 0, sizeof(v112));
  v110 = xmmword_1E5DD769EA0;
  v111 = qword_1E5DD769EB0;
  v7 = _mm_cvtsi128_si32((__m128i)xmmword_1E5DD769EA0);
  v10 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), v7);
  v8 = DWORD2(xmmword_1E5DD769EA0) == v7;
  v9 = DWORD2(xmmword_1E5DD769EA0) - v7 < 0;
  if ( DWORD2(xmmword_1E5DD769EA0) == v7 )
  {
    a1 = HIDWORD(xmmword_1E5DD769EA0);
    v10 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
    v8 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
    v9 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
  }
  if ( v9 ^ v10 | v8 )
  {
LABEL_67:
    sub_1E5DCE576D0(a1, (unsigned int *)&v119, (unsigned int *)&qword_1E5DD769EB0);
    v50 = v119;
    *(_QWORD *)&v106 = v119;
    if ( v4 == 10 )
    {
      v51 = v119 + 1;
      sub_1E5DCE59270(v49, v119 + 1);
      v52 = (__int64 *)(qword_1E5DD769E88 + 24LL * v50);
      v53 = 3LL * v51;
      v54 = (_QWORD *)(qword_1E5DD769E88 + 24LL * v51);
      v121 = (unsigned __int64)v54;
      if ( byte_1E5DD76A181 )
      {
        v55 = 0;
        v53 = *v52;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v52[1] - *v52) >> 2) )
        {
          v56 = 0;
          v57 = (__int64 *)(qword_1E5DD769E88 + 24LL * v51);
          do
          {
            if ( *(_BYTE *)(v53 + v56) >= 0x80u )
              break;
            if ( !(unsigned int)sub_1E5DD0CB170(*(unsigned __int8 *)(v53 + v56)) )
              break;
            sub_1E5DCD4A740(v57, v56 + *v52);
            ++v55;
            v56 += 12;
            v53 = *v52;
          }
          while ( v55 < 0xAAAAAAAAAAAAAAABuLL * ((v52[1] - *v52) >> 2) );
          v50 = v119;
          v54 = (_QWORD *)v121;
        }
      }
      v58 = v54[1];
      v102 = 0xAAAAAAAAAAAAAAABuLL * ((v58 - *v54) >> 2);
      v59 = 12LL * (int)sub_1E5DCE58740(v53, (int *)&v119);
      sub_1E5DCE66350(v121, v58, v59 + *v52, 0xAAAAAAAAAAAAAAABuLL * ((v52[1] - (v59 + *v52)) >> 2));
      v60 = *v52;
      v61 = *v52 + 4 * ((v52[1] - *v52) >> 2);
      v62 = *v52 + v59;
      if ( v62 != v61 )
      {
        v63 = v52[1] - v61;
        sub_1E5DD16B4D0(v62, v61, v63);
        v52[1] = v62 + v63;
      }
      v64 = sub_1E5DCE58860(v60, v51, v102);
      v119 = __PAIR64__(v64, v51);
      if ( qword_1E5DD769EB0 != __PAIR64__(v64, v51) )
      {
        qword_1E5DD769EB0 = v119;
        byte_1E5DD769EE8 = 1;
        sub_1E5DCE639A0();
      }
      *(_QWORD *)&v105 = 1;
      v66 = &v104;
      if ( *((_QWORD *)&v105 + 1) > 0xFu )
        v66 = (__int128 *)v104;
      *(_WORD *)v66 = 10;
    }
    else
    {
      if ( (unsigned __int16)v4 >= 0x80u )
      {
        if ( v4 >= 0x800 )
        {
          if ( v4 - 56320 <= 0x3FF )
            goto LABEL_140;
          v68 = v4 >> 12;
          if ( v4 - 55296 > 0x3FF )
          {
            v97 = v68 - 32;
            v98 = ((v4 >> 6) & 0x3F) + 0x80;
            v99 = (v4 & 0x3F) + 0x80;
            v67 = &v100;
          }
          else
          {
            v97 = (v4 >> 18) - 16;
            v98 = v68 + 0x80;
            v99 = ((v4 >> 6) & 0x3F) + 0x80;
            v100 = (v4 & 0x3F) + 0x80;
            v67 = &v101;
          }
        }
        else
        {
          v97 = (v4 >> 6) - 64;
          v98 = (v4 & 0x3F) + 0x80;
          v67 = &v99;
        }
      }
      else
      {
        v97 = v4;
        v67 = &v98;
      }
      *v67 = 0;
      v69 = (__int64 *)(qword_1E5DD769E88 + 24LL * v50);
      v70 = sub_1E5DCE58740(3LL * v50, (int *)&v119);
      v72 = v70;
      LODWORD(v121) = v70;
      v73 = v70;
      if ( BYTE4(qword_1E5DD769ED4) )
      {
        v74 = *v69;
        if ( v70 < (int)(-1431655765 * ((v69[1] - *v69) >> 2)) )
        {
          v102 = 12LL * v70;
          v75 = sub_1E5DCE57790(*(_BYTE *)(v102 + v74));
          *(_QWORD *)&v109 = qword_1E5DD769EB0;
          v119 = __PAIR64__(sub_1E5DCE58860(qword_1E5DD769EB0, v50, v75 + (int)v72), v50);
          *((_QWORD *)&v109 + 1) = v119;
          if ( v75 <= 0 )
          {
            v73 = v72;
          }
          else
          {
            while ( 1 )
            {
              v113 = v75 - 1;
              if ( (int)v72 >= (int)(-1431655765 * ((v69[1] - *v69) >> 2)) )
                break;
              v76 = *(_BYTE *)(*v69 + v102);
              LOBYTE(v119) = v76;
              v77 = v108;
              if ( (unsigned __int64)v108 >= v6 )
              {
                if ( (_QWORD)v108 == 0x7FFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05CE0();
                v79 = (v108 + 1) | 0xF;
                if ( v79 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v80 = v6 >> 1;
                  if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
                  {
                    if ( v79 < v6 + v80 )
                      v79 = v6 + v80;
                  }
                  else
                  {
                    v79 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v79 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v81 = (char *)sub_1E5DCC108E0(v79 + 1);
                *(_QWORD *)&v108 = v77 + 1;
                *((_QWORD *)&v108 + 1) = v79;
                if ( v6 <= 0xF )
                {
                  sub_1E5DD16B4D0(v81, lpMem, v77);
                  *(_WORD *)&v81[v77] = (unsigned __int8)v119;
                }
                else
                {
                  v82 = lpMem[0];
                  sub_1E5DD16B4D0(v81, lpMem[0], v77);
                  *(_WORD *)&v81[v77] = (unsigned __int8)v119;
                  if ( v6 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v82 - *(v82 - 1) - 8 > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      JUMPOUT(0x1E5DCE60186LL);
                    }
                    v82 = (_QWORD *)*(v82 - 1);
                  }
                  sub_1E5DD09C290(v82);
                }
                lpMem[0] = v81;
                LODWORD(v72) = v121;
              }
              else
              {
                *(_QWORD *)&v108 = v108 + 1;
                v78 = lpMem;
                if ( v6 > 0xF )
                  v78 = (LPVOID *)lpMem[0];
                *((_BYTE *)v78 + v77) = v76;
                *((_BYTE *)v78 + v77 + 1) = 0;
              }
              sub_1E5DD16B4D0(*v69 + v102, *v69 + v102 + 12, v69[1] - (*v69 + v102 + 12));
              v69[1] -= 12;
              v75 = v113;
              if ( v113 <= 0 )
                break;
              v6 = *((_QWORD *)&v108 + 1);
            }
            v73 = (int)v72;
          }
        }
      }
      v83 = &v97;
      v84 = v97;
      if ( v97 )
      {
        v85 = 12 * v73;
        v86 = v103;
        do
        {
          LOBYTE(v102) = v84;
          HIDWORD(v102) = 0;
          v86 &= 0xF8u;
          LOBYTE(v103) = v86;
          v87 = v85 + *v69;
          v88 = v69[1];
          if ( v88 == v69[2] )
          {
            sub_1E5DCE67830(v69, v85 + *v69, &v102, v71);
          }
          else if ( v87 == v88 )
          {
            *(_QWORD *)v88 = v102;
            *(_DWORD *)(v88 + 8) = v103;
            v69[1] += 12;
          }
          else
          {
            *(_QWORD *)v88 = *(_QWORD *)(v88 - 12);
            *(_DWORD *)(v88 + 8) = *(_DWORD *)(v88 - 12 + 8);
            v69[1] += 12;
            sub_1E5DD16B4D0(v87 + 12, v87, v88 - 12 - v87);
            *(_QWORD *)v87 = v102;
            *(_DWORD *)(v87 + 8) = v103;
          }
          ++v83;
          LODWORD(v72) = v121 + 1;
          LODWORD(v121) = v121 + 1;
          v85 += 12;
          v84 = *v83;
        }
        while ( *v83 );
      }
      v89 = -1;
      do
        ++v89;
      while ( *(&v97 + v89) );
      sub_1E5DCC2A700((__int64)&v104, (__int64)&v97, v89);
      v91 = sub_1E5DCE58860(v90, v50, v72);
      v119 = __PAIR64__(v91, v50);
      if ( qword_1E5DD769EB0 != __PAIR64__(v91, v50) )
      {
        qword_1E5DD769EB0 = v119;
        byte_1E5DD769EE8 = 1;
        sub_1E5DCE639A0();
      }
    }
    HIBYTE(word_1E5DD769EDC) = 1;
    sub_1E5DCE576D0(v65, (unsigned int *)&v119, (unsigned int *)&qword_1E5DD769EB0);
    *((_QWORD *)&v106 + 1) = v119;
    *(_OWORD *)v112 = xmmword_1E5DD769EA0;
    *(_QWORD *)&v112[16] = qword_1E5DD769EB0;
    sub_1E5DCE57CB0(v92, (__int64)&v104);
    v93 = v50 - 1;
    v94 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    if ( v93 + 3 < (int)v94 )
      LODWORD(v94) = v93 + 3;
    v95 = qword_1E5DD769EEC;
    if ( v93 < (int)qword_1E5DD769EEC )
      v95 = v93;
    v96 = HIDWORD(qword_1E5DD769EEC);
    if ( SHIDWORD(qword_1E5DD769EEC) < (int)v94 )
      v96 = v94;
    if ( v95 > 0 )
      v5 = v95;
    LODWORD(qword_1E5DD769EEC) = v5;
    if ( v5 < v96 )
      v5 = v96;
    HIDWORD(qword_1E5DD769EEC) = v5;
    byte_1E5DD76A1C8 = 1;
    goto LABEL_139;
  }
  if ( a2 != 9 || v7 == DWORD2(xmmword_1E5DD769EA0) )
  {
    sub_1E5DCE57250(a1, (unsigned __int64 *)&v117, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
    *(_OWORD *)lpMem = v117;
    v108 = v118;
    v109 = xmmword_1E5DD769EA0;
    sub_1E5DCE60670();
    v6 = *((_QWORD *)&v108 + 1);
    goto LABEL_67;
  }
  v11 = xmmword_1E5DD769EA0;
  v121 = xmmword_1E5DD769EA0;
  v12 = DWORD1(xmmword_1E5DD769EA0);
  v13 = _mm_srli_si128((__m128i)xmmword_1E5DD769EA0, 8).m128i_u64[0];
  v119 = v13;
  v102 = v13;
  v16 = __OFSUB__((_DWORD)xmmword_1E5DD769EA0, (_DWORD)v13);
  v14 = (_DWORD)xmmword_1E5DD769EA0 == (_DWORD)v13;
  v15 = (int)xmmword_1E5DD769EA0 - (int)v13 < 0;
  if ( (_DWORD)xmmword_1E5DD769EA0 == (_DWORD)v13 )
  {
    v16 = __OFSUB__(DWORD1(xmmword_1E5DD769EA0), HIDWORD(v13));
    v14 = DWORD1(xmmword_1E5DD769EA0) == HIDWORD(v13);
    v15 = DWORD1(xmmword_1E5DD769EA0) - HIDWORD(v13) < 0;
  }
  if ( v15 ^ v16 | v14 )
  {
    v11 = v13;
  }
  else
  {
    v121 = v13;
    v119 = xmmword_1E5DD769EA0;
  }
  HIDWORD(v121) = 0;
  v17 = v11;
  if ( v15 ^ v16 | v14 )
    LODWORD(v12) = HIDWORD(v13);
  if ( (_DWORD)v12 || v11 <= 0 )
  {
    v18 = v119;
  }
  else
  {
    v17 = v11 - 1;
    v18 = v11 - 1;
    LODWORD(v119) = v11 - 1;
  }
  v19 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( v17 >= (int)v19 )
  {
    if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 )
    {
      v18 = 0;
      LODWORD(v119) = 0;
    }
    else
    {
      v18 = v19 - 1;
      LODWORD(v119) = v19 - 1;
    }
  }
  HIDWORD(v119) = sub_1E5DCE58990(0xAAAAAAAAAAAAAAABuLL, v18);
  *(_QWORD *)&v109 = v121;
  *((_QWORD *)&v109 + 1) = v119;
  v21 = sub_1E5DCE57250(v20, (unsigned __int64 *)&v117, (signed int *)&v121, (int *)&v119);
  if ( lpMem != (LPVOID *)v21 )
  {
    *(_QWORD *)&v108 = 0;
    *((_QWORD *)&v108 + 1) = 15;
    LOBYTE(lpMem[0]) = 0;
    *(_OWORD *)lpMem = *(_OWORD *)v21;
    v108 = *((_OWORD *)v21 + 1);
    v21[2] = 0;
    v21[3] = 15;
    *(_BYTE *)v21 = 0;
  }
  if ( *((_QWORD *)&v118 + 1) > 0xFu )
  {
    v22 = (void *)v117;
    if ( (unsigned __int64)(*((_QWORD *)&v118 + 1) + 1LL) >= 0x1000 )
    {
      v22 = *(void **)(v117 - 8);
      if ( (unsigned __int64)(v117 - (_QWORD)v22 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v22);
  }
  v23 = 0;
  if ( (int)v121 <= v18 )
  {
    v24 = 24LL * (int)v121;
    v119 = (unsigned int)(v18 - v121 + 1);
    v25 = v116;
    do
    {
      v26 = (_QWORD *)(v24 + qword_1E5DD769E88);
      if ( v3 )
      {
        v27 = (_BYTE *)*v26;
        v28 = v26[1];
        if ( *v26 != v28 )
        {
          if ( *v27 == 9 )
          {
            sub_1E5DD16B4D0(v27, v27 + 12, v28 - (_QWORD)(v27 + 12));
            v26[1] -= 12LL;
            v23 = 1;
          }
          else
          {
            for ( i = 0; i < (int)qword_1E5DD769ED4; ++i )
            {
              v27 = (_BYTE *)*v26;
              if ( *v26 == v28 )
                break;
              if ( *v27 != 32 )
                break;
              sub_1E5DD16B4D0(v27, v27 + 12, v28 - (_QWORD)(v27 + 12));
              v26[1] -= 12LL;
              v28 = v26[1];
              v23 = 1;
            }
            v3 = v120;
          }
        }
      }
      else
      {
        v114[0] = 9;
        v115 = 12;
        v25 &= 0xF8u;
        v116 = v25;
        sub_1E5DCE65B60(v24 + qword_1E5DD769E88, &v97, *v26, v114);
        v23 = 1;
      }
      v24 += 24;
      --v119;
    }
    while ( v119 );
    if ( v23 )
    {
      v30 = (unsigned int)v121;
      v31 = sub_1E5DCE58860((__int64)v27, v121, 0);
      v33 = v30 | ((unsigned __int64)v31 << 32);
      v119 = __PAIR64__(v31, v30);
      v121 = __PAIR64__(v31, v30);
      if ( HIDWORD(v102) )
      {
        v34 = sub_1E5DCE58990(v32, v18);
        v119 = __PAIR64__(v34, v18);
        v35 = (unsigned int)v18 | ((unsigned __int64)v34 << 32);
        v38 = sub_1E5DCE57250(v36, (unsigned __int64 *)&v117, (signed int *)&v121, (int *)&v119);
        if ( &v104 != (__int128 *)v38 )
        {
          if ( *((_QWORD *)&v105 + 1) > 0xFu )
          {
            v39 = (void *)v104;
            if ( (unsigned __int64)(*((_QWORD *)&v105 + 1) + 1LL) >= 0x1000 )
            {
              v39 = *(void **)(v104 - 8);
              if ( (unsigned __int64)(v104 - (_QWORD)v39 - 8) > 0x1F )
                goto LABEL_143;
            }
            sub_1E5DD09C290(v39);
          }
          *(_QWORD *)&v105 = 0;
          *((_QWORD *)&v105 + 1) = 15;
          LOBYTE(v104) = 0;
          v104 = *(_OWORD *)v38;
          v105 = *((_OWORD *)v38 + 1);
          v38[2] = 0;
          v38[3] = 15;
          *(_BYTE *)v38 = 0;
        }
        if ( *((_QWORD *)&v118 + 1) <= 0xFu )
        {
LABEL_51:
          v41 = v35;
LABEL_65:
          *(_QWORD *)&v106 = v33;
          *((_QWORD *)&v106 + 1) = v35;
          *(_OWORD *)v112 = xmmword_1E5DD769EA0;
          *(_QWORD *)&v112[16] = qword_1E5DD769EB0;
          *(_QWORD *)&xmmword_1E5DD769EA0 = v33;
          *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v41;
          sub_1E5DCE57CB0(v37, (__int64)&v104);
          HIBYTE(word_1E5DD769EDC) = 1;
LABEL_139:
          sub_1E5DCE639A0();
          goto LABEL_140;
        }
        v40 = (void *)v117;
        if ( (unsigned __int64)(*((_QWORD *)&v118 + 1) + 1LL) < 0x1000
          || (v40 = *(void **)(v117 - 8), (unsigned __int64)(v117 - (_QWORD)v40 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v40);
          goto LABEL_51;
        }
LABEL_143:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      v41 = (unsigned int)v13;
      v42 = 0;
      if ( (int)v13 - 1 > 0 )
        v42 = v13 - 1;
      v43 = v42;
      v44 = sub_1E5DCE58990(v32, v42);
      v119 = __PAIR64__(v44, v43);
      v35 = v43 | ((unsigned __int64)v44 << 32);
      v46 = sub_1E5DCE57250(v45, (unsigned __int64 *)&v117, (signed int *)&v121, (int *)&v119);
      if ( &v104 != (__int128 *)v46 )
      {
        if ( *((_QWORD *)&v105 + 1) > 0xFu )
        {
          v47 = (void *)v104;
          if ( (unsigned __int64)(*((_QWORD *)&v105 + 1) + 1LL) >= 0x1000 )
          {
            v47 = *(void **)(v104 - 8);
            if ( (unsigned __int64)(v104 - (_QWORD)v47 - 8) > 0x1F )
              goto LABEL_144;
          }
          sub_1E5DD09C290(v47);
        }
        *(_QWORD *)&v105 = 0;
        *((_QWORD *)&v105 + 1) = 15;
        LOBYTE(v104) = 0;
        v104 = *(_OWORD *)v46;
        v105 = *((_OWORD *)v46 + 1);
        v46[2] = 0;
        v46[3] = 15;
        *(_BYTE *)v46 = 0;
      }
      if ( *((_QWORD *)&v118 + 1) <= 0xFu )
        goto LABEL_65;
      v48 = (void *)v117;
      if ( (unsigned __int64)(*((_QWORD *)&v118 + 1) + 1LL) < 0x1000
        || (v48 = *(void **)(v117 - 8), (unsigned __int64)(v117 - (_QWORD)v48 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v48);
        goto LABEL_65;
      }
LABEL_144:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
LABEL_140:
  sub_1E5DCC10CE0((__int64)lpMem);
  sub_1E5DCC10CE0((__int64)&v104);
}

