// RVA 0x1281f0  size 4099 B  kind function
// class -
// symbol sub_1E5DCD281F0  category unknown
// body is Hex-Rays output, unmodified: 001281f0.c
// RVA 0x1281F0  EA 0x1E5DCD281F0  size 4099
// name sub_1E5DCD281F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD281F0(_QWORD *a1, _QWORD *a2)
{
  _BYTE *v3; // rax
  size_t v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE *v8; // rdx
  size_t v9; // r8
  __int64 v10; // rax
  _BYTE *v11; // rdx
  size_t v12; // r8
  __int64 v13; // rax
  _BYTE *v14; // rdx
  size_t v15; // r8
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
  size_t v26; // rdx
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
  unsigned __int64 v47; // rbx
  LPVOID *v48; // rax
  LPVOID *v49; // rax
  unsigned int v50; // eax
  __int128 *v51; // rcx
  bool v52; // bl
  unsigned __int64 v53; // r12
  size_t v54; // rcx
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
  _QWORD *v71; // rcx
  unsigned __int64 v72; // rbx
  _QWORD *v73; // r14
  __int64 v74; // rax
  unsigned __int64 v75; // rbx
  __int128 *v76; // rcx
  __int128 *v77; // rax
  _QWORD *v78; // rax
  __int128 *v79; // rdx
  size_t v80; // r8
  int v81; // ebx
  _BOOL8 v82; // rax
  __int128 *v83; // rcx
  unsigned __int64 v84; // rbx
  void *v85; // rcx
  void *v86; // rcx
  void *v87; // rcx
  LPVOID *v88; // rax
  LPVOID *v89; // rax
  void *v90; // rcx
  void *v91; // rcx
  _BYTE v93[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v94; // [rsp+52h] [rbp-AEh] BYREF
  __int128 v95; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v96; // [rsp+70h] [rbp-90h]
  __int128 v97; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v98; // [rsp+90h] [rbp-70h]
  unsigned __int64 v99; // [rsp+98h] [rbp-68h]
  __int128 v100; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v101; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v102; // [rsp+B8h] [rbp-48h]
  __int128 v103; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  LPVOID lpMem[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v106; // [rsp+F0h] [rbp-10h]
  __int64 v107; // [rsp+F8h] [rbp-8h]
  __int128 v108; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v109; // [rsp+110h] [rbp+10h]
  unsigned __int64 v110; // [rsp+118h] [rbp+18h]
  __int128 v111; // [rsp+120h] [rbp+20h] BYREF
  size_t v112; // [rsp+130h] [rbp+30h]
  unsigned __int64 v113; // [rsp+138h] [rbp+38h]
  LPVOID v114[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v115; // [rsp+150h] [rbp+50h]
  __int64 v116; // [rsp+158h] [rbp+58h]
  _QWORD v117[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v118; // [rsp+170h] [rbp+70h]
  unsigned __int64 v119; // [rsp+178h] [rbp+78h]
  __int128 v120; // [rsp+180h] [rbp+80h] BYREF
  __m128i v121; // [rsp+190h] [rbp+90h]
  __m128i v122[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v123[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v124[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v125[2]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v126[4]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v127[2]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v128[160]; // [rsp+250h] [rbp+150h] BYREF
  __int64 (__fastcall **v129)(LPVOID); // [rsp+2F0h] [rbp+1F0h] BYREF
  __m128i v130[2]; // [rsp+350h] [rbp+250h] BYREF
  __m128i v131[2]; // [rsp+370h] [rbp+270h] BYREF
  __m128i v132[2]; // [rsp+390h] [rbp+290h] BYREF
  __m128i v133[6]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char *v135; // [rsp+428h] [rbp+328h] BYREF
  unsigned __int64 v136; // [rsp+430h] [rbp+330h] BYREF
  unsigned __int64 v137; // [rsp+438h] [rbp+338h] BYREF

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
    v111 = 0;
    v112 = 0;
    v113 = 15;
    LOBYTE(v111) = 0;
    goto LABEL_14;
  }
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v9 = -1;
  do
    ++v9;
  while ( v8[v9] );
  std::string::string(&v111, v8, v9);
  v6 = qword_1E5DD3EA888;
LABEL_14:
  if ( !v6 )
  {
LABEL_24:
    v100 = 0;
    v101 = 0;
    v102 = 15;
    LOBYTE(v100) = 0;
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
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v12 = -1;
  do
    ++v12;
  while ( v11[v12] );
  std::string::string(&v100, v11, v12);
  v6 = qword_1E5DD3EA888;
LABEL_25:
  if ( !v6 )
  {
LABEL_35:
    *(_OWORD *)v114 = 0;
    v115 = 0;
    v16 = 15;
    v116 = 15;
    LOBYTE(v114[0]) = 0;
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
  *(_OWORD *)v114 = 0;
  v115 = 0;
  v116 = 0;
  v15 = -1;
  do
    ++v15;
  while ( v14[v15] );
  std::string::string(v114, v14, v15);
  v6 = qword_1E5DD3EA888;
  v16 = v116;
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
    v106 = 0;
    v107 = 0;
    do
      ++v4;
    while ( v18[v4] );
    std::string::string(lpMem, v18, v4);
    v19 = v107;
    v20 = v106;
  }
  else
  {
LABEL_45:
    *(_OWORD *)lpMem = 0;
    v20 = 0;
    v106 = 0;
    v19 = 15;
    v107 = 15;
    LOBYTE(lpMem[0]) = 0;
  }
  v21 = (LPVOID *)v114[0];
  v22 = (LPVOID *)lpMem[0];
  if ( !v112 || !v101 || !v115 || !v20 )
    goto LABEL_213;
  if ( (v20 & 3) != 0 )
  {
    v103 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v103) = 0;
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
    v95 = 0;
    v96.m128i_i64[0] = 0;
    v96.m128i_i64[1] = 15;
    LOBYTE(v95) = 0;
    v26 = 3 * (v20 >> 2) - v23;
    if ( v26 )
    {
      sub_1E5DCC36B40((void **)&v95, v26, 0);
    }
    else
    {
      v96.m128i_i64[0] = 0;
      LOBYTE(v95) = 0;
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
      if ( v27 < v96.m128i_i64[0] )
      {
        v42 = &v95;
        if ( v96.m128i_i64[1] > 0xFuLL )
          v42 = (__int128 *)v95;
        *((_BYTE *)v42 + v27++) = BYTE2(v41);
        if ( v27 < v96.m128i_i64[0] )
        {
          v43 = &v95;
          if ( v96.m128i_i64[1] > 0xFuLL )
            v43 = (__int128 *)v95;
          *((_BYTE *)v43 + v27++) = BYTE1(v41);
          if ( v27 < v96.m128i_i64[0] )
          {
            v44 = &v95;
            if ( v96.m128i_i64[1] > 0xFuLL )
              v44 = (__int128 *)v95;
            *((_BYTE *)v44 + v27++) = v41;
          }
        }
      }
      if ( v28 >= v20 )
      {
        v103 = v95;
        si128 = v96;
        goto LABEL_112;
      }
    }
    v103 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v103) = 0;
    if ( v96.m128i_i64[1] > 0xFuLL )
    {
      v45 = (void *)v95;
      if ( (unsigned __int64)(v96.m128i_i64[1] + 1) >= 0x1000 )
      {
        v45 = *(void **)(v95 - 8);
        if ( (unsigned __int64)(v95 - (_QWORD)v45 - 8) > 0x1F )
          goto LABEL_236;
      }
      operator_delete(v45);
    }
  }
LABEL_112:
  sub_1E5DCC1EB30((__int64)a2, (__int64)&v103);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v46 = (void *)v103;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *(void **)(v103 - 8);
      if ( (unsigned __int64)(v103 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_236;
    }
    operator_delete(v46);
  }
  if ( a2[2] )
  {
    v103 = 0;
    si128.m128i_i64[0] = 0;
    si128.m128i_i64[1] = 15;
    LOBYTE(v103) = 0;
    if ( v115 == 32 )
    {
      sub_1E5DCC36B40((void **)&v103, 0x10u, 0);
      v47 = 0;
      while ( 1 )
      {
        v48 = v114;
        if ( v16 > 0xF )
          v48 = v21;
        v93[0] = *((_BYTE *)v48 + 2 * v47);
        v49 = v114;
        if ( v16 > 0xF )
          v49 = v21;
        v93[1] = *((_BYTE *)v49 + 2 * v47 + 1);
        v94 = 0;
        v135 = nullptr;
        v50 = sub_1E5DD0C6C00(v93, &v135, 16);
        if ( !v135 || v135 != &v94 || v50 > 0xFF )
          break;
        v51 = &v103;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v51 = (__int128 *)v103;
        *((_BYTE *)v51 + v47++) = v50;
        if ( v47 >= 0x10 )
        {
          sub_1E5DCD27480((__int64)v126);
          if ( !v126[2] )
          {
            v52 = 0;
            v53 = v102;
LABEL_206:
            sub_1E5DCC877E0((__int64)v126);
            v5 = si128.m128i_u64[1];
            goto LABEL_209;
          }
          v108 = 0;
          v109 = 0;
          v110 = 15;
          LOBYTE(v108) = 0;
          v54 = v112;
          if ( 0x7FFFFFFFFFFFFFFFLL - v112 < 4 )
            std::_Xlength_error();
          v55 = &v111;
          if ( v113 > 0xF )
            v55 = (__int128 *)v111;
          v120 = 0;
          v121 = 0;
          v56 = v112 + 4;
          v57 = 15;
          v58 = &v120;
          if ( v112 + 4 > 0xF )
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
            v58 = (__int128 *)operator_new(v57 + 1);
            *(_QWORD *)&v120 = v58;
            v54 = v112;
          }
          v121.m128i_i64[0] = v56;
          v121.m128i_i64[1] = v57;
          memmove(v58, v55, v54);
          *(_DWORD *)((char *)v58 + v112) = 1886609966;
          *((_BYTE *)v58 + v56) = 0;
          v59 = &v120;
          if ( v121.m128i_i64[1] > 0xFuLL )
            v59 = (__int128 *)v120;
          *(_QWORD *)&v95 = v59;
          *((_QWORD *)&v95 + 1) = v121.m128i_i64[0];
          sub_1E5DCC881C0(v122, &v95);
          *(_QWORD *)&v95 = "gluapack";
          *((_QWORD *)&v95 + 1) = 8;
          sub_1E5DCC881C0(v125, &v95);
          *(_QWORD *)&v95 = "data";
          *((_QWORD *)&v95 + 1) = 4;
          sub_1E5DCC881C0(v124, &v95);
          *(_QWORD *)&v95 = "download";
          *((_QWORD *)&v95 + 1) = 8;
          sub_1E5DCC881C0(v123, &v95);
          v60 = sub_1E5DCC7B790(v133, v126, v123);
          v61 = sub_1E5DCC7B790(v132, v60, v124);
          v62 = sub_1E5DCC7B790(v131, v61, v125);
          sub_1E5DCC7B790(v130, v62, v122);
          sub_1E5DCC877E0((__int64)v131);
          sub_1E5DCC877E0((__int64)v132);
          sub_1E5DCC877E0((__int64)v133);
          sub_1E5DCC877E0((__int64)v123);
          sub_1E5DCC877E0((__int64)v124);
          sub_1E5DCC877E0((__int64)v125);
          sub_1E5DCC877E0((__int64)v122);
          if ( v121.m128i_i64[1] > 0xFuLL )
          {
            v63 = (void *)v120;
            if ( (unsigned __int64)(v121.m128i_i64[1] + 1) >= 0x1000 )
            {
              v63 = *(void **)(v120 - 8);
              if ( (unsigned __int64)(v120 - (_QWORD)v63 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v63);
          }
          v121 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v120) = 0;
          sub_1E5DCC84EB0((__int64)v127, v130, 32);
          if ( (v128[*(int *)(v127[0] + 4LL)] & 6) != 0
            || (sub_1E5DCCCFCC0((__int64)v127, v64, 2u),
                v65 = sub_1E5DCCCFBE0((__int64)v127, &v95),
                v67 = *v65 + v65[1],
                v67 - 1 > 0x3FFFFFF) )
          {
            *(_QWORD *)((char *)v127 + *(int *)(v127[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
            *(_DWORD *)((char *)&v126[3] + *(int *)(v127[0] + 4LL) + 4) = *(_DWORD *)(v127[0] + 4LL) - 176;
            sub_1E5DCC86680((__int64)v128);
            *(_QWORD *)((char *)v127 + *(int *)(v127[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
            *(_DWORD *)((char *)&v126[3] + *(int *)(v127[0] + 4LL) + 4) = *(_DWORD *)(v127[0] + 4LL) - 24;
            v129 = &std::ios_base::vtable;
            sub_1E5DD0A07C4(&v129);
          }
          else
          {
            sub_1E5DCCCFCC0((__int64)v127, v66, 0);
            if ( v67 > v109 )
            {
              sub_1E5DCC36B40((void **)&v108, v67 - v109, 0);
            }
            else
            {
              v109 = v67;
              v68 = &v108;
              if ( v110 > 0xF )
                v68 = (__int128 *)v108;
              *((_BYTE *)v68 + v67) = 0;
            }
            v69 = &v108;
            if ( v110 > 0xF )
              v69 = (__int128 *)v108;
            sub_1E5DCCCFEC0(v127, (__int64)v69, v67);
            v70 = v127[1] == v67;
            sub_1E5DCC80DA0(v127);
            if ( v70 && v109 )
            {
              sub_1E5DCD279D0((__int64)v117, &v103, &v108);
              if ( v118 <= 0x100 )
              {
                v52 = 0;
                v53 = v102;
                goto LABEL_194;
              }
              v71 = v117;
              if ( v119 > 0xF )
                v71 = (_QWORD *)v117[0];
              v72 = v118 - 256;
              memmove(v71, v71 + 32, v118 - 256 + 1);
              v118 = v72;
              v97 = 0;
              v98 = 0;
              v99 = 15;
              LOBYTE(v97) = 0;
              if ( v72 <= 0xD )
                goto LABEL_189;
              v73 = v117;
              if ( v119 > 0xF )
                v73 = (_QWORD *)v117[0];
              if ( *(_BYTE *)v73 >= 0xE1u )
                goto LABEL_189;
              v74 = *((unsigned __int8 *)v73 + 5);
              v75 = v74
                  | ((*((unsigned __int8 *)v73 + 6) | ((unsigned __int64)*(unsigned __int16 *)((char *)v73 + 7) << 8)) << 8);
              if ( !v75 || v75 > 0x10000000 )
                goto LABEL_189;
              sub_1E5DCC36B40(
                (void **)&v97,
                v74
              | ((*((unsigned __int8 *)v73 + 6) | ((unsigned __int64)*(unsigned __int16 *)((char *)v73 + 7) << 8)) << 8),
                0);
              v136 = v75;
              v137 = v118 - 13;
              v76 = &v97;
              if ( v99 > 0xF )
                LODWORD(v76) = v97;
              if ( (unsigned int)sub_1E5DCD65040(
                                   (_DWORD)v76,
                                   (unsigned int)&v136,
                                   (int)v73 + 13,
                                   (unsigned int)&v137,
                                   (__int64)v73) )
                goto LABEL_189;
              if ( v136 > v98 )
              {
                sub_1E5DCC36B40((void **)&v97, v136 - v98, 0);
              }
              else
              {
                v98 = v136;
                v77 = &v97;
                if ( v99 > 0xF )
                  v77 = (__int128 *)v97;
                *((_BYTE *)v77 + v136) = 0;
              }
              if ( v98 )
              {
                v78 = (_QWORD *)sub_1E5DCD270F0((__int64)v122, (__int64 **)&v97);
                v79 = &v100;
                v53 = v102;
                if ( v102 > 0xF )
                  v79 = (__int128 *)v100;
                v80 = v78[2];
                if ( v78[3] > 0xFu )
                  v78 = (_QWORD *)*v78;
                if ( v80 != v101 )
                {
                  std::string::_Tidy_deallocate((__int64)v122);
                  goto LABEL_190;
                }
                if ( !v80 )
                {
                  std::string::_Tidy_deallocate((__int64)v122);
                  goto LABEL_185;
                }
                v81 = memcmp(v78, v79, v80);
                std::string::_Tidy_deallocate((__int64)v122);
                if ( !v81 )
                {
LABEL_185:
                  if ( v98 >= 2 )
                  {
                    v82 = v98 != 0;
                    v83 = &v97;
                    if ( v99 > 0xF )
                      v83 = (__int128 *)v97;
                    v84 = v98 - v82;
                    memmove(v83, (char *)v83 + v82, v98 - v82 + 1);
                    v98 = v84;
                    v52 = sub_1E5DCD27E30(&v97, (__int64)a1);
                    goto LABEL_191;
                  }
                }
              }
              else
              {
LABEL_189:
                v53 = v102;
              }
LABEL_190:
              v52 = 0;
LABEL_191:
              if ( v99 > 0xF )
                sub_1E5DCC11830((__int64)&v97, (void *)v97, v99);
              v98 = 0;
              v99 = 15;
              LOBYTE(v97) = 0;
LABEL_194:
              if ( v119 > 0xF )
              {
                v85 = (void *)v117[0];
                if ( v119 + 1 >= 0x1000 )
                {
                  v85 = *(void **)(v117[0] - 8LL);
                  if ( (unsigned __int64)(v117[0] - (_QWORD)v85 - 8LL) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v85);
              }
              v118 = 0;
              v119 = 15;
              LOBYTE(v117[0]) = 0;
LABEL_201:
              sub_1E5DCC877E0((__int64)v130);
              if ( v110 > 0xF )
              {
                v86 = (void *)v108;
                if ( v110 + 1 >= 0x1000 )
                {
                  v86 = *(void **)(v108 - 8);
                  if ( (unsigned __int64)(v108 - (_QWORD)v86 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v86);
              }
              v109 = 0;
              v110 = 15;
              LOBYTE(v108) = 0;
              v21 = (LPVOID *)v114[0];
              v16 = v116;
              goto LABEL_206;
            }
          }
          v52 = 0;
          v53 = v102;
          goto LABEL_201;
        }
      }
      v5 = si128.m128i_u64[1];
    }
    v52 = 0;
    v53 = v102;
LABEL_209:
    if ( v5 > 0xF )
    {
      v87 = (void *)v103;
      if ( v5 + 1 < 0x1000 || (v87 = *(void **)(v103 - 8), (unsigned __int64)(v103 - (_QWORD)v87 - 8) <= 0x1F) )
      {
        operator_delete(v87);
        goto LABEL_214;
      }
LABEL_236:
      invalid_parameter_noinfo_noreturn();
    }
  }
  else
  {
LABEL_213:
    v52 = 0;
    v53 = v102;
  }
LABEL_214:
  if ( v19 > 0xF )
  {
    v88 = v22;
    if ( v19 + 1 >= 0x1000 )
    {
      v22 = (LPVOID *)*(v22 - 1);
      if ( (unsigned __int64)((char *)v88 - (char *)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  if ( v16 > 0xF )
  {
    v89 = v21;
    if ( v16 + 1 >= 0x1000 )
    {
      v21 = (LPVOID *)*(v21 - 1);
      if ( (unsigned __int64)((char *)v89 - (char *)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  if ( v53 > 0xF )
  {
    v90 = (void *)v100;
    if ( v53 + 1 >= 0x1000 )
    {
      v90 = *(void **)(v100 - 8);
      if ( (unsigned __int64)(v100 - (_QWORD)v90 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v90);
  }
  if ( v113 > 0xF )
  {
    v91 = (void *)v111;
    if ( v113 + 1 >= 0x1000 )
    {
      v91 = *(void **)(v111 - 8);
      if ( (unsigned __int64)(v111 - (_QWORD)v91 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v91);
  }
  return v52;
}

