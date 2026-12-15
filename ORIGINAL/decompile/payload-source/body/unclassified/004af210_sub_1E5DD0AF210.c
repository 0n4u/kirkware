// RVA 0x4af210  size 4546 B  kind function
// class -
// symbol sub_1E5DD0AF210  category unclassified
// body is Hex-Rays output, unmodified: 004af210.c
// RVA 0x4AF210  EA 0x1E5DD0AF210  size 4546
// name sub_1E5DD0AF210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0AF210(__int64 a1, int a2, __int64 a3)
{
  _BYTE *v4; // r10
  _BYTE *v5; // r8
  unsigned __int64 result; // rax
  _BYTE *v7; // rdx
  char v8; // r13
  char v9; // r12
  bool v10; // si
  bool v11; // r11
  bool v12; // bl
  int v13; // r13d
  unsigned __int8 v14; // r9
  int v15; // r14d
  int v16; // r9d
  int v17; // ecx
  int v18; // eax
  size_t v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rdx
  __int64 v24; // rbx
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // r12
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  void *v35; // rcx
  unsigned __int64 v36; // rax
  __int128 *v37; // rbx
  __int128 *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r10
  unsigned __int64 v42; // r9
  __int64 v43; // rcx
  unsigned __int16 v44; // si
  size_t v45; // r8
  __int128 *v46; // rdx
  void *v47; // rcx
  int v48; // r8d
  __int128 *v49; // rax
  bool v50; // dl
  unsigned __int8 *v51; // r9
  unsigned __int8 *v52; // rax
  __int64 *v53; // rdx
  __int64 *v54; // rdx
  __int64 *v55; // rax
  __int64 *v56; // rax
  __int64 v57; // rbx
  void *v58; // rcx
  __int64 v59; // rdx
  __int64 *v60; // rdx
  __int64 v61; // rbx
  int v62; // eax
  __int64 v63; // r14
  __int128 *v64; // rdx
  char v65; // al
  __int64 v66; // rax
  __int128 *v67; // rdx
  const void *v68; // rcx
  size_t v69; // r8
  __int128 *v70; // rdx
  void *v71; // rcx
  bool v72; // al
  _QWORD *v73; // rbx
  char v74; // r14
  __int64 *v75; // r13
  __int64 v76; // rsi
  _QWORD *v77; // rbx
  _QWORD *v78; // rcx
  unsigned __int64 v79; // rdx
  _QWORD *i; // rax
  __int64 v81; // rsi
  unsigned __int64 v82; // rcx
  _QWORD **v83; // r12
  _QWORD *v84; // rbx
  const void *v85; // r9
  unsigned __int64 v86; // r14
  __int128 *v87; // rax
  char *v88; // rsi
  int v89; // ebx
  char v90; // r14
  __int64 v91; // rcx
  __int64 v92; // rcx
  void *v93; // rcx
  __int64 v94; // rcx
  void *v95; // rcx
  char *v96; // rsi
  char *v97; // rdx
  size_t v98; // rbx
  char v99; // [rsp+30h] [rbp-D0h]
  char v100[8]; // [rsp+38h] [rbp-C8h] BYREF
  char v101[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v102[8]; // [rsp+48h] [rbp-B8h] BYREF
  char v103[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v104[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v105; // [rsp+60h] [rbp-A0h]
  unsigned int v106; // [rsp+68h] [rbp-98h]
  char v107; // [rsp+6Ch] [rbp-94h]
  bool v108; // [rsp+6Dh] [rbp-93h]
  bool v109; // [rsp+6Eh] [rbp-92h]
  bool v110; // [rsp+6Fh] [rbp-91h]
  char v111; // [rsp+70h] [rbp-90h]
  int v112; // [rsp+74h] [rbp-8Ch]
  int v113; // [rsp+78h] [rbp-88h]
  size_t v114; // [rsp+80h] [rbp-80h]
  _DWORD v115[2]; // [rsp+88h] [rbp-78h]
  __int64 v116; // [rsp+90h] [rbp-70h]
  int v117; // [rsp+98h] [rbp-68h] BYREF
  int v118; // [rsp+A0h] [rbp-60h] BYREF
  int v119; // [rsp+A8h] [rbp-58h] BYREF
  int v120; // [rsp+B0h] [rbp-50h] BYREF
  int v121; // [rsp+B8h] [rbp-48h] BYREF
  int v122; // [rsp+C0h] [rbp-40h]
  size_t v123; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v124; // [rsp+D0h] [rbp-30h]
  __int64 v125; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v126; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v127[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v128; // [rsp+F8h] [rbp-8h]
  size_t v129; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v130[4]; // [rsp+108h] [rbp+8h] BYREF
  char v131; // [rsp+128h] [rbp+28h] BYREF
  char v132[56]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v133; // [rsp+178h] [rbp+78h]
  _BYTE v134[16]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v135[30]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v136; // [rsp+280h] [rbp+180h] BYREF
  __m128i v137; // [rsp+290h] [rbp+190h]
  __int128 v138; // [rsp+2A0h] [rbp+1A0h] BYREF
  size_t v139; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v140; // [rsp+2B8h] [rbp+1B8h]
  __int128 v141; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v142; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v143; // [rsp+2D8h] [rbp+1D8h]
  __int128 v144; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v145; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v146; // [rsp+2F8h] [rbp+1F8h]
  __int128 v147; // [rsp+300h] [rbp+200h] BYREF
  __m128i v148; // [rsp+310h] [rbp+210h]
  void *v149; // [rsp+320h] [rbp+220h] BYREF
  unsigned __int64 v150; // [rsp+338h] [rbp+238h]

  v116 = a3;
  v122 = a2;
  v105 = 0;
  v4 = *(_BYTE **)(a1 + 72);
  v5 = *(_BYTE **)(a1 + 64);
  result = v4 - v5;
  if ( (unsigned __int64)(v4 - v5) >= 2 )
  {
    v7 = *(_BYTE **)(a1 + 64);
    do
    {
      v8 = *v7;
      v9 = *v7 >> 7;
      v99 = v9;
      v107 = v9;
      v10 = (v8 & 0x40) != 0;
      v108 = v10;
      v11 = (v8 & 0x20) != 0;
      v109 = v11;
      v12 = (v8 & 0x10) != 0;
      v110 = v12;
      v13 = v8 & 0xF;
      v112 = v13;
      v14 = v7[1];
      v15 = v14 >> 7;
      v111 = v14 >> 7;
      v16 = v14 & 0x7F;
      v113 = v16;
      v17 = 0;
      if ( v16 == 127 )
        v17 = 8;
      v18 = 2;
      if ( v16 == 126 )
        v18 = 4;
      result = (unsigned int)(v18 + v17 + 4 * v15);
      v106 = result;
      v5 = v7;
      if ( v4 - v7 < result )
        break;
      if ( v10 )
      {
        if ( !*(_BYTE *)(a1 + 613) )
          return sub_1E5DD0AD9C0(
                   a1,
                   0x3EAu,
                   (__int64)&qword_1E5DD3E5270,
                   *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64),
                   0);
        v16 = v113;
        v13 = v112;
        LOBYTE(v15) = v111;
        v12 = v110;
        v11 = v109;
        v9 = v107;
        v99 = v107;
      }
      if ( v11 || v12 )
        return sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5270, *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64), 0);
      if ( v16 >= 126 )
      {
        if ( v16 == 126 )
        {
          v19 = (unsigned __int8)v7[3] | ((unsigned __int64)(unsigned __int8)v7[2] << 8);
          result = 4;
          v20 = 5;
          v21 = 6;
          v22 = 7;
        }
        else
        {
          v19 = (unsigned __int8)v7[9]
              | (((unsigned __int8)v7[8]
                | (((unsigned __int8)v7[7]
                  | (((unsigned __int8)v7[6]
                    | (((unsigned __int8)v7[5]
                      | (((unsigned __int8)v7[4]
                        | (((unsigned __int8)v7[3] | ((unsigned __int64)(unsigned __int8)v7[2] << 8)) << 8)) << 8)) << 8)) << 8)) << 8)) << 8);
          result = 10;
          v20 = 11;
          v21 = 12;
          v22 = 13;
        }
      }
      else
      {
        v19 = v16;
        result = 2;
        v20 = 3;
        v21 = 4;
        v22 = 5;
      }
      v114 = v19;
      if ( (_BYTE)v15 )
      {
        LOBYTE(v115[0]) = v7[result];
        BYTE1(v115[0]) = v7[v20];
        BYTE2(v115[0]) = v7[v21];
        result = (unsigned __int8)v7[v22];
        HIBYTE(v115[0]) = v7[v22];
      }
      else
      {
        v115[0] = 0;
      }
      v23 = 0x8000000000000000uLL;
      if ( v19 > 0x8000000000000000uLL )
        return result;
      result = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
      v24 = v106;
      v25 = v106 + v19;
      if ( result < v25 )
      {
        *(_QWORD *)(a1 + 88) = v25;
        return result;
      }
      *(_QWORD *)(a1 + 88) = 0;
      if ( !v9 && (unsigned int)(v13 - 8) <= 2 )
        return sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E52B0, 0, 0);
      if ( (_BYTE)v15 )
      {
        v26 = 0;
        if ( v19 )
        {
          do
          {
            *(_BYTE *)(*(_QWORD *)(a1 + 64) + v24 + v26) ^= *((_BYTE *)v115 + (v26 & 3));
            ++v26;
          }
          while ( v26 != v19 );
          v23 = 0x8000000000000000uLL;
        }
      }
      v27 = (char *)(v24 + *(_QWORD *)(a1 + 64));
      v138 = 0;
      if ( v27 == &v27[v19] )
      {
        v28 = 0;
        v139 = 0;
        v29 = 15;
        v140 = 15;
        LOBYTE(v138) = 0;
        goto LABEL_48;
      }
      v139 = 0;
      v140 = 15;
      if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v30 = 15;
      if ( v19 <= 0xF )
      {
        v36 = v138;
      }
      else
      {
        v30 = v19 | 0xF;
        if ( (v19 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = 0x7FFFFFFFFFFFFFFFLL;
          v31 = 0x8000000000000027uLL;
LABEL_39:
          v33 = sub_1E5DD09BEE4(v31);
          v35 = (void *)v33;
          if ( !v33 )
            goto LABEL_222;
          v36 = (v33 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
          *(_QWORD *)(v36 - 8) = v35;
          *(_QWORD *)&v138 = v36;
          v140 = v30;
          goto LABEL_45;
        }
        if ( v30 < 0x16 )
          v30 = 22;
        v32 = v30 + 1;
        if ( v30 + 1 >= 0x1000 )
        {
          v31 = v30 + 40;
          if ( v30 + 40 < v30 + 1 )
            sub_1E5DCC05B10(v32, 0x8000000000000000uLL);
          goto LABEL_39;
        }
        if ( v30 == -1 )
        {
          v36 = 0;
          *(_QWORD *)&v138 = 0;
          v140 = -1;
        }
        else
        {
          v36 = sub_1E5DD09BEE4(v32);
          *(_QWORD *)&v138 = v36;
          v140 = v30;
        }
      }
LABEL_45:
      v37 = &v138;
      if ( v30 > 0xF )
        v37 = (__int128 *)v36;
      memmove(v37, v27, v19);
      v139 = v19;
      *((_BYTE *)v37 + v19) = 0;
      v29 = v140;
      v28 = v139;
      v24 = v106;
LABEL_48:
      if ( (unsigned int)(v13 - 1) <= 1 )
      {
        *(_DWORD *)(a1 + 216) = v13 != 1;
        v72 = *(_BYTE *)(a1 + 613) && v108;
        *(_BYTE *)(a1 + 220) = v72;
        v73 = (_QWORD *)(a1 + 208);
        if ( *(_QWORD *)(a1 + 208) )
          sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5210, 0, 0);
        v19 = v114;
        v74 = v107;
      }
      else
      {
        if ( v13 )
        {
          if ( v13 != 9 )
          {
            if ( v13 == 10 )
            {
              *(_BYTE *)(a1 + 960) = 1;
              v118 = 3;
              v101[0] = 0;
              v123 = v139;
              v40 = *(_QWORD *)(v116 + 56);
              if ( !v40 )
                sub_1E5DD09D5FC();
              (*(void (__fastcall **)(__int64, __int128 *, size_t *, char *, int *))(*(_QWORD *)v40 + 16LL))(
                v40,
                &v138,
                &v123,
                v101,
                &v118);
              v19 = v114;
              goto LABEL_186;
            }
            if ( v13 != 8 )
            {
              sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD2F8EE8, *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64), 0);
              goto LABEL_186;
            }
            v136 = 0;
            v41 = 0;
            v137.m128i_i64[0] = 0;
            v42 = 15;
            v137.m128i_i64[1] = 15;
            LOBYTE(v136) = 0;
            if ( v19 < 2 )
            {
              v44 = 1005;
              v60 = &qword_1E5DD2F8F08;
              if ( *((_QWORD *)&xmmword_1E5DD2F8F18 + 1) > 0xFu )
                v60 = (__int64 *)qword_1E5DD2F8F08;
              sub_1E5DCC2A700((__int64)&v136, v60, xmmword_1E5DD2F8F18);
            }
            else
            {
              v43 = *(_QWORD *)(a1 + 64);
              v44 = *(unsigned __int8 *)(v106 + 1 + v43) | (*(unsigned __int8 *)(v24 + v43) << 8);
              if ( v19 > 2 )
              {
                v147 = 0;
                v148 = 0u;
                if ( v28 < 2 )
                  sub_1E5DCC20E30(v43, v23, v28);
                v45 = v28 - 2;
                v46 = &v138;
                if ( v29 > 0xF )
                  v46 = (__int128 *)v138;
                std::string::string(&v147, (char *)v46 + 2, v45);
                v105 |= 2u;
                if ( v137.m128i_i64[1] > 0xFuLL )
                {
                  v47 = (void *)v136;
                  if ( (unsigned __int64)(v137.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v47 = *(void **)(v136 - 8);
                    if ( (unsigned __int64)(v136 - (_QWORD)v47 - 8) > 0x1F )
                      sub_1E5DD0C1FF4(v47, v137.m128i_i64[1] + 40);
                  }
                  operator_delete(v47);
                }
                v136 = v147;
                v137 = v148;
                v42 = _mm_srli_si128(v148, 8).m128i_u64[0];
                v41 = v148.m128i_i64[0];
              }
              v48 = 0;
              v49 = &v136;
              v50 = v42 > 0xF;
              if ( v42 > 0xF )
                v49 = (__int128 *)v136;
              v51 = (unsigned __int8 *)v49 + v41;
              v52 = (unsigned __int8 *)&v136;
              if ( v50 )
                v52 = (unsigned __int8 *)v136;
              if ( v52 == v51 )
              {
LABEL_79:
                if ( v48 )
                  goto LABEL_80;
              }
              else
              {
                while ( 1 )
                {
                  v48 = byte_1E5DD1F3700[16 * v48 + 256 + byte_1E5DD1F3700[*v52]];
                  if ( v48 == 1 )
                    break;
                  if ( ++v52 == v51 )
                    goto LABEL_79;
                }
LABEL_80:
                v44 = 1007;
                v53 = &qword_1E5DD3E52D0;
                if ( *((_QWORD *)&xmmword_1E5DD3E52E0 + 1) > 0xFu )
                  v53 = (__int64 *)qword_1E5DD3E52D0;
                sub_1E5DCC2A700((__int64)&v136, v53, xmmword_1E5DD3E52E0);
              }
              if ( v44 < 0x3E8u || v44 == 1004 || v44 == 1006 || (unsigned __int16)(v44 - 1014) <= 0x7C1u )
              {
                sub_1E5DCC79690((__int64)v134, 1);
                v54 = &qword_1E5DD3E52F0;
                if ( *((_QWORD *)&xmmword_1E5DD3E5300 + 1) > 0xFu )
                  v54 = (__int64 *)qword_1E5DD3E52F0;
                v55 = sub_1E5DCC37980(v135, v54, xmmword_1E5DD3E5300);
                v56 = sub_1E5DCC35AF0(v55, (__int64)": ");
                sub_1E5DD0AD7B0(v56);
                v57 = sub_1E5DCF61730((__int64)v134, (__int64)&v149);
                if ( &v136 != (__int128 *)v57 )
                {
                  if ( v137.m128i_i64[1] > 0xFuLL )
                  {
                    v58 = (void *)v136;
                    if ( (unsigned __int64)(v137.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v59 = v137.m128i_i64[1] + 40;
                      v58 = *(void **)(v136 - 8);
                      if ( (unsigned __int64)(v136 - (_QWORD)v58 - 8) > 0x1F )
LABEL_214:
                        sub_1E5DD0C1FF4(v58, v59);
                    }
                    operator_delete(v58);
                  }
                  v137.m128i_i64[0] = 0;
                  v137.m128i_i64[1] = 15;
                  LOBYTE(v136) = 0;
                  v136 = *(_OWORD *)v57;
                  v137 = *(__m128i *)(v57 + 16);
                  *(_QWORD *)(v57 + 16) = 0;
                  *(_QWORD *)(v57 + 24) = 15;
                  *(_BYTE *)v57 = 0;
                }
                if ( v150 > 0xF )
                {
                  v58 = v149;
                  if ( v150 + 1 >= 0x1000 )
                  {
                    v59 = v150 + 40;
                    v58 = *((void **)v149 - 1);
                    if ( (unsigned __int64)((_BYTE *)v149 - (_BYTE *)v58 - 8) > 0x1F )
                      goto LABEL_214;
                  }
                  operator_delete(v58);
                }
                v44 = 1002;
                sub_1E5DCC734C0((__int64)v134);
              }
            }
            if ( *(_DWORD *)(a1 + 312) )
            {
              v61 = a1 + 320;
              v124 = a1 + 320;
              if ( (unsigned int)sub_1E5DD0A02C8(a1 + 320) )
                goto LABEL_216;
              v62 = *(_DWORD *)(a1 + 396);
              if ( v62 == 0x7FFFFFFF )
                goto LABEL_215;
              if ( *(_DWORD *)(a1 + 312) )
                _InterlockedExchange((volatile __int32 *)(a1 + 312), 0);
              sub_1E5DD0A02D0(v124);
              sub_1E5DD0B0A30(a1, v44, &v136);
              sub_1E5DD0B1B20(a1, 2);
              v63 = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
              sub_1E5DD0ADBB0(a1);
              v61 = a1 + 496;
              v130[2] = a1 + 496;
              if ( (unsigned int)sub_1E5DD0A02C8(a1 + 496) )
LABEL_216:
                sub_1E5DD0A0268(5);
              v62 = *(_DWORD *)(a1 + 572);
              if ( v62 == 0x7FFFFFFF )
                goto LABEL_215;
              if ( (__int128 *)(a1 + 464) != &v136 )
              {
                v64 = &v136;
                if ( v137.m128i_i64[1] > 0xFuLL )
                  v64 = (__int128 *)v136;
                sub_1E5DCC2A700(a1 + 464, v64, v137.m128i_u64[0]);
              }
              sub_1E5DD0A02D0(a1 + 496);
              v65 = 1;
              goto LABEL_129;
            }
            if ( *(_WORD *)(a1 + 576) == v44 )
            {
              v66 = sub_1E5DD0B0680(a1);
              v67 = &v136;
              if ( v137.m128i_i64[1] > 0xFuLL )
                v67 = (__int128 *)v136;
              v68 = (const void *)v66;
              if ( *(_QWORD *)(v66 + 24) > 0xFu )
                v68 = *(const void **)v66;
              v69 = *(_QWORD *)(v66 + 16);
              if ( v69 == v137.m128i_i64[0] && !memcmp(v68, v67, v69) )
              {
                v63 = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
                sub_1E5DD0ADBB0(a1);
                v61 = a1 + 496;
                v130[3] = a1 + 496;
                if ( (unsigned int)sub_1E5DD0A02C8(a1 + 496) )
                  goto LABEL_216;
                v62 = *(_DWORD *)(a1 + 572);
                if ( v62 == 0x7FFFFFFF )
                {
LABEL_215:
                  *(_DWORD *)(v61 + 76) = v62 - 1;
                  sub_1E5DD0A0268(6);
                }
                if ( (__int128 *)(a1 + 464) != &v136 )
                {
                  v70 = &v136;
                  if ( v137.m128i_i64[1] > 0xFuLL )
                    v70 = (__int128 *)v136;
                  sub_1E5DCC2A700(a1 + 464, v70, v137.m128i_u64[0]);
                }
                sub_1E5DD0A02D0(a1 + 496);
                v65 = 0;
LABEL_129:
                *(_WORD *)(a1 + 576) = v44;
                _InterlockedExchange64((volatile __int64 *)(a1 + 584), v63);
                *(_BYTE *)(a1 + 592) = v65;
                sub_1E5DD0B1930(a1, 1);
                *(_BYTE *)(a1 + 856) = 0;
              }
            }
            if ( v137.m128i_i64[1] > 0xFuLL )
            {
              v71 = (void *)v136;
              if ( (unsigned __int64)(v137.m128i_i64[1] + 1) >= 0x1000 )
              {
                v71 = *(void **)(v136 - 8);
                if ( (unsigned __int64)(v136 - (_QWORD)v71 - 8) > 0x1F )
                  sub_1E5DD0C1FF4(v71, v137.m128i_i64[1] + 40);
              }
              operator_delete(v71);
            }
            v19 = v114;
            goto LABEL_186;
          }
          if ( v28 > 0x7D )
          {
            result = sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5230, 0, 0);
            if ( v140 > 0xF )
            {
              v35 = (void *)v138;
              if ( v140 + 1 >= 0x1000 )
              {
                v34 = v140 + 40;
                v35 = *(void **)(v138 - 8);
                if ( (unsigned __int64)(v138 - (_QWORD)v35 - 8) > 0x1F )
LABEL_222:
                  sub_1E5DD0C1FF4(v35, v34);
              }
              return operator_delete(v35);
            }
            return result;
          }
          if ( *(_BYTE *)(a1 + 952) )
          {
            v133 = 0;
            v38 = &v138;
            if ( v140 > 0xF )
              v38 = (__int128 *)v138;
            v130[0] = v38;
            v130[1] = v139;
            sub_1E5DD0B0C40(a1, (unsigned int)&v131, 10, (unsigned int)v130, 0, (__int64)v132);
          }
          v117 = 2;
          v100[0] = 0;
          v129 = v139;
          v39 = *(_QWORD *)(v116 + 56);
          if ( !v39 )
            sub_1E5DD09D5FC();
          (*(void (__fastcall **)(__int64, __int128 *, size_t *, char *, int *))(*(_QWORD *)v39 + 16LL))(
            v39,
            &v138,
            &v129,
            v100,
            &v117);
          v19 = v114;
          goto LABEL_186;
        }
        v73 = (_QWORD *)(a1 + 208);
        if ( !*(_QWORD *)(a1 + 208) )
          sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5250, 0, 0);
        v74 = v99;
      }
      if ( v74 && !*v73 )
      {
        sub_1E5DD0B03E0(a1, *(_DWORD *)(a1 + 216), (unsigned int)&v138, *(unsigned __int8 *)(a1 + 220), v116);
        *(_BYTE *)(a1 + 220) = 0;
        goto LABEL_186;
      }
      v75 = (__int64 *)(a1 + 200);
      v76 = *(_QWORD *)(a1 + 200);
      if ( *(_QWORD *)(a1 + 208) == 0x555555555555555LL )
        sub_1E5DD09D640((__int64)"list too long");
      v127[1] = a1 + 200;
      v128 = nullptr;
      v77 = (_QWORD *)sub_1E5DD09BEE4(48);
      v128 = v77;
      sub_1E5DCC0F400((__int64)(v77 + 2), (__int64)&v138);
      ++*(_QWORD *)(a1 + 208);
      v78 = *(_QWORD **)(v76 + 8);
      *v77 = v76;
      v77[1] = v78;
      v128 = nullptr;
      *(_QWORD *)(v76 + 8) = v77;
      *v78 = v77;
      if ( v74 )
      {
        v79 = 0;
        for ( i = *(_QWORD **)*v75; i != (_QWORD *)*v75; i = (_QWORD *)*i )
          v79 += i[4];
        v141 = 0;
        v81 = 0;
        v142 = 0;
        v82 = 15;
        v143 = 15;
        LOBYTE(v141) = 0;
        v105 |= 1u;
        if ( v79 >= 0x10 )
        {
          sub_1E5DCF5DA80((void **)&v141, v79);
          v142 = 0;
          v82 = v143;
        }
        v83 = (_QWORD **)*v75;
        v84 = *(_QWORD **)*v75;
        if ( v84 != (_QWORD *)*v75 )
        {
          while ( 1 )
          {
            v85 = v84 + 2;
            if ( v84[5] > 0xFu )
              v85 = (const void *)v84[2];
            v86 = v84[4];
            if ( v86 > v82 - v81 )
            {
              sub_1E5DCF5C720((void **)&v141, v86, 0, v85, v84[4]);
            }
            else
            {
              v142 = v86 + v81;
              v87 = &v141;
              if ( v82 > 0xF )
                v87 = (__int128 *)v141;
              v88 = (char *)v87 + v81;
              memmove(v88, v85, v86);
              v88[v86] = 0;
            }
            v84 = (_QWORD *)*v84;
            v81 = v142;
            if ( v84 == v83 )
              break;
            v82 = v143;
          }
        }
        v89 = *(_DWORD *)(a1 + 216);
        if ( *(_BYTE *)(a1 + 220) )
        {
          if ( v89 != 4 )
          {
            v90 = sub_1E5DD0B2730(*(_QWORD *)(a1 + 600), &v141, a1 + 616);
            if ( v89 || (unsigned __int8)sub_1E5DD0B1AC0(a1 + 616) )
            {
              v119 = v89;
              v102[0] = v90 ^ 1;
              v125 = v81;
              v91 = *(_QWORD *)(v116 + 56);
              if ( !v91 )
                sub_1E5DD09D5FC();
              (*(void (__fastcall **)(__int64, __int64, __int64 *, char *, int *))(*(_QWORD *)v91 + 16LL))(
                v91,
                a1 + 616,
                &v125,
                v102,
                &v119);
              goto LABEL_176;
            }
LABEL_173:
            sub_1E5DD0AD9C0(a1, 0x3EFu, (__int64)&qword_1E5DD3E52D0, 0, 0);
LABEL_176:
            v105 &= ~1u;
            if ( v143 > 0xF )
            {
              v93 = (void *)v141;
              if ( v143 + 1 >= 0x1000 )
              {
                v93 = *(void **)(v141 - 8);
                if ( (unsigned __int64)(v141 - (_QWORD)v93 - 8) > 0x1F )
                  sub_1E5DD0C1FF4(v93, v143 + 40);
              }
              operator_delete(v93);
            }
            sub_1E5DCC11030(a1 + 200, *v75);
            *(_QWORD *)*v75 = *v75;
            *(_QWORD *)(*v75 + 8) = *v75;
            *(_QWORD *)(a1 + 208) = 0;
            *(_BYTE *)(a1 + 220) = 0;
            goto LABEL_186;
          }
        }
        else if ( !v89 && !(unsigned __int8)sub_1E5DD0B1AC0(&v141) )
        {
          goto LABEL_173;
        }
        v120 = v89;
        v103[0] = 0;
        v126 = v81;
        v92 = *(_QWORD *)(v116 + 56);
        if ( !v92 )
          sub_1E5DD09D5FC();
        (*(void (__fastcall **)(__int64, __int128 *, __int64 *, char *, int *))(*(_QWORD *)v92 + 16LL))(
          v92,
          &v141,
          &v126,
          v103,
          &v120);
        goto LABEL_176;
      }
      v144 = 0;
      v145 = 0;
      v146 = 15;
      LOBYTE(v144) = 0;
      v121 = 4;
      v104[0] = 0;
      v127[0] = 0;
      v94 = *(_QWORD *)(v116 + 56);
      if ( !v94 )
        sub_1E5DD09D5FC();
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD *, char *, int *))(*(_QWORD *)v94 + 16LL))(
        v94,
        &v144,
        v127,
        v104,
        &v121);
      if ( v146 > 0xF )
      {
        v95 = (void *)v144;
        if ( v146 + 1 >= 0x1000 )
        {
          v95 = *(void **)(v144 - 8);
          if ( (unsigned __int64)(v144 - (_QWORD)v95 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v95, v146 + 40);
        }
        operator_delete(v95);
      }
LABEL_186:
      v96 = *(char **)(a1 + 64);
      v97 = &v96[v106 + v19];
      if ( v96 != v97 )
      {
        v98 = *(_QWORD *)(a1 + 72) - (_QWORD)v97;
        memmove(*(void **)(a1 + 64), v97, v98);
        *(_QWORD *)(a1 + 72) = &v96[v98];
      }
      if ( v140 > 0xF )
      {
        v35 = (void *)v138;
        if ( v140 + 1 >= 0x1000 )
        {
          v34 = v140 + 40;
          v35 = *(void **)(v138 - 8);
          if ( (unsigned __int64)(v138 - (_QWORD)v35 - 8) > 0x1F )
            goto LABEL_222;
        }
        operator_delete(v35);
      }
      v4 = *(_BYTE **)(a1 + 72);
      v5 = *(_BYTE **)(a1 + 64);
      v7 = v5;
      result = v4 - v5;
    }
    while ( (unsigned __int64)(v4 - v5) >= 2 );
  }
  if ( v122 )
  {
    if ( v5 != v4 )
      *(_QWORD *)(a1 + 72) = v5;
    if ( *(_DWORD *)(a1 + 312) )
    {
      result = *(unsigned int *)(a1 + 312);
      if ( (_DWORD)result != 1 )
        return sub_1E5DD0ADC20(a1, 1006, (__int64)&qword_1E5DD3E5290, 0, 0);
    }
    else
    {
      sub_1E5DD0ADBB0(a1);
      return sub_1E5DD0B1930(a1, 1);
    }
  }
  return result;
}

