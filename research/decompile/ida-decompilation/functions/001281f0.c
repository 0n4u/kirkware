// RVA 0x1281F0  EA 0x1E5DCD281F0  size 4099
// name sub_1E5DCD281F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD281F0(_QWORD *a1, _QWORD *a2)
{
  _BYTE *v3; // rax
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  _BYTE *v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  _BYTE *v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r13
  __int64 v17; // rax
  _BYTE *v18; // rdx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rbx
  LPVOID *v21; // r14
  LPVOID *v22; // rsi
  __int64 v23; // rcx
  LPVOID *v24; // rax
  LPVOID *v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rax
  LPVOID *v29; // rcx
  int v30; // r8d
  LPVOID *v31; // rcx
  LPVOID *v32; // rcx
  int v33; // r10d
  LPVOID *v34; // rcx
  LPVOID *v35; // rcx
  int v36; // edx
  LPVOID *v37; // rcx
  LPVOID *v38; // rcx
  int v39; // ecx
  LPVOID *v40; // rcx
  int v41; // r8d
  __int128 *v42; // rdx
  __int128 *v43; // rdx
  __int128 *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  unsigned __int64 i; // rbx
  LPVOID *v48; // rax
  LPVOID *v49; // rax
  unsigned int v50; // eax
  __int128 *v51; // rcx
  bool v52; // bl
  unsigned __int64 v53; // r12
  __int64 v54; // rcx
  __int128 *v55; // r13
  __int64 v56; // r12
  unsigned __int64 v57; // rbx
  __int128 *v58; // r14
  __int128 *v59; // rax
  __m128i *v60; // rax
  __m128i *v61; // rax
  __m128i *v62; // rax
  void *v63; // rcx
  __int64 v64; // rdx
  _QWORD *v65; // rax
  __int64 v66; // rdx
  unsigned __int64 v67; // rbx
  __int128 *v68; // rax
  __int128 *v69; // rdx
  bool v70; // bl
  unsigned __int64 *v71; // rcx
  unsigned __int64 v72; // rbx
  unsigned __int64 *v73; // r14
  __int64 v74; // rax
  unsigned __int64 v75; // rbx
  __int128 *v76; // rcx
  __int128 *v77; // rax
  _QWORD *v78; // rax
  __int64 v79; // r9
  __int128 *v80; // rdx
  __int64 v81; // r8
  int v82; // ebx
  _BOOL8 v83; // rax
  __int128 *v84; // rcx
  unsigned __int64 v85; // rbx
  void *v86; // rcx
  void *v87; // rcx
  void *v88; // rcx
  LPVOID *v89; // rax
  LPVOID *v90; // rax
  void *v91; // rcx
  void *v92; // rcx
  _BYTE v94[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v95; // [rsp+52h] [rbp-AEh] BYREF
  __int128 v96; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v97; // [rsp+70h] [rbp-90h]
  __int128 v98; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v99; // [rsp+90h] [rbp-70h]
  unsigned __int64 v100; // [rsp+98h] [rbp-68h]
  __int128 v101; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v102; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v103; // [rsp+B8h] [rbp-48h]
  __int128 v104; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  LPVOID lpMem[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v107; // [rsp+F0h] [rbp-10h]
  __int64 v108; // [rsp+F8h] [rbp-8h]
  __int128 v109; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v110; // [rsp+110h] [rbp+10h]
  unsigned __int64 v111; // [rsp+118h] [rbp+18h]
  __int128 v112; // [rsp+120h] [rbp+20h] BYREF
  __int64 v113; // [rsp+130h] [rbp+30h]
  unsigned __int64 v114; // [rsp+138h] [rbp+38h]
  LPVOID v115[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v116; // [rsp+150h] [rbp+50h]
  __int64 v117; // [rsp+158h] [rbp+58h]
  unsigned __int64 v118[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v119; // [rsp+170h] [rbp+70h]
  unsigned __int64 v120; // [rsp+178h] [rbp+78h]
  __int128 v121; // [rsp+180h] [rbp+80h] BYREF
  __m128i v122; // [rsp+190h] [rbp+90h]
  __m128i v123[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v124[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v125[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v126[2]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v127[4]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v128[2]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v129[160]; // [rsp+250h] [rbp+150h] BYREF
  void **v130; // [rsp+2F0h] [rbp+1F0h] BYREF
  __m128i v131[2]; // [rsp+350h] [rbp+250h] BYREF
  __m128i v132[2]; // [rsp+370h] [rbp+270h] BYREF
  __m128i v133[2]; // [rsp+390h] [rbp+290h] BYREF
  __m128i v134[6]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char *v136; // [rsp+428h] [rbp+328h] BYREF
  unsigned __int64 v137; // [rsp+430h] [rbp+330h] BYREF
  unsigned __int64 v138; // [rsp+438h] [rbp+338h] BYREF

  sub_1E5DCCD5970(a1);
  a2[2] = 0;
  v3 = a2;
  if ( a2[3] > 0xFu )
    v3 = (_BYTE *)*a2;
  *v3 = 0;
  v4 = -1;
  v5 = 15;
  v6 = qword_1E5DD3EA888;
  if ( !qword_1E5DD3EA888 )
    goto LABEL_13;
  v7 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
         qword_1E5DD3EA888,
         "gluapack_file");
  if ( !v7 )
    goto LABEL_12;
  if ( *(_QWORD *)(v7 + 56) )
    v7 = *(_QWORD *)(v7 + 56);
  v8 = *(_BYTE **)(v7 + 72);
  if ( !v8 || !*v8 )
  {
LABEL_12:
    v6 = qword_1E5DD3EA888;
LABEL_13:
    v112 = 0;
    v113 = 0;
    v114 = 15;
    LOBYTE(v112) = 0;
    goto LABEL_14;
  }
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v9 = -1;
  do
    ++v9;
  while ( v8[v9] );
  sub_1E5DCC0CA90((__int64 *)&v112, (__int64)v8, v9);
  v6 = qword_1E5DD3EA888;
LABEL_14:
  if ( !v6 )
  {
LABEL_24:
    v101 = 0;
    v102 = 0;
    v103 = 15;
    LOBYTE(v101) = 0;
    goto LABEL_25;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v6 + 136LL))(v6, "gluapack_md5");
  if ( !v10 )
    goto LABEL_23;
  if ( *(_QWORD *)(v10 + 56) )
    v10 = *(_QWORD *)(v10 + 56);
  v11 = *(_BYTE **)(v10 + 72);
  if ( !v11 || !*v11 )
  {
LABEL_23:
    v6 = qword_1E5DD3EA888;
    goto LABEL_24;
  }
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v12 = -1;
  do
    ++v12;
  while ( v11[v12] );
  sub_1E5DCC0CA90((__int64 *)&v101, (__int64)v11, v12);
  v6 = qword_1E5DD3EA888;
LABEL_25:
  if ( !v6 )
  {
LABEL_35:
    *(_OWORD *)v115 = 0;
    v116 = 0;
    v16 = 15;
    v117 = 15;
    LOBYTE(v115[0]) = 0;
    goto LABEL_36;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v6 + 136LL))(v6, "gluapack_key");
  if ( !v13 )
    goto LABEL_34;
  if ( *(_QWORD *)(v13 + 56) )
    v13 = *(_QWORD *)(v13 + 56);
  v14 = *(_BYTE **)(v13 + 72);
  if ( !v14 || !*v14 )
  {
LABEL_34:
    v6 = qword_1E5DD3EA888;
    goto LABEL_35;
  }
  *(_OWORD *)v115 = 0;
  v116 = 0;
  v117 = 0;
  v15 = -1;
  do
    ++v15;
  while ( v14[v15] );
  sub_1E5DCC0CA90((__int64 *)v115, (__int64)v14, v15);
  v6 = qword_1E5DD3EA888;
  v16 = v117;
LABEL_36:
  if ( !v6 )
    goto LABEL_45;
  v17 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v6 + 136LL))(v6, "gluapack_salt");
  if ( !v17 )
    goto LABEL_45;
  if ( *(_QWORD *)(v17 + 56) )
    v17 = *(_QWORD *)(v17 + 56);
  v18 = *(_BYTE **)(v17 + 72);
  if ( v18 && *v18 )
  {
    *(_OWORD *)lpMem = 0;
    v107 = 0;
    v108 = 0;
    do
      ++v4;
    while ( v18[v4] );
    sub_1E5DCC0CA90((__int64 *)lpMem, (__int64)v18, v4);
    v19 = v108;
    v20 = v107;
  }
  else
  {
LABEL_45:
    *(_OWORD *)lpMem = 0;
    v20 = 0;
    v107 = 0;
    v19 = 15;
    v108 = 15;
    LOBYTE(lpMem[0]) = 0;
  }
  v21 = (LPVOID *)v115[0];
  v22 = (LPVOID *)lpMem[0];
  if ( !v113 || !v102 || !v116 || !v20 )
    goto LABEL_213;
  if ( (v20 & 3) != 0 )
  {
    v104 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v104) = 0;
  }
  else
  {
    v23 = 0;
    v24 = lpMem;
    if ( v19 > 0xF )
      v24 = (LPVOID *)lpMem[0];
    if ( *((_BYTE *)v24 + v20 - 1) == 61 )
    {
      if ( v20 < 2 )
        goto LABEL_58;
      v25 = lpMem;
      if ( v19 > 0xF )
        v25 = (LPVOID *)lpMem[0];
      v23 = 2;
      if ( *((_BYTE *)v25 + v20 - 2) != 61 )
LABEL_58:
        v23 = 1;
    }
    v96 = 0;
    v97.m128i_i64[0] = 0;
    v97.m128i_i64[1] = 15;
    LOBYTE(v96) = 0;
    v26 = 3 * (v20 >> 2) - v23;
    if ( v26 )
    {
      sub_1E5DCC36B40((unsigned __int64 *)&v96, v26, 0);
    }
    else
    {
      v97.m128i_i64[0] = 0;
      LOBYTE(v96) = 0;
    }
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      v29 = lpMem;
      if ( v19 > 0xF )
        v29 = v22;
      if ( *((_BYTE *)v29 + v28) == 61 )
      {
        v30 = 0;
      }
      else
      {
        v31 = lpMem;
        if ( v19 > 0xF )
          v31 = v22;
        v30 = dword_1E5DD269C60[*((unsigned __int8 *)v31 + v28)];
      }
      v32 = lpMem;
      if ( v19 > 0xF )
        v32 = v22;
      if ( *((_BYTE *)v32 + v28 + 1) == 61 )
      {
        v33 = 0;
      }
      else
      {
        v34 = lpMem;
        if ( v19 > 0xF )
          v34 = v22;
        v33 = dword_1E5DD269C60[*((unsigned __int8 *)v34 + v28 + 1)];
      }
      v35 = lpMem;
      if ( v19 > 0xF )
        v35 = v22;
      if ( *((_BYTE *)v35 + v28 + 2) == 61 )
      {
        v36 = 0;
      }
      else
      {
        v37 = lpMem;
        if ( v19 > 0xF )
          v37 = v22;
        v36 = dword_1E5DD269C60[*((unsigned __int8 *)v37 + v28 + 2)];
      }
      v38 = lpMem;
      if ( v19 > 0xF )
        v38 = v22;
      if ( *((_BYTE *)v38 + v28 + 3) == 61 )
      {
        v39 = 0;
      }
      else
      {
        v40 = lpMem;
        if ( v19 > 0xF )
          v40 = v22;
        v39 = dword_1E5DD269C60[*((unsigned __int8 *)v40 + v28 + 3)];
      }
      v28 += 4LL;
      if ( v30 < 0 || v33 < 0 || v36 < 0 || v39 < 0 )
        break;
      v41 = v39 | ((v36 | ((v33 | (v30 << 6)) << 6)) << 6);
      if ( v27 < v97.m128i_i64[0] )
      {
        v42 = &v96;
        if ( v97.m128i_i64[1] > 0xFuLL )
          v42 = (__int128 *)v96;
        *((_BYTE *)v42 + v27++) = BYTE2(v41);
        if ( v27 < v97.m128i_i64[0] )
        {
          v43 = &v96;
          if ( v97.m128i_i64[1] > 0xFuLL )
            v43 = (__int128 *)v96;
          *((_BYTE *)v43 + v27++) = BYTE1(v41);
          if ( v27 < v97.m128i_i64[0] )
          {
            v44 = &v96;
            if ( v97.m128i_i64[1] > 0xFuLL )
              v44 = (__int128 *)v96;
            *((_BYTE *)v44 + v27++) = v41;
          }
        }
      }
      if ( v28 >= v20 )
      {
        v104 = v96;
        si128 = v97;
        goto LABEL_112;
      }
    }
    v104 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v104) = 0;
    if ( v97.m128i_i64[1] > 0xFuLL )
    {
      v45 = (void *)v96;
      if ( (unsigned __int64)(v97.m128i_i64[1] + 1) >= 0x1000 )
      {
        v45 = *(void **)(v96 - 8);
        if ( (unsigned __int64)(v96 - (_QWORD)v45 - 8) > 0x1F )
          goto LABEL_236;
      }
      sub_1E5DD09C290(v45);
    }
  }
LABEL_112:
  sub_1E5DCC1EB30((__int64)a2, (__int64)&v104);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v46 = (void *)v104;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *(void **)(v104 - 8);
      if ( (unsigned __int64)(v104 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_236;
    }
    sub_1E5DD09C290(v46);
  }
  if ( !a2[2] )
  {
LABEL_213:
    v52 = 0;
    v53 = v103;
    goto LABEL_214;
  }
  v104 = 0;
  si128.m128i_i64[0] = 0;
  si128.m128i_i64[1] = 15;
  LOBYTE(v104) = 0;
  if ( v116 != 32 )
  {
LABEL_208:
    v52 = 0;
    v53 = v103;
    goto LABEL_209;
  }
  sub_1E5DCC36B40((unsigned __int64 *)&v104, 0x10u, 0);
  for ( i = 0; i < 0x10; ++i )
  {
    v48 = v115;
    if ( v16 > 0xF )
      v48 = v21;
    v94[0] = *((_BYTE *)v48 + 2 * i);
    v49 = v115;
    if ( v16 > 0xF )
      v49 = v21;
    v94[1] = *((_BYTE *)v49 + 2 * i + 1);
    v95 = 0;
    v136 = nullptr;
    v50 = sub_1E5DD0C6C00(v94, &v136, 16);
    if ( !v136 || v136 != &v95 || v50 > 0xFF )
    {
      v5 = si128.m128i_u64[1];
      goto LABEL_208;
    }
    v51 = &v104;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v51 = (__int128 *)v104;
    *((_BYTE *)v51 + i) = v50;
  }
  sub_1E5DCD27480((__int64)v127);
  if ( !v127[2] )
  {
    v52 = 0;
    v53 = v103;
    goto LABEL_206;
  }
  v109 = 0;
  v110 = 0;
  v111 = 15;
  LOBYTE(v109) = 0;
  v54 = v113;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v113) < 4 )
    goto LABEL_232;
  v55 = &v112;
  if ( v114 > 0xF )
    v55 = (__int128 *)v112;
  v121 = 0;
  v122 = 0;
  v56 = v113 + 4;
  v57 = 15;
  v58 = &v121;
  if ( (unsigned __int64)(v113 + 4) > 0xF )
  {
    v57 = v56 | 0xF;
    if ( (v56 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v57 < 0x16 )
        v57 = 22;
    }
    else
    {
      v57 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v58 = (__int128 *)sub_1E5DCC108E0(v57 + 1);
    *(_QWORD *)&v121 = v58;
    v54 = v113;
  }
  v122.m128i_i64[0] = v56;
  v122.m128i_i64[1] = v57;
  sub_1E5DD16B4D0(v58, v55, v54);
  *(_DWORD *)((char *)v58 + v113) = 1886609966;
  *((_BYTE *)v58 + v56) = 0;
  v59 = &v121;
  if ( v122.m128i_i64[1] > 0xFuLL )
    v59 = (__int128 *)v121;
  *(_QWORD *)&v96 = v59;
  *((_QWORD *)&v96 + 1) = v122.m128i_i64[0];
  sub_1E5DCC881C0(v123, &v96);
  *(_QWORD *)&v96 = "gluapack";
  *((_QWORD *)&v96 + 1) = 8;
  sub_1E5DCC881C0(v126, &v96);
  *(_QWORD *)&v96 = "data";
  *((_QWORD *)&v96 + 1) = 4;
  sub_1E5DCC881C0(v125, &v96);
  *(_QWORD *)&v96 = "download";
  *((_QWORD *)&v96 + 1) = 8;
  sub_1E5DCC881C0(v124, &v96);
  v60 = sub_1E5DCC7B790(v134, v127, v124);
  v61 = sub_1E5DCC7B790(v133, v60, v125);
  v62 = sub_1E5DCC7B790(v132, v61, v126);
  sub_1E5DCC7B790(v131, v62, v123);
  sub_1E5DCC877E0((__int64)v132);
  sub_1E5DCC877E0((__int64)v133);
  sub_1E5DCC877E0((__int64)v134);
  sub_1E5DCC877E0((__int64)v124);
  sub_1E5DCC877E0((__int64)v125);
  sub_1E5DCC877E0((__int64)v126);
  sub_1E5DCC877E0((__int64)v123);
  if ( v122.m128i_i64[1] > 0xFuLL )
  {
    v63 = (void *)v121;
    if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
    {
      v63 = *(void **)(v121 - 8);
      if ( (unsigned __int64)(v121 - (_QWORD)v63 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v63);
  }
  v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v121) = 0;
  sub_1E5DCC84EB0((__int64)v128, v131, 32);
  if ( (v129[*(int *)(v128[0] + 4LL)] & 6) != 0
    || (sub_1E5DCCCFCC0((__int64)v128, v64, 2u),
        v65 = sub_1E5DCCCFBE0((__int64)v128, &v96),
        v67 = *v65 + v65[1],
        v67 - 1 > 0x3FFFFFF) )
  {
    *(_QWORD *)((char *)v128 + *(int *)(v128[0] + 4LL)) = &std::ifstream::`vftable';
    *(_DWORD *)((char *)&v127[3] + *(int *)(v128[0] + 4LL) + 4) = *(_DWORD *)(v128[0] + 4LL) - 176;
    sub_1E5DCC86680((__int64)v129);
    *(_QWORD *)((char *)v128 + *(int *)(v128[0] + 4LL)) = &std::istream::`vftable';
    *(_DWORD *)((char *)&v127[3] + *(int *)(v128[0] + 4LL) + 4) = *(_DWORD *)(v128[0] + 4LL) - 24;
    v130 = &std::ios_base::`vftable';
    sub_1E5DD0A07C4(&v130);
LABEL_200:
    v52 = 0;
    v53 = v103;
    goto LABEL_201;
  }
  sub_1E5DCCCFCC0((__int64)v128, v66, 0);
  if ( v67 > v110 )
  {
    sub_1E5DCC36B40((unsigned __int64 *)&v109, v67 - v110, 0);
  }
  else
  {
    v110 = v67;
    v68 = &v109;
    if ( v111 > 0xF )
      v68 = (__int128 *)v109;
    *((_BYTE *)v68 + v67) = 0;
  }
  v69 = &v109;
  if ( v111 > 0xF )
    v69 = (__int128 *)v109;
  sub_1E5DCCCFEC0(v128, (__int64)v69, v67);
  v70 = v128[1] == v67;
  sub_1E5DCC80DA0(v128);
  if ( !v70 || !v110 )
    goto LABEL_200;
  sub_1E5DCD279D0(v118, &v104, &v109);
  if ( v119 <= 0x100 )
  {
    v52 = 0;
    v53 = v103;
    goto LABEL_194;
  }
  v71 = v118;
  if ( v120 > 0xF )
    v71 = (unsigned __int64 *)v118[0];
  v72 = v119 - 256;
  sub_1E5DD16B4D0(v71, v71 + 32, v119 - 256 + 1);
  v119 = v72;
  v98 = 0;
  v99 = 0;
  v100 = 15;
  LOBYTE(v98) = 0;
  if ( v72 <= 0xD )
    goto LABEL_189;
  v73 = v118;
  if ( v120 > 0xF )
    v73 = (unsigned __int64 *)v118[0];
  if ( *(_BYTE *)v73 >= 0xE1u )
    goto LABEL_189;
  v74 = *((unsigned __int8 *)v73 + 5);
  v75 = v74 | ((*((unsigned __int8 *)v73 + 6) | ((unsigned __int64)*(unsigned __int16 *)((char *)v73 + 7) << 8)) << 8);
  if ( !v75 || v75 > 0x10000000 )
    goto LABEL_189;
  sub_1E5DCC36B40(
    (unsigned __int64 *)&v98,
    v74 | ((*((unsigned __int8 *)v73 + 6) | ((unsigned __int64)*(unsigned __int16 *)((char *)v73 + 7) << 8)) << 8),
    0);
  v137 = v75;
  v138 = v119 - 13;
  v76 = &v98;
  if ( v100 > 0xF )
    LODWORD(v76) = v98;
  if ( (unsigned int)sub_1E5DCD65040((_DWORD)v76, (unsigned int)&v137, (int)v73 + 13, (unsigned int)&v138, (__int64)v73) )
    goto LABEL_189;
  if ( v137 > v99 )
  {
    sub_1E5DCC36B40((unsigned __int64 *)&v98, v137 - v99, 0);
  }
  else
  {
    v99 = v137;
    v77 = &v98;
    if ( v100 > 0xF )
      v77 = (__int128 *)v98;
    *((_BYTE *)v77 + v137) = 0;
  }
  if ( v99 )
  {
    v78 = (_QWORD *)sub_1E5DCD270F0((__int64)v123, (__int64 **)&v98);
    v80 = &v101;
    v53 = v103;
    if ( v103 > 0xF )
      v80 = (__int128 *)v101;
    v81 = v78[2];
    if ( v78[3] > 0xFu )
      v78 = (_QWORD *)*v78;
    if ( v81 != v102 )
    {
      sub_1E5DCC10CE0((__int64)v123);
      goto LABEL_190;
    }
    if ( !v81 )
    {
      sub_1E5DCC10CE0((__int64)v123);
      goto LABEL_185;
    }
    v82 = sub_1E5DD16BBF0(v78, v80, v81, v79);
    sub_1E5DCC10CE0((__int64)v123);
    if ( !v82 )
    {
LABEL_185:
      if ( v99 >= 2 )
      {
        v83 = v99 != 0;
        v84 = &v98;
        if ( v100 > 0xF )
          v84 = (__int128 *)v98;
        v85 = v99 - v83;
        sub_1E5DD16B4D0(v84, (char *)v84 + v83, v99 - v83 + 1);
        v99 = v85;
        v52 = sub_1E5DCD27E30(&v98, (__int64)a1);
        goto LABEL_191;
      }
    }
  }
  else
  {
LABEL_189:
    v53 = v103;
  }
LABEL_190:
  v52 = 0;
LABEL_191:
  if ( v100 > 0xF )
    sub_1E5DCC11830((__int64)&v98, (void *)v98, v100);
  v99 = 0;
  v100 = 15;
  LOBYTE(v98) = 0;
LABEL_194:
  if ( v120 > 0xF )
  {
    v86 = (void *)v118[0];
    if ( v120 + 1 < 0x1000 || (v86 = *(void **)(v118[0] - 8), v118[0] - (unsigned __int64)v86 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v86);
      goto LABEL_198;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_235:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_236:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_237:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_238:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_239:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD291F2LL);
  }
LABEL_198:
  v119 = 0;
  v120 = 15;
  LOBYTE(v118[0]) = 0;
LABEL_201:
  sub_1E5DCC877E0((__int64)v131);
  if ( v111 > 0xF )
  {
    v87 = (void *)v109;
    if ( v111 + 1 >= 0x1000 )
    {
      v87 = *(void **)(v109 - 8);
      if ( (unsigned __int64)(v109 - (_QWORD)v87 - 8) > 0x1F )
        goto LABEL_235;
    }
    sub_1E5DD09C290(v87);
  }
  v110 = 0;
  v111 = 15;
  LOBYTE(v109) = 0;
  v21 = (LPVOID *)v115[0];
  v16 = v117;
LABEL_206:
  sub_1E5DCC877E0((__int64)v127);
  v5 = si128.m128i_u64[1];
LABEL_209:
  if ( v5 > 0xF )
  {
    v88 = (void *)v104;
    if ( v5 + 1 >= 0x1000 )
    {
      v88 = *(void **)(v104 - 8);
      if ( (unsigned __int64)(v104 - (_QWORD)v88 - 8) > 0x1F )
        goto LABEL_236;
    }
    sub_1E5DD09C290(v88);
  }
LABEL_214:
  if ( v19 > 0xF )
  {
    v89 = v22;
    if ( v19 + 1 >= 0x1000 )
    {
      v22 = (LPVOID *)*(v22 - 1);
      if ( (unsigned __int64)((char *)v89 - (char *)v22 - 8) > 0x1F )
        goto LABEL_237;
    }
    sub_1E5DD09C290(v22);
  }
  if ( v16 > 0xF )
  {
    v90 = v21;
    if ( v16 + 1 >= 0x1000 )
    {
      v21 = (LPVOID *)*(v21 - 1);
      if ( (unsigned __int64)((char *)v90 - (char *)v21 - 8) > 0x1F )
        goto LABEL_238;
    }
    sub_1E5DD09C290(v21);
  }
  if ( v53 > 0xF )
  {
    v91 = (void *)v101;
    if ( v53 + 1 >= 0x1000 )
    {
      v91 = *(void **)(v101 - 8);
      if ( (unsigned __int64)(v101 - (_QWORD)v91 - 8) > 0x1F )
        goto LABEL_239;
    }
    sub_1E5DD09C290(v91);
  }
  if ( v114 > 0xF )
  {
    v92 = (void *)v112;
    if ( v114 + 1 < 0x1000 || (v92 = *(void **)(v112 - 8), (unsigned __int64)(v112 - (_QWORD)v92 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v92);
      return v52;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_232:
    sub_1E5DCC05CE0();
  }
  return v52;
}

