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
  unsigned __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __int64 v25; // r12
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  void *v33; // rcx
  unsigned __int64 v34; // rax
  __int128 *v35; // rbx
  __int128 *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r10
  unsigned __int64 v40; // r9
  unsigned __int16 v41; // si
  unsigned __int64 v42; // r8
  __int128 *v43; // rdx
  void *v44; // rcx
  int v45; // r8d
  __int128 *v46; // rax
  bool v47; // dl
  unsigned __int8 *v48; // r9
  unsigned __int8 *v49; // rax
  __int64 *v50; // rdx
  __int64 *v51; // rdx
  __int64 v52; // rax
  __int64 *v53; // rax
  __int64 v54; // rbx
  void *v55; // rcx
  __int64 v56; // rdx
  __int64 *v57; // rdx
  __int64 v58; // rbx
  int v59; // eax
  __int64 v60; // r14
  __int128 *v61; // rdx
  char v62; // al
  _QWORD *v63; // rax
  __int128 *v64; // rdx
  _QWORD *v65; // rcx
  __int64 v66; // r8
  __int128 *v67; // rdx
  void *v68; // rcx
  bool v69; // al
  _QWORD *v70; // rbx
  char v71; // r14
  _QWORD **v72; // r13
  __int64 v73; // rsi
  _QWORD *v74; // rbx
  _QWORD *v75; // rcx
  unsigned __int64 v76; // rdx
  _QWORD *i; // rax
  __int64 v78; // rsi
  unsigned __int64 v79; // rcx
  _QWORD **v80; // r12
  _QWORD *v81; // rbx
  _QWORD *v82; // r9
  unsigned __int64 v83; // r14
  __int128 *v84; // rax
  char *v85; // rsi
  int v86; // ebx
  char v87; // r14
  __int64 v88; // rcx
  __int64 v89; // rcx
  void *v90; // rcx
  __int64 v91; // rcx
  void *v92; // rcx
  __int64 v93; // rsi
  unsigned __int64 v94; // rdx
  unsigned __int64 v95; // rbx
  char v96; // [rsp+30h] [rbp-D0h]
  char v97[8]; // [rsp+38h] [rbp-C8h] BYREF
  char v98[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v99[8]; // [rsp+48h] [rbp-B8h] BYREF
  char v100[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v101[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v102; // [rsp+60h] [rbp-A0h]
  unsigned int v103; // [rsp+68h] [rbp-98h]
  char v104; // [rsp+6Ch] [rbp-94h]
  bool v105; // [rsp+6Dh] [rbp-93h]
  bool v106; // [rsp+6Eh] [rbp-92h]
  bool v107; // [rsp+6Fh] [rbp-91h]
  char v108; // [rsp+70h] [rbp-90h]
  int v109; // [rsp+74h] [rbp-8Ch]
  int v110; // [rsp+78h] [rbp-88h]
  unsigned __int64 v111; // [rsp+80h] [rbp-80h]
  _DWORD v112[2]; // [rsp+88h] [rbp-78h]
  __int64 v113; // [rsp+90h] [rbp-70h]
  int v114; // [rsp+98h] [rbp-68h] BYREF
  int v115; // [rsp+A0h] [rbp-60h] BYREF
  int v116; // [rsp+A8h] [rbp-58h] BYREF
  int v117; // [rsp+B0h] [rbp-50h] BYREF
  int v118; // [rsp+B8h] [rbp-48h] BYREF
  int v119; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v120; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-30h]
  __int64 v122; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v123; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v124[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v125; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v126; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v127[4]; // [rsp+108h] [rbp+8h] BYREF
  char v128; // [rsp+128h] [rbp+28h] BYREF
  char v129[56]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v130; // [rsp+178h] [rbp+78h]
  _BYTE v131[16]; // [rsp+180h] [rbp+80h] BYREF
  char v132[240]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v133; // [rsp+280h] [rbp+180h] BYREF
  __m128i v134; // [rsp+290h] [rbp+190h]
  __int128 v135; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v136; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v137; // [rsp+2B8h] [rbp+1B8h]
  __int128 v138; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v139; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v140; // [rsp+2D8h] [rbp+1D8h]
  __int128 v141; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v142; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v143; // [rsp+2F8h] [rbp+1F8h]
  __int128 v144; // [rsp+300h] [rbp+200h] BYREF
  __m128i v145; // [rsp+310h] [rbp+210h]
  void *v146; // [rsp+320h] [rbp+220h] BYREF
  unsigned __int64 v147; // [rsp+338h] [rbp+238h]

  v113 = a3;
  v119 = a2;
  v102 = 0;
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
      v96 = v9;
      v104 = v9;
      v10 = (v8 & 0x40) != 0;
      v105 = v10;
      v11 = (v8 & 0x20) != 0;
      v106 = v11;
      v12 = (v8 & 0x10) != 0;
      v107 = v12;
      v13 = v8 & 0xF;
      v109 = v13;
      v14 = v7[1];
      v15 = v14 >> 7;
      v108 = v14 >> 7;
      v16 = v14 & 0x7F;
      v110 = v16;
      v17 = 0;
      if ( v16 == 127 )
        v17 = 8;
      v18 = 2;
      if ( v16 == 126 )
        v18 = 4;
      result = (unsigned int)(v18 + v17 + 4 * v15);
      v103 = result;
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
        v16 = v110;
        v13 = v109;
        LOBYTE(v15) = v108;
        v12 = v107;
        v11 = v106;
        v9 = v104;
        v96 = v104;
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
      v111 = v19;
      if ( (_BYTE)v15 )
      {
        LOBYTE(v112[0]) = v7[result];
        BYTE1(v112[0]) = v7[v20];
        BYTE2(v112[0]) = v7[v21];
        result = (unsigned __int8)v7[v22];
        HIBYTE(v112[0]) = v7[v22];
      }
      else
      {
        v112[0] = 0;
      }
      if ( v19 > 0x8000000000000000uLL )
        return result;
      result = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
      v23 = v103;
      v24 = v103 + v19;
      if ( result < v24 )
      {
        *(_QWORD *)(a1 + 88) = v24;
        return result;
      }
      *(_QWORD *)(a1 + 88) = 0;
      if ( !v9 && (unsigned int)(v13 - 8) <= 2 )
        return sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E52B0, 0, 0);
      if ( (_BYTE)v15 )
      {
        v21 = 0;
        if ( v19 )
        {
          do
          {
            *(_BYTE *)(*(_QWORD *)(a1 + 64) + v23 + v21) ^= *((_BYTE *)v112 + (v21 & 3));
            ++v21;
          }
          while ( v21 != v19 );
        }
      }
      v25 = v23 + *(_QWORD *)(a1 + 64);
      v135 = 0;
      if ( v25 == v25 + v19 )
      {
        v26 = 0;
        v136 = 0;
        v27 = 15;
        v137 = 15;
        LOBYTE(v135) = 0;
        goto LABEL_47;
      }
      v136 = 0;
      v137 = 15;
      if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0(v24, 0x8000000000000000uLL, v21);
      v28 = 15;
      if ( v19 <= 0xF )
      {
        v34 = v135;
      }
      else
      {
        v28 = v19 | 0xF;
        if ( (v19 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        {
          v28 = 0x7FFFFFFFFFFFFFFFLL;
          v29 = 0x8000000000000027uLL;
LABEL_38:
          v31 = sub_1E5DD09BEE4(v29);
          v33 = (void *)v31;
          if ( !v31 )
            goto LABEL_221;
          v34 = (v31 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
          *(_QWORD *)(v34 - 8) = v33;
          *(_QWORD *)&v135 = v34;
          v137 = v28;
          goto LABEL_44;
        }
        if ( v28 < 0x16 )
          v28 = 22;
        v30 = v28 + 1;
        if ( v28 + 1 >= 0x1000 )
        {
          v29 = v28 + 40;
          if ( v28 + 40 < v28 + 1 )
            sub_1E5DCC05B10(v30);
          goto LABEL_38;
        }
        if ( v28 == -1 )
        {
          v34 = 0;
          *(_QWORD *)&v135 = 0;
          v137 = -1;
        }
        else
        {
          v34 = sub_1E5DD09BEE4(v30);
          *(_QWORD *)&v135 = v34;
          v137 = v28;
        }
      }
LABEL_44:
      v35 = &v135;
      if ( v28 > 0xF )
        v35 = (__int128 *)v34;
      sub_1E5DD16B4D0(v35, v25, v19);
      v136 = v19;
      *((_BYTE *)v35 + v19) = 0;
      v27 = v137;
      v26 = v136;
      v23 = v103;
LABEL_47:
      if ( (unsigned int)(v13 - 1) <= 1 )
      {
        *(_DWORD *)(a1 + 216) = v13 != 1;
        v69 = *(_BYTE *)(a1 + 613) && v105;
        *(_BYTE *)(a1 + 220) = v69;
        v70 = (_QWORD *)(a1 + 208);
        if ( *(_QWORD *)(a1 + 208) )
          sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5210, 0, 0);
        v19 = v111;
        v71 = v104;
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
              v115 = 3;
              v98[0] = 0;
              v120 = v136;
              v38 = *(_QWORD *)(v113 + 56);
              if ( !v38 )
                sub_1E5DD09D5FC();
              (*(void (__fastcall **)(__int64, __int128 *, unsigned __int64 *, char *, int *))(*(_QWORD *)v38 + 16LL))(
                v38,
                &v135,
                &v120,
                v98,
                &v115);
              v19 = v111;
              goto LABEL_185;
            }
            if ( v13 != 8 )
            {
              sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD2F8EE8, *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64), 0);
              goto LABEL_185;
            }
            v133 = 0;
            v39 = 0;
            v134.m128i_i64[0] = 0;
            v40 = 15;
            v134.m128i_i64[1] = 15;
            LOBYTE(v133) = 0;
            if ( v19 < 2 )
            {
              v41 = 1005;
              v57 = &qword_1E5DD2F8F08;
              if ( *((_QWORD *)&xmmword_1E5DD2F8F18 + 1) > 0xFu )
                v57 = (__int64 *)qword_1E5DD2F8F08;
              sub_1E5DCC2A700(&v133, v57, xmmword_1E5DD2F8F18);
            }
            else
            {
              v41 = *(unsigned __int8 *)(v103 + 1 + *(_QWORD *)(a1 + 64))
                  | (*(unsigned __int8 *)(v23 + *(_QWORD *)(a1 + 64)) << 8);
              if ( v19 > 2 )
              {
                v144 = 0;
                v145 = 0u;
                if ( v26 < 2 )
                  sub_1E5DCC20E30();
                v42 = v26 - 2;
                v43 = &v135;
                if ( v27 > 0xF )
                  v43 = (__int128 *)v135;
                sub_1E5DCC0CA90(&v144, (char *)v43 + 2, v42);
                v102 |= 2u;
                if ( v134.m128i_i64[1] > 0xFuLL )
                {
                  v44 = (void *)v133;
                  if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v44 = *(void **)(v133 - 8);
                    if ( (unsigned __int64)(v133 - (_QWORD)v44 - 8) > 0x1F )
                      sub_1E5DD0C1FF4(v44, v134.m128i_i64[1] + 40);
                  }
                  sub_1E5DD09C290(v44);
                }
                v133 = v144;
                v134 = v145;
                v40 = _mm_srli_si128(v145, 8).m128i_u64[0];
                v39 = v145.m128i_i64[0];
              }
              v45 = 0;
              v46 = &v133;
              v47 = v40 > 0xF;
              if ( v40 > 0xF )
                v46 = (__int128 *)v133;
              v48 = (unsigned __int8 *)v46 + v39;
              v49 = (unsigned __int8 *)&v133;
              if ( v47 )
                v49 = (unsigned __int8 *)v133;
              if ( v49 == v48 )
              {
LABEL_78:
                if ( v45 )
                  goto LABEL_79;
              }
              else
              {
                while ( 1 )
                {
                  v45 = byte_1E5DD1F3700[16 * v45 + 256 + byte_1E5DD1F3700[*v49]];
                  if ( v45 == 1 )
                    break;
                  if ( ++v49 == v48 )
                    goto LABEL_78;
                }
LABEL_79:
                v41 = 1007;
                v50 = &qword_1E5DD3E52D0;
                if ( *((_QWORD *)&xmmword_1E5DD3E52E0 + 1) > 0xFu )
                  v50 = (__int64 *)qword_1E5DD3E52D0;
                sub_1E5DCC2A700(&v133, v50, xmmword_1E5DD3E52E0);
              }
              if ( v41 < 0x3E8u || v41 == 1004 || v41 == 1006 || (unsigned __int16)(v41 - 1014) <= 0x7C1u )
              {
                sub_1E5DCC79690(v131, 1);
                v51 = &qword_1E5DD3E52F0;
                if ( *((_QWORD *)&xmmword_1E5DD3E5300 + 1) > 0xFu )
                  v51 = (__int64 *)qword_1E5DD3E52F0;
                v52 = sub_1E5DCC37980(v132, v51, xmmword_1E5DD3E5300);
                v53 = (__int64 *)sub_1E5DCC35AF0(v52, ": ");
                sub_1E5DD0AD7B0(v53);
                v54 = sub_1E5DCF61730(v131, &v146);
                if ( &v133 != (__int128 *)v54 )
                {
                  if ( v134.m128i_i64[1] > 0xFuLL )
                  {
                    v55 = (void *)v133;
                    if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v56 = v134.m128i_i64[1] + 40;
                      v55 = *(void **)(v133 - 8);
                      if ( (unsigned __int64)(v133 - (_QWORD)v55 - 8) > 0x1F )
LABEL_213:
                        sub_1E5DD0C1FF4(v55, v56);
                    }
                    sub_1E5DD09C290(v55);
                  }
                  v134.m128i_i64[0] = 0;
                  v134.m128i_i64[1] = 15;
                  LOBYTE(v133) = 0;
                  v133 = *(_OWORD *)v54;
                  v134 = *(__m128i *)(v54 + 16);
                  *(_QWORD *)(v54 + 16) = 0;
                  *(_QWORD *)(v54 + 24) = 15;
                  *(_BYTE *)v54 = 0;
                }
                if ( v147 > 0xF )
                {
                  v55 = v146;
                  if ( v147 + 1 >= 0x1000 )
                  {
                    v56 = v147 + 40;
                    v55 = *((void **)v146 - 1);
                    if ( (unsigned __int64)((_BYTE *)v146 - (_BYTE *)v55 - 8) > 0x1F )
                      goto LABEL_213;
                  }
                  sub_1E5DD09C290(v55);
                }
                v41 = 1002;
                sub_1E5DCC734C0(v131);
              }
            }
            if ( *(_DWORD *)(a1 + 312) )
            {
              v58 = a1 + 320;
              v121 = a1 + 320;
              if ( (unsigned int)sub_1E5DD0A02C8(a1 + 320) )
                goto LABEL_215;
              v59 = *(_DWORD *)(a1 + 396);
              if ( v59 == 0x7FFFFFFF )
                goto LABEL_214;
              if ( *(_DWORD *)(a1 + 312) )
                _InterlockedExchange((volatile __int32 *)(a1 + 312), 0);
              sub_1E5DD0A02D0(v121);
              sub_1E5DD0B0A30(a1, v41, &v133);
              sub_1E5DD0B1B20(a1, 2);
              v60 = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
              sub_1E5DD0ADBB0(a1);
              v58 = a1 + 496;
              v127[2] = a1 + 496;
              if ( (unsigned int)sub_1E5DD0A02C8(a1 + 496) )
LABEL_215:
                sub_1E5DD0A0268(5);
              v59 = *(_DWORD *)(a1 + 572);
              if ( v59 == 0x7FFFFFFF )
                goto LABEL_214;
              if ( (__int128 *)(a1 + 464) != &v133 )
              {
                v61 = &v133;
                if ( v134.m128i_i64[1] > 0xFuLL )
                  v61 = (__int128 *)v133;
                sub_1E5DCC2A700(a1 + 464, v61, v134.m128i_i64[0]);
              }
              sub_1E5DD0A02D0(a1 + 496);
              v62 = 1;
              goto LABEL_128;
            }
            if ( *(_WORD *)(a1 + 576) == v41 )
            {
              v63 = (_QWORD *)sub_1E5DD0B0680(a1);
              v64 = &v133;
              if ( v134.m128i_i64[1] > 0xFuLL )
                v64 = (__int128 *)v133;
              v65 = v63;
              if ( v63[3] > 0xFu )
                v65 = (_QWORD *)*v63;
              v66 = v63[2];
              if ( v66 == v134.m128i_i64[0] && !(unsigned int)sub_1E5DD16BBF0(v65, v64, v66) )
              {
                v60 = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
                sub_1E5DD0ADBB0(a1);
                v58 = a1 + 496;
                v127[3] = a1 + 496;
                if ( (unsigned int)sub_1E5DD0A02C8(a1 + 496) )
                  goto LABEL_215;
                v59 = *(_DWORD *)(a1 + 572);
                if ( v59 == 0x7FFFFFFF )
                {
LABEL_214:
                  *(_DWORD *)(v58 + 76) = v59 - 1;
                  sub_1E5DD0A0268(6);
                }
                if ( (__int128 *)(a1 + 464) != &v133 )
                {
                  v67 = &v133;
                  if ( v134.m128i_i64[1] > 0xFuLL )
                    v67 = (__int128 *)v133;
                  sub_1E5DCC2A700(a1 + 464, v67, v134.m128i_i64[0]);
                }
                sub_1E5DD0A02D0(a1 + 496);
                v62 = 0;
LABEL_128:
                *(_WORD *)(a1 + 576) = v41;
                _InterlockedExchange64((volatile __int64 *)(a1 + 584), v60);
                *(_BYTE *)(a1 + 592) = v62;
                sub_1E5DD0B1930(a1, 1);
                *(_BYTE *)(a1 + 856) = 0;
              }
            }
            if ( v134.m128i_i64[1] > 0xFuLL )
            {
              v68 = (void *)v133;
              if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
              {
                v68 = *(void **)(v133 - 8);
                if ( (unsigned __int64)(v133 - (_QWORD)v68 - 8) > 0x1F )
                  sub_1E5DD0C1FF4(v68, v134.m128i_i64[1] + 40);
              }
              sub_1E5DD09C290(v68);
            }
            v19 = v111;
            goto LABEL_185;
          }
          if ( v26 > 0x7D )
          {
            result = sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5230, 0, 0);
            if ( v137 > 0xF )
            {
              v33 = (void *)v135;
              if ( v137 + 1 >= 0x1000 )
              {
                v32 = v137 + 40;
                v33 = *(void **)(v135 - 8);
                if ( (unsigned __int64)(v135 - (_QWORD)v33 - 8) > 0x1F )
LABEL_221:
                  sub_1E5DD0C1FF4(v33, v32);
              }
              return sub_1E5DD09C290(v33);
            }
            return result;
          }
          if ( *(_BYTE *)(a1 + 952) )
          {
            v130 = 0;
            v36 = &v135;
            if ( v137 > 0xF )
              v36 = (__int128 *)v135;
            v127[0] = v36;
            v127[1] = v136;
            sub_1E5DD0B0C40(a1, (unsigned int)&v128, 10, (unsigned int)v127, 0, (__int64)v129);
          }
          v114 = 2;
          v97[0] = 0;
          v126 = v136;
          v37 = *(_QWORD *)(v113 + 56);
          if ( !v37 )
            sub_1E5DD09D5FC();
          (*(void (__fastcall **)(__int64, __int128 *, unsigned __int64 *, char *, int *))(*(_QWORD *)v37 + 16LL))(
            v37,
            &v135,
            &v126,
            v97,
            &v114);
          v19 = v111;
          goto LABEL_185;
        }
        v70 = (_QWORD *)(a1 + 208);
        if ( !*(_QWORD *)(a1 + 208) )
          sub_1E5DD0AD9C0(a1, 0x3EAu, (__int64)&qword_1E5DD3E5250, 0, 0);
        v71 = v96;
      }
      if ( v71 && !*v70 )
      {
        sub_1E5DD0B03E0(a1, *(_DWORD *)(a1 + 216), (unsigned int)&v135, *(unsigned __int8 *)(a1 + 220), v113);
        *(_BYTE *)(a1 + 220) = 0;
        goto LABEL_185;
      }
      v72 = (_QWORD **)(a1 + 200);
      v73 = *(_QWORD *)(a1 + 200);
      if ( *(_QWORD *)(a1 + 208) == 0x555555555555555LL )
        sub_1E5DD09D640((__int64)"list too long");
      v124[1] = a1 + 200;
      v125 = nullptr;
      v74 = (_QWORD *)sub_1E5DD09BEE4(48);
      v125 = v74;
      sub_1E5DCC0F400(v74 + 2, &v135);
      ++*(_QWORD *)(a1 + 208);
      v75 = *(_QWORD **)(v73 + 8);
      *v74 = v73;
      v74[1] = v75;
      v125 = nullptr;
      *(_QWORD *)(v73 + 8) = v74;
      *v75 = v74;
      if ( v71 )
      {
        v76 = 0;
        for ( i = (_QWORD *)**v72; i != *v72; i = (_QWORD *)*i )
          v76 += i[4];
        v138 = 0;
        v78 = 0;
        v139 = 0;
        v79 = 15;
        v140 = 15;
        LOBYTE(v138) = 0;
        v102 |= 1u;
        if ( v76 >= 0x10 )
        {
          sub_1E5DCF5DA80(&v138, v76, 0);
          v139 = 0;
          v79 = v140;
        }
        v80 = (_QWORD **)*v72;
        v81 = (_QWORD *)**v72;
        if ( v81 != *v72 )
        {
          while ( 1 )
          {
            v82 = v81 + 2;
            if ( v81[5] > 0xFu )
              v82 = (_QWORD *)v81[2];
            v83 = v81[4];
            if ( v83 > v79 - v78 )
            {
              sub_1E5DCF5C720((unsigned int)&v138, v83, 0, (_DWORD)v82, v81[4]);
            }
            else
            {
              v139 = v83 + v78;
              v84 = &v138;
              if ( v79 > 0xF )
                v84 = (__int128 *)v138;
              v85 = (char *)v84 + v78;
              sub_1E5DD16B4D0(v85, v82, v83);
              v85[v83] = 0;
            }
            v81 = (_QWORD *)*v81;
            v78 = v139;
            if ( v81 == v80 )
              break;
            v79 = v140;
          }
        }
        v86 = *(_DWORD *)(a1 + 216);
        if ( *(_BYTE *)(a1 + 220) )
        {
          if ( v86 != 4 )
          {
            v87 = sub_1E5DD0B2730(*(_QWORD *)(a1 + 600), &v138, a1 + 616);
            if ( v86 || (unsigned __int8)sub_1E5DD0B1AC0(a1 + 616) )
            {
              v116 = v86;
              v99[0] = v87 ^ 1;
              v122 = v78;
              v88 = *(_QWORD *)(v113 + 56);
              if ( !v88 )
                sub_1E5DD09D5FC();
              (*(void (__fastcall **)(__int64, __int64, __int64 *, char *, int *))(*(_QWORD *)v88 + 16LL))(
                v88,
                a1 + 616,
                &v122,
                v99,
                &v116);
              goto LABEL_175;
            }
LABEL_172:
            sub_1E5DD0AD9C0(a1, 0x3EFu, (__int64)&qword_1E5DD3E52D0, 0, 0);
LABEL_175:
            v102 &= ~1u;
            if ( v140 > 0xF )
            {
              v90 = (void *)v138;
              if ( v140 + 1 >= 0x1000 )
              {
                v90 = *(void **)(v138 - 8);
                if ( (unsigned __int64)(v138 - (_QWORD)v90 - 8) > 0x1F )
                  sub_1E5DD0C1FF4(v90, v140 + 40);
              }
              sub_1E5DD09C290(v90);
            }
            sub_1E5DCC11030(a1 + 200, *v72);
            **v72 = *v72;
            (*v72)[1] = *v72;
            *(_QWORD *)(a1 + 208) = 0;
            *(_BYTE *)(a1 + 220) = 0;
            goto LABEL_185;
          }
        }
        else if ( !v86 && !(unsigned __int8)sub_1E5DD0B1AC0(&v138) )
        {
          goto LABEL_172;
        }
        v117 = v86;
        v100[0] = 0;
        v123 = v78;
        v89 = *(_QWORD *)(v113 + 56);
        if ( !v89 )
          sub_1E5DD09D5FC();
        (*(void (__fastcall **)(__int64, __int128 *, __int64 *, char *, int *))(*(_QWORD *)v89 + 16LL))(
          v89,
          &v138,
          &v123,
          v100,
          &v117);
        goto LABEL_175;
      }
      v141 = 0;
      v142 = 0;
      v143 = 15;
      LOBYTE(v141) = 0;
      v118 = 4;
      v101[0] = 0;
      v124[0] = 0;
      v91 = *(_QWORD *)(v113 + 56);
      if ( !v91 )
        sub_1E5DD09D5FC();
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD *, char *, int *))(*(_QWORD *)v91 + 16LL))(
        v91,
        &v141,
        v124,
        v101,
        &v118);
      if ( v143 > 0xF )
      {
        v92 = (void *)v141;
        if ( v143 + 1 >= 0x1000 )
        {
          v92 = *(void **)(v141 - 8);
          if ( (unsigned __int64)(v141 - (_QWORD)v92 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v92, v143 + 40);
        }
        sub_1E5DD09C290(v92);
      }
LABEL_185:
      v93 = *(_QWORD *)(a1 + 64);
      v94 = v19 + v93 + v103;
      if ( v93 != v94 )
      {
        v95 = *(_QWORD *)(a1 + 72) - v94;
        sub_1E5DD16B4D0(*(_QWORD *)(a1 + 64), v94, v95);
        *(_QWORD *)(a1 + 72) = v95 + v93;
      }
      if ( v137 > 0xF )
      {
        v33 = (void *)v135;
        if ( v137 + 1 >= 0x1000 )
        {
          v32 = v137 + 40;
          v33 = *(void **)(v135 - 8);
          if ( (unsigned __int64)(v135 - (_QWORD)v33 - 8) > 0x1F )
            goto LABEL_221;
        }
        sub_1E5DD09C290(v33);
      }
      v4 = *(_BYTE **)(a1 + 72);
      v5 = *(_BYTE **)(a1 + 64);
      v7 = v5;
      result = v4 - v5;
    }
    while ( (unsigned __int64)(v4 - v5) >= 2 );
  }
  if ( v119 )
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

