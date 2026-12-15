// RVA 0x12A0B0  EA 0x1E5DCD2A0B0  size 3406
// name sub_1E5DCD2A0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2A0B0(unsigned __int64 *a1)
{
  unsigned __int64 *i; // r13
  unsigned __int64 *v2; // rsi
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  __int64 *v7; // rax
  _BOOL8 v8; // rax
  __int64 *v9; // rcx
  unsigned __int64 v10; // rdi
  _BYTE *v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r12
  _QWORD *v15; // rax
  char *v16; // rdx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r9
  _QWORD *v24; // r10
  _QWORD *v25; // rbx
  _QWORD *v26; // rdi
  unsigned __int64 v27; // r14
  _QWORD *v28; // r8
  __int64 v29; // rcx
  unsigned __int64 j; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rsi
  _QWORD *v33; // r12
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // r8
  _QWORD *k; // rbx
  _QWORD *v38; // r14
  unsigned __int64 v39; // r9
  _QWORD *v40; // r8
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // rsi
  _QWORD *v45; // r12
  __int64 v46; // r15
  _QWORD *v47; // rdx
  _QWORD *v48; // rcx
  _QWORD *v49; // rax
  unsigned __int64 v50; // rax
  _QWORD *v51; // r15
  char *v52; // rsi
  __int64 v53; // rax
  __int64 v54; // r13
  __int64 v55; // r12
  unsigned __int64 v56; // rsi
  __int128 *v57; // r15
  int v58; // esi
  unsigned __int64 *v59; // rax
  __int128 v60; // xmm7
  __m128i v61; // xmm6
  int v62; // esi
  void *v63; // rcx
  __int128 *v64; // r12
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rsi
  __int128 *v68; // rax
  char *v69; // rdx
  char *v70; // rax
  __int128 *v71; // rdx
  __int64 *v72; // rax
  __int64 *v73; // rax
  _BYTE *v74; // rdx
  __int64 *v75; // rax
  int v76; // esi
  void *v77; // rcx
  unsigned __int64 *v78; // rax
  unsigned __int64 v79; // r13
  __int128 *v80; // r12
  unsigned __int64 v81; // rsi
  unsigned __int64 *v82; // r14
  unsigned __int64 v83; // r12
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // rcx
  __int64 v86; // r9
  void *v87; // rcx
  __int64 v88; // rcx
  __int128 v90; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v91; // [rsp+48h] [rbp-C0h]
  _BYTE v92[22]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v93; // [rsp+66h] [rbp-A2h]
  unsigned __int64 v94; // [rsp+68h] [rbp-A0h]
  __int64 v95[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v96; // [rsp+88h] [rbp-80h]
  unsigned __int64 v97; // [rsp+90h] [rbp-78h]
  __int128 v98; // [rsp+98h] [rbp-70h] BYREF
  __int128 v99; // [rsp+A8h] [rbp-60h]
  __int128 v100; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v101; // [rsp+C8h] [rbp-40h]
  __int128 v102; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v103; // [rsp+E8h] [rbp-20h]
  __int128 v104; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v105; // [rsp+108h] [rbp+0h]
  __int64 v106; // [rsp+118h] [rbp+10h] BYREF
  char v107; // [rsp+120h] [rbp+18h]
  __int128 v108; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  __int64 v110; // [rsp+148h] [rbp+40h] BYREF
  LPVOID lpMem; // [rsp+150h] [rbp+48h]
  _QWORD v112[5]; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 *v113; // [rsp+188h] [rbp+80h] BYREF
  _OWORD v114[2]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v115; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD *v116; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v117[5]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned __int64 v118[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v119; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v120; // [rsp+220h] [rbp+118h] BYREF
  _BYTE v121[40]; // [rsp+230h] [rbp+128h] BYREF
  __int64 v122; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v123[16]; // [rsp+260h] [rbp+158h] BYREF
  void **v124; // [rsp+2E0h] [rbp+1D8h] BYREF
  _QWORD *v126; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v127; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v128; // [rsp+3D0h] [rbp+2C8h] BYREF

  i = a1;
  v127 = 0;
  LODWORD(v126) = 0;
  sub_1E5DCC10B00((__int64)&v110, &v126);
  v108 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v108) = 0;
  if ( sub_1E5DCD281F0(&v110, &v108) )
  {
    LODWORD(v128) = 0;
    sub_1E5DCC10A00((__int64)&v115, &v128);
    v2 = (unsigned __int64 *)*i;
    for ( i = (unsigned __int64 *)i[1]; v2 != i; v2 += 12 )
    {
      if ( sub_1E5DCD27080(v2 + 4) )
      {
        *(_OWORD *)&v95[1] = 0;
        v96 = 0;
        v97 = 0;
        v3 = v2[10];
        v4 = v2 + 8;
        if ( v2[11] > 0xF )
          v4 = (_QWORD *)*v4;
        if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v3 > 0xF )
        {
          v5 = v3 | 0xF;
          if ( (v3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v5 < 0x16 )
              v5 = 22;
          }
          else
          {
            v5 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v6 = sub_1E5DCC108E0(v5 + 1);
          v95[1] = v6;
          v96 = v3;
          v97 = v5;
          sub_1E5DD16B4D0(v6, v4, v3 + 1);
        }
        else
        {
          v96 = v2[10];
          v5 = 15;
          v97 = 15;
          *(_OWORD *)&v95[1] = *(_OWORD *)v4;
          v6 = v95[1];
        }
        if ( v3 )
        {
          v7 = &v95[1];
          if ( v5 > 0xF )
            v7 = (__int64 *)v6;
          if ( *(_BYTE *)v7 == 64 )
          {
            v8 = v3 != 0;
            v9 = &v95[1];
            if ( v5 > 0xF )
              v9 = (__int64 *)v6;
            v10 = v3 - v8;
            sub_1E5DD16B4D0(v9, (char *)v9 + v8, v10 + 1);
            v96 = v10;
          }
        }
        sub_1E5DCD29200((__int64)&v92[8], &v110, &v108, &v95[1]);
        if ( v94 )
        {
          v11 = &v92[8];
          if ( v95[0] > 0xFuLL )
            v11 = *(_BYTE **)&v92[8];
          v12 = 0;
          v13 = 0xCBF29CE484222325uLL;
          do
            v13 = 0x100000001B3LL * ((unsigned __int8)v11[v12++] ^ (unsigned __int64)v13);
          while ( v12 < v94 );
          v14 = (__int64)(v2 + 4);
          v15 = sub_1E5DCC10F60(&v110, &v106, &v92[8], v13);
          v16 = (char *)lpMem;
          if ( v15[1] )
            v16 = (char *)v15[1];
          if ( v16 != lpMem )
          {
            v17 = v16 + 48;
            if ( (_QWORD *)v14 != v17 )
            {
              v18 = v17[2];
              if ( v17[3] > 0xFu )
                v17 = (_QWORD *)*v17;
              sub_1E5DCC2A700(v14, (__int64)v17, v18);
            }
            v19 = v2[2];
            v20 = (unsigned __int64)v2;
            if ( v2[3] > 0xF )
              v20 = *v2;
            if ( v19 < 0xF
              || (v21 = v20 + v19, v22 = sub_1E5DD09FBB0(v20, v20 + v19, "[gluapack pack]", 15), v22 == v21)
              || v22 - v20 == -1 )
            {
              sub_1E5DCC2A7F0(v2, (__int64)"\n\t[gluapack pack]", 0x11u);
            }
            sub_1E5DCC2A200(&v115, (__int64)&v113, &v92[8]);
          }
        }
        sub_1E5DCC10CE0((__int64)&v92[8]);
        if ( v97 > 0xF )
          sub_1E5DCC11830((__int64)&v95[1], (void *)v95[1], v97);
      }
    }
    LODWORD(v128) = 0;
    sub_1E5DCC10A00((__int64)&v119, &v128);
    v24 = v116;
    v126 = v116;
    v25 = (_QWORD *)*v116;
    v26 = lpMem;
    if ( (_QWORD *)*v116 != v116 )
    {
      do
      {
        v27 = v25[4];
        v28 = v25 + 2;
        i = (unsigned __int64 *)v25[5];
        if ( (unsigned __int64)i > 0xF )
          v28 = (_QWORD *)v25[2];
        v29 = 0xCBF29CE484222325uLL;
        for ( j = 0; j < v27; ++j )
          v29 = 0x100000001B3LL * (*((unsigned __int8 *)v28 + j) ^ (unsigned __int64)v29);
        v31 = 2 * (v112[3] & v29);
        v32 = *(_QWORD **)(v112[0] + 8 * v31 + 8);
        if ( v32 == v26 )
        {
LABEL_59:
          v32 = nullptr;
        }
        else
        {
          v33 = *(_QWORD **)(v112[0] + 8 * v31);
          while ( 1 )
          {
            v34 = v32 + 2;
            if ( v32[5] > 0xFu )
              v34 = (_QWORD *)*v34;
            v35 = v25 + 2;
            if ( (unsigned __int64)i > 0xF )
              v35 = (_QWORD *)v25[2];
            if ( v27 == v32[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v35, v34, v27, v23)) )
              break;
            if ( v32 == v33 )
              goto LABEL_59;
            v32 = (_QWORD *)v32[1];
          }
        }
        v36 = v26;
        if ( v32 )
          v36 = v32;
        if ( v36 != v26 )
        {
          sub_1E5DCC2A200(&v119, (__int64)&v106, v36 + 6);
          v26 = lpMem;
        }
        v25 = (_QWORD *)*v25;
      }
      while ( v25 != v126 );
      v24 = v116;
      v126 = v116;
    }
    for ( k = (_QWORD *)*v26; k != v26; k = (_QWORD *)*k )
    {
      v38 = k + 2;
      v39 = k[4];
      v40 = k + 2;
      if ( k[5] > 0xFu )
        v40 = (_QWORD *)*v38;
      v41 = 0xCBF29CE484222325uLL;
      v42 = 0;
      if ( v39 )
      {
        do
          v41 = 0x100000001B3LL * (*((unsigned __int8 *)v40 + v42++) ^ (unsigned __int64)v41);
        while ( v42 < v39 );
        v24 = v126;
      }
      v43 = 2 * (v117[3] & v41);
      v44 = *(_QWORD **)(v117[0] + 8 * v43 + 8);
      if ( v44 != v24 )
      {
        v45 = *(_QWORD **)(v117[0] + 8 * v43);
        i = (unsigned __int64 *)k[5];
        v46 = k[4];
        while ( 1 )
        {
          v47 = v44 + 2;
          if ( v44[5] > 0xFu )
            v47 = (_QWORD *)*v47;
          v48 = k + 2;
          if ( (unsigned __int64)i > 0xF )
            v48 = (_QWORD *)*v38;
          if ( v46 == v44[4] && (!v46 || !(unsigned int)sub_1E5DD16BBF0(v48, v47, v46, v39)) )
          {
            v24 = v126;
            goto LABEL_86;
          }
          if ( v44 == v45 )
            break;
          v44 = (_QWORD *)v44[1];
        }
        v24 = v126;
      }
      v44 = nullptr;
LABEL_86:
      v49 = v24;
      if ( v44 )
        v49 = v44;
      if ( v49 == v24 )
      {
        v50 = k[8];
        v51 = k + 6;
        if ( k[9] > 0xFu )
          v51 = (_QWORD *)k[6];
        if ( v50 < 0x13
          || (v52 = (char *)v51 + v50,
              v53 = sub_1E5DD09FBB0(v51, (char *)v51 + v50, "return gluapack()()", 19),
              (char *)v53 == v52)
          || v53 - (_QWORD)v51 == -1 )
        {
          sub_1E5DCC2A200(&v119, (__int64)&v106, k + 6);
          if ( v107 )
          {
            v54 = k[4];
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v54) < 0xE )
              sub_1E5DCC05CE0();
            v126 = k + 2;
            if ( k[5] > 0xFu )
              v126 = (_QWORD *)*v38;
            v104 = 0;
            v105 = 0;
            v55 = v54 + 14;
            v56 = 15;
            v57 = &v104;
            if ( (unsigned __int64)(v54 + 14) > 0xF )
            {
              v56 = v55 | 0xF;
              if ( (v55 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v56 < 0x16 )
                  v56 = 22;
              }
              else
              {
                v56 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v57 = (__int128 *)sub_1E5DCC108E0(v56 + 1);
              *(_QWORD *)&v104 = v57;
            }
            *(_QWORD *)&v105 = v54 + 14;
            *((_QWORD *)&v105 + 1) = v56;
            qmemcpy(v57, "!gluapack_vfs/", 14);
            sub_1E5DD16B4D0((char *)v57 + 14, v126, v54);
            *((_BYTE *)v57 + v55) = 0;
            v58 = v127 | 1;
            v59 = sub_1E5DCC2A7F0((unsigned __int64 *)&v104, (__int64)".lua", 4u);
            v60 = *(_OWORD *)v59;
            v114[0] = *(_OWORD *)v59;
            v61 = *((__m128i *)v59 + 1);
            v114[1] = v61;
            *(_BYTE *)v59 = 0;
            i = nullptr;
            v59[2] = 0;
            v59[3] = 15;
            v62 = v58 | 2;
            v127 = v62;
            LODWORD(v126) = v62;
            if ( *((_QWORD *)&v105 + 1) > 0xFu )
            {
              v63 = (void *)v104;
              if ( (unsigned __int64)(*((_QWORD *)&v105 + 1) + 1LL) >= 0x1000 )
              {
                v63 = *(void **)(v104 - 8);
                if ( (unsigned __int64)(v104 - (_QWORD)v63 - 8) > 0x1F )
                  goto LABEL_180;
              }
              sub_1E5DD09C290(v63);
            }
            v94 = 13;
            v95[0] = 15;
            strcpy(&v92[8], "gluapack pack");
            v93 = 0;
            v90 = 0;
            v91 = 0;
            *(_QWORD *)v92 = 0;
            v64 = v114;
            v113 = (unsigned __int64 *)v60;
            v128 = _mm_srli_si128(v61, 8).m128i_u64[0];
            if ( v128 > 0xF )
              v64 = (__int128 *)v60;
            if ( v61.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
              sub_1E5DCC05CE0();
            if ( v61.m128i_i64[0] > 0xFuLL )
            {
              v67 = v61.m128i_i64[0] | 0xF;
              if ( (v61.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v67 < 0x16 )
                  v67 = 22;
              }
              else
              {
                v67 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v90 = sub_1E5DCC108E0(v67 + 1);
              v91 = v61.m128i_i64[0];
              *(_QWORD *)v92 = v67;
              sub_1E5DD16B4D0(v90, v64, v61.m128i_i64[0] + 1);
              v66 = *(_QWORD *)v92;
              v65 = v91;
              v62 = v127;
            }
            else
            {
              v65 = v61.m128i_i64[0];
              v91 = v61.m128i_i64[0];
              v66 = 15;
              *(_QWORD *)v92 = 15;
              v90 = *v64;
            }
            if ( v65 )
            {
              v68 = &v90;
              if ( v66 > 0xF )
                v68 = (__int128 *)v90;
              if ( *(_BYTE *)v68 != 64 )
              {
                v69 = (char *)&v90;
                if ( v66 > 0xF )
                  v69 = (char *)v90;
                v70 = (char *)&v90;
                if ( v66 > 0xF )
                  v70 = (char *)v90;
                sub_1E5DCC39800((unsigned __int64 *)&v90, v69 - v70, 1u, 64);
              }
            }
            sub_1E5DCC36CE0((__int64)&v122);
            v71 = &v90;
            if ( *(_QWORD *)v92 > 0xFu )
              v71 = (__int128 *)v90;
            v72 = sub_1E5DCC37980(&v122, v71, v91);
            sub_1E5DCC35AF0(v72, (__int64)":0: in main chunk");
            if ( v94 )
            {
              v73 = sub_1E5DCC35AF0(&v122, (__int64)"\n\t[");
              v74 = &v92[8];
              if ( v95[0] > 0xFuLL )
                v74 = *(_BYTE **)&v92[8];
              v75 = sub_1E5DCC37980(v73, v74, v94);
              sub_1E5DCC35AF0(v75, (__int64)&unk_1E5DD263FF0);
            }
            sub_1E5DCC39A80((__int64)v123, (__int64)v118);
            v76 = v62 | 0xC;
            LODWORD(v126) = v76;
            *(_QWORD *)((char *)&v123[-1] + *(int *)(v122 + 4)) = &std::ostringstream::`vftable';
            *(_DWORD *)&v121[*(int *)(v122 + 4) + 36] = *(_DWORD *)(v122 + 4) - 136;
            v123[0] = &std::stringbuf::`vftable';
            sub_1E5DCC39990((__int64)v123);
            sub_1E5DCC37780(v123);
            *(_QWORD *)((char *)&v123[-1] + *(int *)(v122 + 4)) = &std::ostream::`vftable';
            *(_DWORD *)&v121[*(int *)(v122 + 4) + 36] = *(_DWORD *)(v122 + 4) - 16;
            v124 = &std::ios_base::`vftable';
            sub_1E5DD0A07C4(&v124);
            if ( *(_QWORD *)v92 > 0xFu )
            {
              v77 = (void *)v90;
              if ( (unsigned __int64)(*(_QWORD *)v92 + 1LL) >= 0x1000 )
              {
                v77 = *(void **)(v90 - 8);
                if ( (unsigned __int64)(v90 - (_QWORD)v77 - 8) > 0x1F )
                  goto LABEL_181;
              }
              sub_1E5DD09C290(v77);
            }
            v91 = 0;
            *(_QWORD *)v92 = 15;
            LOBYTE(v90) = 0;
            v78 = sub_1E5DCC2A7F0(v118, (__int64)"\n\t[gluapack pack unmatched]", 0x1Bu);
            v98 = *(_OWORD *)v78;
            v99 = *((_OWORD *)v78 + 1);
            *(_BYTE *)v78 = 0;
            v78[2] = 0;
            v78[3] = 15;
            v127 = v76 | 0x10;
            LODWORD(v126) = v76 | 0x10;
            v100 = 0;
            v101 = 0;
            v79 = k[8];
            v80 = (__int128 *)(k + 6);
            if ( k[9] > 0xFu )
              v80 = (__int128 *)k[6];
            if ( v79 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v79 > 0xF )
            {
              v81 = v79 | 0xF;
              if ( (v79 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v81 < 0x16 )
                  v81 = 22;
              }
              else
              {
                v81 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v100 = sub_1E5DCC108E0(v81 + 1);
              *(_QWORD *)&v101 = v79;
              *((_QWORD *)&v101 + 1) = v81;
              sub_1E5DD16B4D0(v100, v80, v79 + 1);
            }
            else
            {
              *(_QWORD *)&v101 = k[8];
              *((_QWORD *)&v101 + 1) = 15;
              v100 = *v80;
            }
            v102 = 0;
            v103 = 0;
            v82 = (unsigned __int64 *)v114;
            v83 = v128;
            i = v113;
            if ( v128 > 0xF )
              v82 = v113;
            if ( v61.m128i_i64[0] > 0xFuLL )
            {
              v84 = v61.m128i_i64[0] | 0xF;
              if ( (v61.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v84 < 0x16 )
                  v84 = 22;
              }
              else
              {
                v84 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v102 = sub_1E5DCC108E0(v84 + 1);
              *(_QWORD *)&v103 = v61.m128i_i64[0];
              *((_QWORD *)&v103 + 1) = v84;
              sub_1E5DD16B4D0(v102, v82, v61.m128i_i64[0] + 1);
            }
            else
            {
              *(_QWORD *)&v103 = v61.m128i_i64[0];
              *((_QWORD *)&v103 + 1) = 15;
              v102 = *(_OWORD *)v82;
            }
            v85 = a1[1];
            if ( v85 == a1[2] )
            {
              sub_1E5DCD2CE20(a1, a1[1], &v98);
            }
            else
            {
              sub_1E5DCD2D840(v85, &v98);
              *(_QWORD *)(v86 + 8) += 96LL;
            }
            if ( *((_QWORD *)&v103 + 1) > 0xFu )
              sub_1E5DCC11830((__int64)&v102, (void *)v102, *((__int64 *)&v103 + 1));
            if ( *((_QWORD *)&v101 + 1) > 0xFu )
              sub_1E5DCC11830((__int64)&v100, (void *)v100, *((__int64 *)&v101 + 1));
            if ( *((_QWORD *)&v99 + 1) > 0xFu )
              sub_1E5DCC11830((__int64)&v98, (void *)v98, *((__int64 *)&v99 + 1));
            v127 &= ~4u;
            sub_1E5DCC10CE0((__int64)v118);
            if ( v95[0] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v92[8], *(void **)&v92[8], v95[0]);
            if ( v83 > 0xF )
              sub_1E5DCC11830((__int64)v114, i, v83);
          }
        }
        v24 = v116;
        v126 = v116;
      }
    }
    sub_1E5DCC0E9C0((__int64)v121);
    sub_1E5DCC0ED70(&v120);
    sub_1E5DCC0E9C0((__int64)v117);
    sub_1E5DCC0ED70((LPVOID *)&v116);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v87 = (void *)v108;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v87 = *(void **)(v108 - 8);
      if ( (unsigned __int64)(v108 - (_QWORD)v87 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_180:
        sub_1E5DD0C2024(0, 0, 0, 0, i);
LABEL_181:
        sub_1E5DD0C2024(0, 0, 0, 0, i);
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v87);
  }
  sub_1E5DCC0E9C0((__int64)v112);
  sub_1E5DCC11080(v88, (__int64)lpMem);
  return sub_1E5DD09C290(lpMem);
}

