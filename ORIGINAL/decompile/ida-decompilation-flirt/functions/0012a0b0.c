// RVA 0x12A0B0  EA 0x1E5DCD2A0B0  size 3406
// name sub_1E5DCD2A0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2A0B0(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *i; // r13
  unsigned __int64 v4; // rdi
  _QWORD *v5; // r15
  unsigned __int64 v6; // rbx
  _QWORD *v7; // r14
  __int64 *v8; // rax
  _BOOL8 v9; // rax
  __int64 *v10; // rcx
  unsigned __int64 v11; // rdi
  _BYTE *v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  void **v15; // r12
  _QWORD *v16; // rax
  char *v17; // rdx
  void **v18; // rdx
  size_t v19; // r8
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdi
  char *v22; // rbx
  __int64 traits; // rax
  _QWORD **v24; // r10
  _QWORD *v25; // rbx
  _QWORD *v26; // rdi
  size_t v27; // r14
  _QWORD *v28; // r8
  unsigned __int64 v29; // r13
  __int64 v30; // rcx
  size_t j; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rsi
  _QWORD *v34; // r12
  _QWORD *v35; // rdx
  const void *v36; // rcx
  _QWORD *v37; // r8
  _QWORD *k; // rbx
  void **v39; // r14
  unsigned __int64 v40; // r9
  unsigned __int8 *v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rsi
  _QWORD *v46; // r12
  unsigned __int64 v47; // r13
  size_t v48; // r15
  _QWORD *v49; // rdx
  void *v50; // rcx
  _QWORD **v51; // rax
  unsigned __int64 v52; // rax
  _QWORD *v53; // r15
  char *v54; // rsi
  __int64 v55; // rax
  size_t v56; // r13
  size_t v57; // r12
  unsigned __int64 v58; // rsi
  __int128 *v59; // r15
  int v60; // esi
  __m128i *v61; // rax
  __m128i v62; // xmm7
  __m128i v63; // xmm6
  int v64; // esi
  void *v65; // rcx
  __int128 *v66; // r12
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rsi
  __int128 *v70; // rax
  char *v71; // rdx
  char *v72; // rax
  __int128 *v73; // rdx
  __int64 *v74; // rax
  __int64 *v75; // rax
  _BYTE *v76; // rdx
  __int64 *v77; // rax
  int v78; // esi
  void *v79; // rcx
  _QWORD *v80; // rax
  unsigned __int64 v81; // r13
  __int128 *v82; // r12
  unsigned __int64 v83; // rsi
  __int128 *v84; // r14
  unsigned __int64 v85; // r12
  void *v86; // r13
  unsigned __int64 v87; // rsi
  __int64 v88; // rcx
  __int64 v89; // r9
  void *v90; // rcx
  __int64 v91; // rcx
  __int128 v93; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v94; // [rsp+48h] [rbp-C0h]
  _BYTE v95[22]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v96; // [rsp+66h] [rbp-A2h]
  unsigned __int64 v97; // [rsp+68h] [rbp-A0h]
  __int64 v98[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v99; // [rsp+88h] [rbp-80h]
  unsigned __int64 v100; // [rsp+90h] [rbp-78h]
  __int128 v101; // [rsp+98h] [rbp-70h] BYREF
  __int128 v102; // [rsp+A8h] [rbp-60h]
  __int128 v103; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v104; // [rsp+C8h] [rbp-40h]
  __int128 v105; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v106; // [rsp+E8h] [rbp-20h]
  __int128 v107; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v108; // [rsp+108h] [rbp+0h]
  __int64 v109; // [rsp+118h] [rbp+10h] BYREF
  char v110; // [rsp+120h] [rbp+18h]
  __int128 v111; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  __int64 v113; // [rsp+148h] [rbp+40h] BYREF
  LPVOID lpMem; // [rsp+150h] [rbp+48h]
  _QWORD v115[5]; // [rsp+160h] [rbp+58h] BYREF
  void *v116; // [rsp+188h] [rbp+80h] BYREF
  _OWORD v117[2]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v118; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD **v119; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v120[5]; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v121[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v122; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v123; // [rsp+220h] [rbp+118h] BYREF
  _BYTE v124[40]; // [rsp+230h] [rbp+128h] BYREF
  __int64 v125; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v126[16]; // [rsp+260h] [rbp+158h] BYREF
  void **v127; // [rsp+2E0h] [rbp+1D8h] BYREF
  void *Src; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v130; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v131; // [rsp+3D0h] [rbp+2C8h] BYREF

  v130 = 0;
  LODWORD(Src) = 0;
  sub_1E5DCC10B00((__int64)&v113, &Src);
  v111 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v111) = 0;
  if ( sub_1E5DCD281F0(&v113, &v111) )
  {
    LODWORD(v131) = 0;
    sub_1E5DCC10A00((__int64)&v118, &v131);
    v2 = *(_QWORD **)a1;
    for ( i = *(_QWORD **)(a1 + 8); v2 != i; v2 += 12 )
    {
      if ( sub_1E5DCD27080(v2 + 4) )
      {
        *(_OWORD *)&v98[1] = 0;
        v99 = 0;
        v100 = 0;
        v4 = v2[10];
        v5 = v2 + 8;
        if ( v2[11] > 0xFu )
          v5 = (_QWORD *)*v5;
        if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v4 > 0xF )
        {
          v6 = v4 | 0xF;
          if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v6 < 0x16 )
              v6 = 22;
          }
          else
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v7 = sub_1E5DCC108E0(v6 + 1);
          v98[1] = (__int64)v7;
          v99 = v4;
          v100 = v6;
          memcpy(v7, v5, v4 + 1);
        }
        else
        {
          v99 = v2[10];
          v6 = 15;
          v100 = 15;
          *(_OWORD *)&v98[1] = *(_OWORD *)v5;
          v7 = (_QWORD *)v98[1];
        }
        if ( v4 )
        {
          v8 = &v98[1];
          if ( v6 > 0xF )
            v8 = v7;
          if ( *(_BYTE *)v8 == 64 )
          {
            v9 = v4 != 0;
            v10 = &v98[1];
            if ( v6 > 0xF )
              v10 = v7;
            v11 = v4 - v9;
            memcpy(v10, (char *)v10 + v9, v11 + 1);
            v99 = v11;
          }
        }
        sub_1E5DCD29200((__int64)&v95[8], &v113, (size_t *)&v111, (__int64)&v98[1]);
        if ( v97 )
        {
          v12 = &v95[8];
          if ( v98[0] > 0xFuLL )
            v12 = *(_BYTE **)&v95[8];
          v13 = 0;
          v14 = 0xCBF29CE484222325uLL;
          do
            v14 = 0x100000001B3LL * ((unsigned __int8)v12[v13++] ^ (unsigned __int64)v14);
          while ( v13 < v97 );
          v15 = (void **)(v2 + 4);
          v16 = sub_1E5DCC10F60(&v113, &v109, (size_t *)&v95[8], v14);
          v17 = (char *)lpMem;
          if ( v16[1] )
            v17 = (char *)v16[1];
          if ( v17 != lpMem )
          {
            v18 = (void **)(v17 + 48);
            if ( v15 != v18 )
            {
              v19 = (size_t)v18[2];
              if ( (unsigned __int64)v18[3] > 0xF )
                v18 = (void **)*v18;
              sub_1E5DCC2A700(v15, v18, v19);
            }
            v20 = v2[2];
            v21 = v2;
            if ( v2[3] > 0xFu )
              v21 = (_QWORD *)*v2;
            if ( v20 < 0xF
              || (v22 = (char *)v21 + v20,
                  traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                             v21,
                             (char *)v21 + v20,
                             "[gluapack pack]",
                             15),
                  (char *)traits == v22)
              || traits - (_QWORD)v21 == -1 )
            {
              sub_1E5DCC2A7F0(v2, "\n\t[gluapack pack]", 0x11u);
            }
            sub_1E5DCC2A200(&v118, (__int64)&v116, (size_t *)&v95[8]);
          }
        }
        sub_1E5DCC10CE0((__int64)&v95[8]);
        if ( v100 > 0xF )
          std::string::_Deallocate_for_capacity((__int64)&v98[1], (void *)v98[1], v100);
      }
    }
    LODWORD(v131) = 0;
    sub_1E5DCC10A00((__int64)&v122, &v131);
    v24 = v119;
    Src = v119;
    v25 = *v119;
    v26 = lpMem;
    if ( *v119 != v119 )
    {
      do
      {
        v27 = v25[4];
        v28 = v25 + 2;
        v29 = v25[5];
        if ( v29 > 0xF )
          v28 = (_QWORD *)v25[2];
        v30 = 0xCBF29CE484222325uLL;
        for ( j = 0; j < v27; ++j )
          v30 = 0x100000001B3LL * (*((unsigned __int8 *)v28 + j) ^ (unsigned __int64)v30);
        v32 = 2 * (v115[3] & v30);
        v33 = *(_QWORD **)(v115[0] + 8 * v32 + 8);
        if ( v33 == v26 )
        {
LABEL_59:
          v33 = nullptr;
        }
        else
        {
          v34 = *(_QWORD **)(v115[0] + 8 * v32);
          while ( 1 )
          {
            v35 = v33 + 2;
            if ( v33[5] > 0xFu )
              v35 = (_QWORD *)*v35;
            v36 = v25 + 2;
            if ( v29 > 0xF )
              v36 = (const void *)v25[2];
            if ( v27 == v33[4] && (!v27 || !memcmp(v36, v35, v27)) )
              break;
            if ( v33 == v34 )
              goto LABEL_59;
            v33 = (_QWORD *)v33[1];
          }
        }
        v37 = v26;
        if ( v33 )
          v37 = v33;
        if ( v37 != v26 )
        {
          sub_1E5DCC2A200(&v122, (__int64)&v109, v37 + 6);
          v26 = lpMem;
        }
        v25 = (_QWORD *)*v25;
      }
      while ( v25 != Src );
      v24 = v119;
      Src = v119;
    }
    for ( k = (_QWORD *)*v26; k != v26; k = (_QWORD *)*k )
    {
      v39 = (void **)(k + 2);
      v40 = k[4];
      v41 = (unsigned __int8 *)(k + 2);
      if ( k[5] > 0xFu )
        v41 = (unsigned __int8 *)*v39;
      v42 = 0xCBF29CE484222325uLL;
      v43 = 0;
      if ( v40 )
      {
        do
          v42 = 0x100000001B3LL * (v41[v43++] ^ (unsigned __int64)v42);
        while ( v43 < v40 );
        v24 = (_QWORD **)Src;
      }
      v44 = 2 * (v120[3] & v42);
      v45 = *(_QWORD **)(v120[0] + 8 * v44 + 8);
      if ( v45 != v24 )
      {
        v46 = *(_QWORD **)(v120[0] + 8 * v44);
        v47 = k[5];
        v48 = k[4];
        while ( 1 )
        {
          v49 = v45 + 2;
          if ( v45[5] > 0xFu )
            v49 = (_QWORD *)*v49;
          v50 = k + 2;
          if ( v47 > 0xF )
            v50 = *v39;
          if ( v48 == v45[4] && (!v48 || !memcmp(v50, v49, v48)) )
          {
            v24 = (_QWORD **)Src;
            goto LABEL_86;
          }
          if ( v45 == v46 )
            break;
          v45 = (_QWORD *)v45[1];
        }
        v24 = (_QWORD **)Src;
      }
      v45 = nullptr;
LABEL_86:
      v51 = v24;
      if ( v45 )
        v51 = (_QWORD **)v45;
      if ( v51 == v24 )
      {
        v52 = k[8];
        v53 = k + 6;
        if ( k[9] > 0xFu )
          v53 = (_QWORD *)k[6];
        if ( v52 < 0x13
          || (v54 = (char *)v53 + v52,
              v55 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                      v53,
                      (char *)v53 + v52,
                      "return gluapack()()",
                      19),
              (char *)v55 == v54)
          || v55 - (_QWORD)v53 == -1 )
        {
          sub_1E5DCC2A200(&v122, (__int64)&v109, k + 6);
          if ( v110 )
          {
            v56 = k[4];
            if ( 0x7FFFFFFFFFFFFFFFLL - v56 < 0xE )
              sub_1E5DCC05CE0();
            Src = k + 2;
            if ( k[5] > 0xFu )
              Src = *v39;
            v107 = 0;
            v108 = 0;
            v57 = v56 + 14;
            v58 = 15;
            v59 = &v107;
            if ( v56 + 14 > 0xF )
            {
              v58 = v57 | 0xF;
              if ( (v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v58 < 0x16 )
                  v58 = 22;
              }
              else
              {
                v58 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v59 = (__int128 *)sub_1E5DCC108E0(v58 + 1);
              *(_QWORD *)&v107 = v59;
            }
            *(_QWORD *)&v108 = v56 + 14;
            *((_QWORD *)&v108 + 1) = v58;
            qmemcpy(v59, "!gluapack_vfs/", 14);
            memcpy((char *)v59 + 14, Src, v56);
            *((_BYTE *)v59 + v57) = 0;
            v60 = v130 | 1;
            v61 = (__m128i *)sub_1E5DCC2A7F0(&v107, ".lua", 4u);
            v62 = *v61;
            v117[0] = *v61;
            v63 = v61[1];
            v117[1] = v63;
            v61->m128i_i8[0] = 0;
            v61[1].m128i_i64[0] = 0;
            v61[1].m128i_i64[1] = 15;
            v64 = v60 | 2;
            v130 = v64;
            LODWORD(Src) = v64;
            if ( *((_QWORD *)&v108 + 1) > 0xFu )
            {
              v65 = (void *)v107;
              if ( (unsigned __int64)(*((_QWORD *)&v108 + 1) + 1LL) >= 0x1000 )
              {
                v65 = *(void **)(v107 - 8);
                if ( (unsigned __int64)(v107 - (_QWORD)v65 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v65);
            }
            v97 = 13;
            v98[0] = 15;
            strcpy(&v95[8], "gluapack pack");
            v96 = 0;
            v93 = 0;
            v94 = 0;
            *(_QWORD *)v95 = 0;
            v66 = v117;
            v116 = (void *)v62.m128i_i64[0];
            v131 = _mm_srli_si128(v63, 8).m128i_u64[0];
            if ( v131 > 0xF )
              v66 = (__int128 *)v62.m128i_i64[0];
            if ( v63.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
              sub_1E5DCC05CE0();
            if ( v63.m128i_i64[0] > 0xFuLL )
            {
              v69 = v63.m128i_i64[0] | 0xF;
              if ( (v63.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v69 < 0x16 )
                  v69 = 22;
              }
              else
              {
                v69 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v93 = sub_1E5DCC108E0(v69 + 1);
              v94 = v63.m128i_i64[0];
              *(_QWORD *)v95 = v69;
              memcpy((void *)v93, v66, v63.m128i_i64[0] + 1);
              v68 = *(_QWORD *)v95;
              v67 = v94;
              v64 = v130;
            }
            else
            {
              v67 = v63.m128i_i64[0];
              v94 = v63.m128i_i64[0];
              v68 = 15;
              *(_QWORD *)v95 = 15;
              v93 = *v66;
            }
            if ( v67 )
            {
              v70 = &v93;
              if ( v68 > 0xF )
                v70 = (__int128 *)v93;
              if ( *(_BYTE *)v70 != 64 )
              {
                v71 = (char *)&v93;
                if ( v68 > 0xF )
                  v71 = (char *)v93;
                v72 = (char *)&v93;
                if ( v68 > 0xF )
                  v72 = (char *)v93;
                sub_1E5DCC39800(&v93, v71 - v72, 1u, 64);
              }
            }
            sub_1E5DCC36CE0((__int64)&v125);
            v73 = &v93;
            if ( *(_QWORD *)v95 > 0xFu )
              v73 = (__int128 *)v93;
            v74 = sub_1E5DCC37980(&v125, v73, v94);
            sub_1E5DCC35AF0(v74, (__int64)":0: in main chunk");
            if ( v97 )
            {
              v75 = sub_1E5DCC35AF0(&v125, (__int64)"\n\t[");
              v76 = &v95[8];
              if ( v98[0] > 0xFuLL )
                v76 = *(_BYTE **)&v95[8];
              v77 = sub_1E5DCC37980(v75, v76, v97);
              sub_1E5DCC35AF0(v77, (__int64)byte_1E5DD263FF0);
            }
            sub_1E5DCC39A80((__int64)v126, (__int64)v121);
            v78 = v64 | 0xC;
            LODWORD(Src) = v78;
            *(_QWORD *)((char *)&v126[-1] + *(int *)(v125 + 4)) = &std::ostringstream::`vftable';
            *(_DWORD *)&v124[*(int *)(v125 + 4) + 36] = *(_DWORD *)(v125 + 4) - 136;
            v126[0] = &std::stringbuf::`vftable';
            sub_1E5DCC39990((__int64)v126);
            sub_1E5DCC37780(v126);
            *(_QWORD *)((char *)&v126[-1] + *(int *)(v125 + 4)) = &std::ostream::`vftable';
            *(_DWORD *)&v124[*(int *)(v125 + 4) + 36] = *(_DWORD *)(v125 + 4) - 16;
            v127 = &std::ios_base::`vftable';
            std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v127);
            if ( *(_QWORD *)v95 > 0xFu )
            {
              v79 = (void *)v93;
              if ( (unsigned __int64)(*(_QWORD *)v95 + 1LL) >= 0x1000 )
              {
                v79 = *(void **)(v93 - 8);
                if ( (unsigned __int64)(v93 - (_QWORD)v79 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v79);
            }
            v94 = 0;
            *(_QWORD *)v95 = 15;
            LOBYTE(v93) = 0;
            v80 = sub_1E5DCC2A7F0(v121, "\n\t[gluapack pack unmatched]", 0x1Bu);
            v101 = *(_OWORD *)v80;
            v102 = *((_OWORD *)v80 + 1);
            *(_BYTE *)v80 = 0;
            v80[2] = 0;
            v80[3] = 15;
            v130 = v78 | 0x10;
            LODWORD(Src) = v78 | 0x10;
            v103 = 0;
            v104 = 0;
            v81 = k[8];
            v82 = (__int128 *)(k + 6);
            if ( k[9] > 0xFu )
              v82 = (__int128 *)k[6];
            if ( v81 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v81 > 0xF )
            {
              v83 = v81 | 0xF;
              if ( (v81 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v83 < 0x16 )
                  v83 = 22;
              }
              else
              {
                v83 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v103 = sub_1E5DCC108E0(v83 + 1);
              *(_QWORD *)&v104 = v81;
              *((_QWORD *)&v104 + 1) = v83;
              memcpy((void *)v103, v82, v81 + 1);
            }
            else
            {
              *(_QWORD *)&v104 = k[8];
              *((_QWORD *)&v104 + 1) = 15;
              v103 = *v82;
            }
            v105 = 0;
            v106 = 0;
            v84 = v117;
            v85 = v131;
            v86 = v116;
            if ( v131 > 0xF )
              v84 = (__int128 *)v116;
            if ( v63.m128i_i64[0] > 0xFuLL )
            {
              v87 = v63.m128i_i64[0] | 0xF;
              if ( (v63.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v87 < 0x16 )
                  v87 = 22;
              }
              else
              {
                v87 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v105 = sub_1E5DCC108E0(v87 + 1);
              *(_QWORD *)&v106 = v63.m128i_i64[0];
              *((_QWORD *)&v106 + 1) = v87;
              memcpy((void *)v105, v84, v63.m128i_i64[0] + 1);
            }
            else
            {
              *(_QWORD *)&v106 = v63.m128i_i64[0];
              *((_QWORD *)&v106 + 1) = 15;
              v105 = *v84;
            }
            v88 = *(_QWORD *)(a1 + 8);
            if ( v88 == *(_QWORD *)(a1 + 16) )
            {
              sub_1E5DCD2CE20(a1, *(_QWORD *)(a1 + 8), &v101);
            }
            else
            {
              sub_1E5DCD2D840(v88, &v101);
              *(_QWORD *)(v89 + 8) += 96LL;
            }
            if ( *((_QWORD *)&v106 + 1) > 0xFu )
              std::string::_Deallocate_for_capacity((__int64)&v105, (void *)v105, *((__int64 *)&v106 + 1));
            if ( *((_QWORD *)&v104 + 1) > 0xFu )
              std::string::_Deallocate_for_capacity((__int64)&v103, (void *)v103, *((__int64 *)&v104 + 1));
            if ( *((_QWORD *)&v102 + 1) > 0xFu )
              std::string::_Deallocate_for_capacity((__int64)&v101, (void *)v101, *((__int64 *)&v102 + 1));
            v130 &= ~4u;
            sub_1E5DCC10CE0((__int64)v121);
            if ( v98[0] > 0xFuLL )
              std::string::_Deallocate_for_capacity((__int64)&v95[8], *(void **)&v95[8], v98[0]);
            if ( v85 > 0xF )
              std::string::_Deallocate_for_capacity((__int64)v117, v86, v85);
          }
        }
        v24 = v119;
        Src = v119;
      }
    }
    sub_1E5DCC0E9C0((__int64)v124);
    sub_1E5DCC0ED70(&v123);
    sub_1E5DCC0E9C0((__int64)v120);
    sub_1E5DCC0ED70((LPVOID *)&v119);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v90 = (void *)v111;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v90 = *(void **)(v111 - 8);
      if ( (unsigned __int64)(v111 - (_QWORD)v90 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v90);
  }
  sub_1E5DCC0E9C0((__int64)v115);
  sub_1E5DCC11080(v91, (__int64)lpMem);
  return j_j_j__free_base(lpMem);
}

