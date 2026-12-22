// RVA 0x8FAF0  EA 0x1E5DCC8FAF0  size 5272
// name sub_1E5DCC8FAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8FAF0(const char *a1)
{
  int v2; // r13d
  __int64 v3; // rax
  __int64 v4; // rax
  size_t v5; // r12
  size_t v6; // r8
  __int64 v7; // r15
  __int64 *i; // rbx
  __int64 v9; // rsi
  LPCSTR *v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  __int128 *v13; // r14
  char *v14; // rdi
  __int64 traits; // rsi
  size_t v16; // r8
  const CHAR *v17; // r8
  const CHAR *v18; // rdx
  __int64 v19; // r15
  __int64 *j; // rbx
  __int64 v21; // rsi
  LPCSTR *v22; // r14
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdi
  __int128 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rsi
  size_t v28; // r8
  const CHAR *v29; // r8
  const CHAR *v30; // rdx
  __int64 v31; // r15
  __int64 *k; // rbx
  __int64 v33; // rsi
  LPCSTR *v34; // r14
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdi
  __int128 *v37; // r14
  __int64 v38; // rax
  __int64 v39; // rsi
  size_t v40; // r8
  const CHAR *v41; // r8
  const CHAR *v42; // rdx
  __int64 v43; // r15
  __int64 *m; // rbx
  __int64 v45; // rsi
  LPCSTR *v46; // r14
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rdi
  __int128 *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rsi
  char *v52; // rax
  const CHAR *v53; // rdx
  _QWORD *v54; // r15
  _QWORD *v55; // rbx
  __int64 v56; // rsi
  LPCSTR *v57; // r14
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rdi
  __int128 *v60; // r14
  char *v61; // rdi
  __int64 v62; // rsi
  const CHAR *v63; // r8
  const CHAR *v64; // rdx
  __int64 v65; // rdi
  _QWORD *n; // rbx
  const CHAR *v67; // rdx
  LPCSTR *v68; // rax
  LPCSTR *v69; // rsi
  unsigned __int8 v70; // r14
  __m128i si128; // xmm6
  _QWORD *v72; // rax
  unsigned __int64 v73; // rdi
  LPCSTR *v74; // r15
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rbx
  __int128 *v77; // r15
  char *v78; // rbx
  __int64 v79; // rdi
  __int64 v80; // rdi
  void *v81; // rcx
  _BYTE *v82; // rcx
  _QWORD **v83; // rcx
  _QWORD *v84; // rcx
  _QWORD *v85; // rbx
  _QWORD *v86; // r15
  _QWORD *ii; // rdi
  __int64 v88; // rbx
  _BYTE *v89; // r9
  unsigned int v90; // r8d
  int v91; // r13d
  _BYTE *v92; // r9
  unsigned int v93; // ebx
  _QWORD *v94; // rax
  __m128i *v95; // rax
  LPCSTR v96; // xmm0_8
  __m128i v97; // xmm1
  LPCSTR *v98; // rdx
  CHAR *v99; // rcx
  void *v100; // rcx
  CHAR *v101; // rcx
  void *v102; // rcx
  CHAR *v103; // rcx
  const CHAR *v104; // r8
  const CHAR *v105; // rdx
  CHAR *v106; // rcx
  LPCSTR lpString[2]; // [rsp+30h] [rbp-3A8h] BYREF
  __m128i v108; // [rsp+40h] [rbp-398h]
  LPCSTR lpKeyName[2]; // [rsp+50h] [rbp-388h] BYREF
  __int128 v110; // [rsp+60h] [rbp-378h]
  LPCSTR v111[4]; // [rsp+70h] [rbp-368h] BYREF
  __int128 v112; // [rsp+90h] [rbp-348h] BYREF
  __m128i v113; // [rsp+A0h] [rbp-338h]
  __int128 v114; // [rsp+B0h] [rbp-328h] BYREF
  __int128 v115; // [rsp+C0h] [rbp-318h]
  __int128 v116; // [rsp+D0h] [rbp-308h] BYREF
  __int128 v117; // [rsp+E0h] [rbp-2F8h]
  __int128 v118; // [rsp+F0h] [rbp-2E8h] BYREF
  __int128 v119; // [rsp+100h] [rbp-2D8h]
  __int128 v120; // [rsp+110h] [rbp-2C8h] BYREF
  __int128 v121; // [rsp+120h] [rbp-2B8h]
  __int128 v122; // [rsp+130h] [rbp-2A8h] BYREF
  __int128 v123; // [rsp+140h] [rbp-298h]
  __int128 v124; // [rsp+150h] [rbp-288h] BYREF
  __int128 v125; // [rsp+160h] [rbp-278h]
  LPCSTR v126[2]; // [rsp+170h] [rbp-268h] BYREF
  __m128i v127; // [rsp+180h] [rbp-258h]
  LPCSTR v128[2]; // [rsp+190h] [rbp-248h] BYREF
  __m128i v129; // [rsp+1A0h] [rbp-238h]
  _OWORD v130[2]; // [rsp+1B0h] [rbp-228h] BYREF
  __int128 v131; // [rsp+1D0h] [rbp-208h] BYREF
  __m128i v132; // [rsp+1E0h] [rbp-1F8h]
  LPCSTR v133[2]; // [rsp+1F0h] [rbp-1E8h] BYREF
  unsigned __int64 v134; // [rsp+200h] [rbp-1D8h]
  unsigned __int64 v135; // [rsp+208h] [rbp-1D0h]
  int v136; // [rsp+210h] [rbp-1C8h] BYREF
  LPVOID lpMem[2]; // [rsp+218h] [rbp-1C0h] BYREF
  _BYTE *v138; // [rsp+228h] [rbp-1B0h] BYREF
  __int128 v139; // [rsp+230h] [rbp-1A8h]
  LPCSTR v140; // [rsp+240h] [rbp-198h]
  LPCSTR v141; // [rsp+248h] [rbp-190h]
  _BYTE v142[24]; // [rsp+265h] [rbp-173h] BYREF
  _BYTE v143[3]; // [rsp+27Dh] [rbp-15Bh] BYREF
  CHAR FileName[288]; // [rsp+280h] [rbp-158h] BYREF
  LPCSTR *v145; // [rsp+3E8h] [rbp+10h] BYREF
  int *v146; // [rsp+3F0h] [rbp+18h]

  v2 = 0;
  LODWORD(v145) = 0;
  CreateDirectoryA("C:/secretservice", nullptr);
  v3 = sub_1E5DCC8E6F0((__int64)lpKeyName);
  if ( *(_QWORD *)(v3 + 24) > 0xFu )
    v3 = *(_QWORD *)v3;
  CreateDirectoryA((LPCSTR)v3, nullptr);
  sub_1E5DCC10CE0((__int64)lpKeyName);
  memset(FileName, 0, 0x104u);
  v4 = sub_1E5DCC8E6F0((__int64)lpKeyName);
  if ( *(_QWORD *)(v4 + 24) > 0xFu )
    v4 = *(_QWORD *)v4;
  sub_1E5DCC8E360(FileName, "%s/%s", (const char *)v4, a1);
  sub_1E5DCC10CE0((__int64)lpKeyName);
  v145 = lpString;
  lpString[1] = nullptr;
  v108.m128i_i64[0] = 8;
  v108.m128i_i64[1] = 15;
  lpString[0] = (LPCSTR)0x3337333738323135LL;
  *(_OWORD *)v126 = 0;
  v127 = 0u;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( FileName[v6] );
  sub_1E5DCC0CA90(v126, FileName, v6);
  sub_1E5DCC8ECC0((__int64 *)v126, lpString);
  v7 = qword_1E5DD76E208;
  for ( i = *(__int64 **)qword_1E5DD76E208; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(i + 2));
    LOBYTE(v111[0]) = *((_BYTE *)i + 48);
    v120 = 0;
    v121 = 0;
    v9 = v110;
    v10 = lpKeyName;
    if ( *((_QWORD *)&v110 + 1) > 0xFu )
      v10 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v110 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v110 > 0xF )
    {
      v12 = v110 | 0xF;
      if ( ((unsigned __int64)v110 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v12 < 0x16 )
          v12 = 22;
      }
      else
      {
        v12 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v120 = sub_1E5DCC108E0(v12 + 1);
      *(_QWORD *)&v121 = v9;
      *((_QWORD *)&v121 + 1) = v12;
      memcpy((void *)v120, v10, v9 + 1);
      v11 = *((_QWORD *)&v121 + 1);
      v9 = v121;
    }
    else
    {
      *(_QWORD *)&v121 = v110;
      v11 = 15;
      *((_QWORD *)&v121 + 1) = 15;
      v120 = *(_OWORD *)v10;
    }
    v13 = &v120;
    if ( v11 > 0xF )
      v13 = (__int128 *)v120;
    if ( !v9
      || (v14 = (char *)v13 + v9,
          traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                     v13,
                     (char *)v13 + v9,
                     &unk_1E5DD26308C,
                     1),
          (char *)traits == v14) )
    {
      sub_1E5DCC10CE0((__int64)&v120);
    }
    else
    {
      sub_1E5DCC10CE0((__int64)&v120);
      if ( (__int128 *)traits == v13 )
        goto LABEL_33;
    }
    v145 = nullptr;
    unknown_libname_822(LOBYTE(v111[0]), &v145, 10);
    *(_OWORD *)lpString = 0;
    v108 = 0;
    v16 = -1;
    do
      ++v16;
    while ( *((_BYTE *)&v145 + v16) );
    sub_1E5DCC0CA90(lpString, &v145, v16);
    v17 = (const CHAR *)lpString;
    if ( v108.m128i_i64[1] > 0xFuLL )
      v17 = lpString[0];
    v18 = (const CHAR *)lpKeyName;
    if ( *((_QWORD *)&v110 + 1) > 0xFu )
      v18 = lpKeyName[0];
    WritePrivateProfileStringA("b", v18, v17, FileName);
    sub_1E5DCC10CE0((__int64)lpString);
LABEL_33:
    sub_1E5DCC10CE0((__int64)lpKeyName);
  }
  v19 = qword_1E5DD76CA78;
  for ( j = *(__int64 **)qword_1E5DD76CA78; j != (__int64 *)v19; j = (__int64 *)*j )
  {
    sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(j + 2));
    LODWORD(v111[0]) = *((_DWORD *)j + 12);
    v114 = 0;
    v115 = 0;
    v21 = v110;
    v22 = lpKeyName;
    if ( *((_QWORD *)&v110 + 1) > 0xFu )
      v22 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v110 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v110 > 0xF )
    {
      v24 = v110 | 0xF;
      if ( ((unsigned __int64)v110 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v24 < 0x16 )
          v24 = 22;
      }
      else
      {
        v24 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v114 = sub_1E5DCC108E0(v24 + 1);
      *(_QWORD *)&v115 = v21;
      *((_QWORD *)&v115 + 1) = v24;
      memcpy((void *)v114, v22, v21 + 1);
      v23 = *((_QWORD *)&v115 + 1);
      v21 = v115;
    }
    else
    {
      *(_QWORD *)&v115 = v110;
      v23 = 15;
      *((_QWORD *)&v115 + 1) = 15;
      v114 = *(_OWORD *)v22;
    }
    v25 = &v114;
    if ( v23 > 0xF )
      v25 = (__int128 *)v114;
    if ( !v21
      || (v26 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v25,
                  (char *)v25 + v21,
                  &unk_1E5DD26308C,
                  1),
          v23 = *((_QWORD *)&v115 + 1),
          (__int128 *)v26 == (__int128 *)((char *)v25 + v21)) )
    {
      v27 = -1;
    }
    else
    {
      v27 = v26 - (_QWORD)v25;
    }
    if ( v23 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v114, (void *)v114, v23);
    if ( v27 )
    {
      v112 = 0;
      v113 = 0;
      unknown_libname_822(LODWORD(v111[0]), &v112, 10);
      *(_OWORD *)lpString = 0;
      v108 = 0;
      v28 = -1;
      do
        ++v28;
      while ( *((_BYTE *)&v112 + v28) );
      sub_1E5DCC0CA90(lpString, &v112, v28);
      v29 = (const CHAR *)lpString;
      if ( v108.m128i_i64[1] > 0xFuLL )
        v29 = lpString[0];
      v30 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v110 + 1) > 0xFu )
        v30 = lpKeyName[0];
      WritePrivateProfileStringA("i", v30, v29, FileName);
      sub_1E5DCC10CE0((__int64)lpString);
    }
    sub_1E5DCC10CE0((__int64)lpKeyName);
  }
  v31 = qword_1E5DD76CAF8;
  for ( k = *(__int64 **)qword_1E5DD76CAF8; k != (__int64 *)v31; k = (__int64 *)*k )
  {
    sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(k + 2));
    LODWORD(v111[0]) = *((_DWORD *)k + 12);
    v116 = 0;
    v117 = 0;
    v33 = v110;
    v34 = lpKeyName;
    if ( *((_QWORD *)&v110 + 1) > 0xFu )
      v34 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v110 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v110 > 0xF )
    {
      v36 = v110 | 0xF;
      if ( ((unsigned __int64)v110 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v36 < 0x16 )
          v36 = 22;
      }
      else
      {
        v36 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v116 = sub_1E5DCC108E0(v36 + 1);
      *(_QWORD *)&v117 = v33;
      *((_QWORD *)&v117 + 1) = v36;
      memcpy((void *)v116, v34, v33 + 1);
      v35 = *((_QWORD *)&v117 + 1);
      v33 = v117;
    }
    else
    {
      *(_QWORD *)&v117 = v110;
      v35 = 15;
      *((_QWORD *)&v117 + 1) = 15;
      v116 = *(_OWORD *)v34;
    }
    v37 = &v116;
    if ( v35 > 0xF )
      v37 = (__int128 *)v116;
    if ( !v33
      || (v38 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v37,
                  (char *)v37 + v33,
                  &unk_1E5DD26308C,
                  1),
          v35 = *((_QWORD *)&v117 + 1),
          (__int128 *)v38 == (__int128 *)((char *)v37 + v33)) )
    {
      v39 = -1;
    }
    else
    {
      v39 = v38 - (_QWORD)v37;
    }
    if ( v35 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v116, (void *)v116, v35);
    if ( v39 )
    {
      *(_OWORD *)v128 = 0;
      v129 = 0;
      memset(v130, 0, sizeof(v130));
      sub_1E5DCC8E360((char *)v128, "%f", *(float *)v111);
      *(_OWORD *)lpString = 0;
      v108 = 0;
      v40 = -1;
      do
        ++v40;
      while ( *((_BYTE *)v128 + v40) );
      sub_1E5DCC0CA90(lpString, v128, v40);
      v41 = (const CHAR *)lpString;
      if ( v108.m128i_i64[1] > 0xFuLL )
        v41 = lpString[0];
      v42 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v110 + 1) > 0xFu )
        v42 = lpKeyName[0];
      WritePrivateProfileStringA("f", v42, v41, FileName);
      sub_1E5DCC10CE0((__int64)lpString);
    }
    sub_1E5DCC10CE0((__int64)lpKeyName);
  }
  v43 = qword_1E5DD3CE868;
  for ( m = *(__int64 **)qword_1E5DD3CE868; m != (__int64 *)v43; m = (__int64 *)*m )
  {
    sub_1E5DCC0F400((__int64)v128, (__int64)(m + 2));
    v130[0] = *((_OWORD *)m + 3);
    v118 = 0;
    v119 = 0;
    v45 = v129.m128i_i64[0];
    v46 = v128;
    if ( v129.m128i_i64[1] > 0xFuLL )
      v46 = (LPCSTR *)v128[0];
    if ( v129.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      sub_1E5DCC05CE0();
    if ( v129.m128i_i64[0] > 0xFuLL )
    {
      v48 = v129.m128i_i64[0] | 0xF;
      if ( (v129.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v48 < 0x16 )
          v48 = 22;
      }
      else
      {
        v48 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v118 = sub_1E5DCC108E0(v48 + 1);
      *(_QWORD *)&v119 = v45;
      *((_QWORD *)&v119 + 1) = v48;
      memcpy((void *)v118, v46, v45 + 1);
      v47 = *((_QWORD *)&v119 + 1);
      v45 = v119;
    }
    else
    {
      *(_QWORD *)&v119 = v129.m128i_i64[0];
      v47 = 15;
      *((_QWORD *)&v119 + 1) = 15;
      v118 = *(_OWORD *)v46;
    }
    v49 = &v118;
    if ( v47 > 0xF )
      v49 = (__int128 *)v118;
    if ( !v45
      || (v50 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v49,
                  (char *)v49 + v45,
                  &unk_1E5DD26308C,
                  1),
          v47 = *((_QWORD *)&v119 + 1),
          (__int128 *)v50 == (__int128 *)((char *)v49 + v45)) )
    {
      v51 = -1;
    }
    else
    {
      v51 = v50 - (_QWORD)v49;
    }
    if ( v47 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v118, (void *)v118, v47);
    if ( v51 )
    {
      v52 = sub_1E5DCC8F1E0((char *)lpKeyName, (float *)v130);
      if ( *((_QWORD *)v52 + 3) > 0xFu )
        v52 = *(char **)v52;
      v53 = (const CHAR *)v128;
      if ( v129.m128i_i64[1] > 0xFuLL )
        v53 = v128[0];
      WritePrivateProfileStringA("c", v53, v52, FileName);
      sub_1E5DCC10CE0((__int64)lpKeyName);
    }
    sub_1E5DCC10CE0((__int64)v128);
  }
  v54 = qword_1E5DD76E268;
  v55 = *(_QWORD **)qword_1E5DD76E268;
  while ( 2 )
  {
    if ( v55 != v54 )
    {
      sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(v55 + 2));
      sub_1E5DCC0F400((__int64)v111, (__int64)(v55 + 6));
      v122 = 0;
      v123 = 0;
      v56 = v110;
      v57 = lpKeyName;
      if ( *((_QWORD *)&v110 + 1) > 0xFu )
        v57 = (LPCSTR *)lpKeyName[0];
      if ( (unsigned __int64)v110 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( (unsigned __int64)v110 > 0xF )
      {
        v59 = v110 | 0xF;
        if ( ((unsigned __int64)v110 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v59 < 0x16 )
            v59 = 22;
        }
        else
        {
          v59 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v122 = sub_1E5DCC108E0(v59 + 1);
        *(_QWORD *)&v123 = v56;
        *((_QWORD *)&v123 + 1) = v59;
        memcpy((void *)v122, v57, v56 + 1);
        v58 = *((_QWORD *)&v123 + 1);
        v56 = v123;
      }
      else
      {
        *(_QWORD *)&v123 = v110;
        v58 = 15;
        *((_QWORD *)&v123 + 1) = 15;
        v122 = *(_OWORD *)v57;
      }
      v60 = &v122;
      if ( v58 > 0xF )
        v60 = (__int128 *)v122;
      if ( !v56
        || (v61 = (char *)v60 + v56,
            v62 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                    v60,
                    (char *)v60 + v56,
                    &unk_1E5DD26308C,
                    1),
            (char *)v62 == v61) )
      {
        sub_1E5DCC10CE0((__int64)&v122);
      }
      else
      {
        sub_1E5DCC10CE0((__int64)&v122);
        if ( (__int128 *)v62 == v60 )
        {
LABEL_143:
          sub_1E5DCC10CE0((__int64)v111);
          sub_1E5DCC10CE0((__int64)lpKeyName);
          v55 = (_QWORD *)*v55;
          continue;
        }
      }
      v63 = (const CHAR *)v111;
      if ( v111[3] > (LPCSTR)0xF )
        v63 = v111[0];
      v64 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v110 + 1) > 0xFu )
        v64 = lpKeyName[0];
      WritePrivateProfileStringA("s", v64, v63, FileName);
      goto LABEL_143;
    }
    break;
  }
  v65 = qword_1E5DD76CB88;
  for ( n = *(_QWORD **)qword_1E5DD76CB88; n != (_QWORD *)v65; n = (_QWORD *)*n )
  {
    v67 = (const CHAR *)(n + 2);
    if ( n[5] > 0xFu )
      v67 = *(const CHAR **)v67;
    WritePrivateProfileStringA("excluded_entities", v67, "1", FileName);
  }
  v68 = (LPCSTR *)qword_1E5DD3CE948;
  v145 = (LPCSTR *)qword_1E5DD3CE948;
  v69 = *(LPCSTR **)qword_1E5DD3CE948;
  v70 = (unsigned __int8)qword_1E5DD3CE948;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( v69 != v68 )
  {
    sub_1E5DCC0F400((__int64)v133, (__int64)(v69 + 2));
    v146 = &v136;
    v136 = *((_DWORD *)v69 + 12);
    lpMem[0] = nullptr;
    lpMem[1] = nullptr;
    v72 = operator new(0x18u);
    *v72 = v72;
    v72[1] = v72;
    lpMem[0] = v72;
    v138 = nullptr;
    v139 = 0;
    v140 = v69[12];
    v141 = v69[13];
    sub_1E5DCC11280((__int64)&v138, (v69[10] - v69[9]) >> 3, (unsigned __int64)v72);
    sub_1E5DCCD38B0(&v136, *(_QWORD *)v69[7]);
    v124 = 0;
    v125 = 0;
    v73 = v134;
    v74 = v133;
    if ( v135 > 0xF )
      v74 = (LPCSTR *)v133[0];
    if ( v134 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v134 > 0xF )
    {
      v76 = v134 | 0xF;
      if ( (v134 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v76 < 0x16 )
          v76 = 22;
      }
      else
      {
        v76 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v124 = sub_1E5DCC108E0(v76 + 1);
      *(_QWORD *)&v125 = v73;
      *((_QWORD *)&v125 + 1) = v76;
      memcpy((void *)v124, v74, v73 + 1);
      v75 = *((_QWORD *)&v125 + 1);
      v73 = v125;
    }
    else
    {
      *(_QWORD *)&v125 = v134;
      v75 = 15;
      *((_QWORD *)&v125 + 1) = 15;
      v124 = *(_OWORD *)v74;
    }
    v77 = &v124;
    if ( v75 > 0xF )
      v77 = (__int128 *)v124;
    if ( !v73
      || (v78 = (char *)v77 + v73,
          v79 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v77,
                  (char *)v77 + v73,
                  &unk_1E5DD26308C,
                  1),
          v75 = *((_QWORD *)&v125 + 1),
          (char *)v79 == v78) )
    {
      v80 = -1;
    }
    else
    {
      v80 = v79 - (_QWORD)v77;
    }
    if ( v75 > 0xF )
    {
      v81 = (void *)v124;
      if ( v75 + 1 >= 0x1000 )
      {
        v81 = *(void **)(v124 - 8);
        if ( (unsigned __int64)(v124 - (_QWORD)v81 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v81);
    }
    if ( v80 )
    {
      *(_OWORD *)v126 = 0;
      v127 = si128;
      LOBYTE(v126[0]) = 0;
      v86 = lpMem[0];
      for ( ii = *(_QWORD **)lpMem[0]; ii != v86; ii = (_QWORD *)*ii )
      {
        v88 = ii[2];
        v89 = v143;
        v90 = BYTE4(v88);
        do
        {
          *--v89 = v90 % 0xA + 48;
          v90 /= 0xAu;
        }
        while ( v90 );
        *(_OWORD *)lpString = 0;
        v108 = 0;
        if ( v89 == v143 )
        {
          v108 = si128;
          LOBYTE(lpString[0]) = 0;
        }
        else
        {
          sub_1E5DCC0CA90(lpString, v89, v143 - v89);
        }
        v91 = v2 | 0x18;
        v92 = v142;
        if ( (int)v88 >= 0 )
        {
          do
          {
            *--v92 = (unsigned int)v88 % 0xA + 48;
            LODWORD(v88) = (unsigned int)v88 / 0xA;
          }
          while ( (_DWORD)v88 );
        }
        else
        {
          v93 = -(int)v88;
          do
          {
            *--v92 = v93 % 0xA + 48;
            v93 /= 0xAu;
          }
          while ( v93 );
          *--v92 = 45;
        }
        v131 = 0;
        v132 = 0;
        if ( v92 == v142 )
        {
          v132 = si128;
          LOBYTE(v131) = 0;
        }
        else
        {
          sub_1E5DCC0CA90(&v131, v92, v142 - v92);
        }
        v94 = sub_1E5DCC2A7F0(&v131, (void *)":", 1u);
        *(_OWORD *)lpKeyName = *(_OWORD *)v94;
        v110 = *((_OWORD *)v94 + 1);
        *(_BYTE *)v94 = 0;
        v94[2] = 0;
        v94[3] = 15;
        sub_1E5DCC62CC0((char *)&v112, v70, lpKeyName, lpString);
        v95 = (__m128i *)sub_1E5DCC2A7F0(&v112, "|", 1u);
        *(__m128i *)v128 = *v95;
        v96 = v128[0];
        v129 = v95[1];
        v97 = v129;
        v95->m128i_i8[0] = 0;
        v95[1].m128i_i64[0] = 0;
        v95[1].m128i_i64[1] = 15;
        v2 = v91 | 0x67;
        v98 = v128;
        if ( _mm_srli_si128(v97, 8).m128i_u64[0] > 0xF )
          v98 = (LPCSTR *)v96;
        sub_1E5DCC2A7F0(v126, v98, v97.m128i_u64[0]);
        if ( v129.m128i_i64[1] > 0xFuLL )
        {
          v99 = (CHAR *)v128[0];
          if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
          {
            v99 = *((CHAR **)v128[0] - 1);
            if ( (unsigned __int64)(v128[0] - (LPCSTR)v99 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v99);
        }
        if ( v113.m128i_i64[1] > 0xFuLL )
        {
          v100 = (void *)v112;
          if ( (unsigned __int64)(v113.m128i_i64[1] + 1) >= 0x1000 )
          {
            v100 = *(void **)(v112 - 8);
            if ( (unsigned __int64)(v112 - (_QWORD)v100 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v100);
        }
        v113 = si128;
        LOBYTE(v112) = 0;
        if ( *((_QWORD *)&v110 + 1) > 0xFu )
        {
          v101 = (CHAR *)lpKeyName[0];
          if ( (unsigned __int64)(*((_QWORD *)&v110 + 1) + 1LL) >= 0x1000 )
          {
            v101 = *((CHAR **)lpKeyName[0] - 1);
            if ( (unsigned __int64)(lpKeyName[0] - (LPCSTR)v101 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v101);
        }
        if ( v132.m128i_i64[1] > 0xFuLL )
        {
          v102 = (void *)v131;
          if ( (unsigned __int64)(v132.m128i_i64[1] + 1) >= 0x1000 )
          {
            v102 = *(void **)(v131 - 8);
            if ( (unsigned __int64)(v131 - (_QWORD)v102 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v102);
        }
        v132 = si128;
        LOBYTE(v131) = 0;
        if ( v108.m128i_i64[1] > 0xFuLL )
        {
          v103 = (CHAR *)lpString[0];
          if ( (unsigned __int64)(v108.m128i_i64[1] + 1) >= 0x1000 )
          {
            v103 = *((CHAR **)lpString[0] - 1);
            if ( (unsigned __int64)(lpString[0] - (LPCSTR)v103 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v103);
        }
      }
      v104 = (const CHAR *)v126;
      if ( v127.m128i_i64[1] > 0xFuLL )
        v104 = v126[0];
      v105 = (const CHAR *)v133;
      if ( v135 > 0xF )
        v105 = v133[0];
      WritePrivateProfileStringA("m", v105, v104, FileName);
      if ( v127.m128i_i64[1] > 0xFuLL )
      {
        v106 = (CHAR *)v126[0];
        if ( (unsigned __int64)(v127.m128i_i64[1] + 1) >= 0x1000 )
        {
          v106 = *((CHAR **)v126[0] - 1);
          if ( (unsigned __int64)(v126[0] - (LPCSTR)v106 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v106);
      }
      sub_1E5DCC0E9C0((__int64)&v138);
      sub_1E5DCC0EC70(lpMem);
    }
    else
    {
      v82 = v138;
      if ( v138 )
      {
        if ( ((*((_QWORD *)&v139 + 1) - (_QWORD)v138) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
        {
          v82 = *((_BYTE **)v138 - 1);
          if ( (unsigned __int64)(v138 - v82 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v82);
        v138 = nullptr;
        v139 = 0;
      }
      v83 = (_QWORD **)lpMem[0];
      **((_QWORD **)lpMem[0] + 1) = 0;
      v84 = *v83;
      if ( v84 )
      {
        do
        {
          v85 = (_QWORD *)*v84;
          j_j_j__free_base(v84);
          v84 = v85;
        }
        while ( v85 );
      }
      j_j_j__free_base(lpMem[0]);
    }
    sub_1E5DCC10CE0((__int64)v133);
    v69 = (LPCSTR *)*v69;
    v68 = v145;
  }
  v145 = lpString;
  lpString[1] = nullptr;
  v108.m128i_i64[0] = 8;
  v108.m128i_i64[1] = 15;
  lpString[0] = (LPCSTR)0x3337333738323135LL;
  v112 = 0;
  v113 = 0u;
  do
    ++v5;
  while ( FileName[v5] );
  sub_1E5DCC0CA90(&v112, FileName, v5);
  sub_1E5DCC8ECC0((__int64 *)&v112, lpString);
}

