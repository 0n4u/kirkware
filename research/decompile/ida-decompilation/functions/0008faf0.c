// RVA 0x8FAF0  EA 0x1E5DCC8FAF0  size 5272
// name sub_1E5DCC8FAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8FAF0(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rax
  _QWORD *v4; // rax
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r8
  __int64 v7; // r15
  __int64 *i; // rbx
  __int64 v9; // rsi
  LPCSTR *v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  __int128 *v13; // r14
  char *v14; // rdi
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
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
  unsigned __int64 v28; // r8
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
  unsigned __int64 v40; // r8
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
  unsigned __int64 *v52; // rax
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
  unsigned __int64 v72; // rbx
  _QWORD *v73; // rax
  unsigned __int64 v74; // rdi
  LPCSTR *v75; // r15
  unsigned __int64 v76; // rax
  __int128 *v77; // r15
  __int64 v78; // rdi
  __int64 v79; // rdi
  void *v80; // rcx
  _BYTE *v81; // rcx
  _QWORD **v82; // rcx
  _QWORD *v83; // rcx
  _QWORD *v84; // rbx
  _QWORD *v85; // r15
  _QWORD *v86; // rdi
  __int64 v87; // rbx
  CHAR *v88; // r9
  unsigned int v89; // r8d
  int v90; // r13d
  __int64 v91; // r9
  unsigned int v92; // ebx
  unsigned __int64 *v93; // rax
  unsigned __int64 *v94; // rax
  LPCSTR v95; // xmm0_8
  __m128i v96; // xmm1
  LPCSTR *v97; // rdx
  CHAR *v98; // rcx
  void *v99; // rcx
  CHAR *v100; // rcx
  void *v101; // rcx
  CHAR *v102; // rcx
  const CHAR *v103; // r8
  const CHAR *v104; // rdx
  CHAR *v105; // rcx
  LPCSTR lpString[2]; // [rsp+30h] [rbp-3A8h] BYREF
  __m128i v107; // [rsp+40h] [rbp-398h]
  LPCSTR lpKeyName[2]; // [rsp+50h] [rbp-388h] BYREF
  __int128 v109; // [rsp+60h] [rbp-378h]
  LPCSTR v110[4]; // [rsp+70h] [rbp-368h] BYREF
  __int128 v111; // [rsp+90h] [rbp-348h] BYREF
  __m128i v112; // [rsp+A0h] [rbp-338h]
  __int128 v113; // [rsp+B0h] [rbp-328h] BYREF
  __int128 v114; // [rsp+C0h] [rbp-318h]
  __int128 v115; // [rsp+D0h] [rbp-308h] BYREF
  __int128 v116; // [rsp+E0h] [rbp-2F8h]
  __int128 v117; // [rsp+F0h] [rbp-2E8h] BYREF
  __int128 v118; // [rsp+100h] [rbp-2D8h]
  __int128 v119; // [rsp+110h] [rbp-2C8h] BYREF
  __int128 v120; // [rsp+120h] [rbp-2B8h]
  __int128 v121; // [rsp+130h] [rbp-2A8h] BYREF
  __int128 v122; // [rsp+140h] [rbp-298h]
  __int128 v123; // [rsp+150h] [rbp-288h] BYREF
  __int128 v124; // [rsp+160h] [rbp-278h]
  LPCSTR v125[2]; // [rsp+170h] [rbp-268h] BYREF
  __m128i v126; // [rsp+180h] [rbp-258h]
  LPCSTR v127[2]; // [rsp+190h] [rbp-248h] BYREF
  __m128i v128; // [rsp+1A0h] [rbp-238h]
  _OWORD v129[2]; // [rsp+1B0h] [rbp-228h] BYREF
  __int128 v130; // [rsp+1D0h] [rbp-208h] BYREF
  __m128i v131; // [rsp+1E0h] [rbp-1F8h]
  LPCSTR v132[2]; // [rsp+1F0h] [rbp-1E8h] BYREF
  unsigned __int64 v133; // [rsp+200h] [rbp-1D8h]
  unsigned __int64 v134; // [rsp+208h] [rbp-1D0h]
  int v135; // [rsp+210h] [rbp-1C8h] BYREF
  LPVOID lpMem[2]; // [rsp+218h] [rbp-1C0h] BYREF
  _BYTE *v137; // [rsp+228h] [rbp-1B0h] BYREF
  __int128 v138; // [rsp+230h] [rbp-1A8h]
  LPCSTR v139; // [rsp+240h] [rbp-198h]
  LPCSTR v140; // [rsp+248h] [rbp-190h]
  _BYTE v141[24]; // [rsp+265h] [rbp-173h] BYREF
  CHAR v142[3]; // [rsp+27Dh] [rbp-15Bh] BYREF
  CHAR FileName[288]; // [rsp+280h] [rbp-158h] BYREF
  LPCSTR *v144; // [rsp+3E8h] [rbp+10h] BYREF
  int *v145; // [rsp+3F0h] [rbp+18h]

  v2 = 0;
  LODWORD(v144) = 0;
  CreateDirectoryA("C:/secretservice", nullptr);
  v3 = sub_1E5DCC8E6F0((__int64)lpKeyName);
  if ( *(_QWORD *)(v3 + 24) > 0xFu )
    v3 = *(_QWORD *)v3;
  CreateDirectoryA((LPCSTR)v3, nullptr);
  sub_1E5DCC10CE0((__int64)lpKeyName);
  sub_1E5DD16B110(FileName, 0, 260);
  v4 = (_QWORD *)sub_1E5DCC8E6F0((__int64)lpKeyName);
  if ( v4[3] > 0xFu )
    v4 = (_QWORD *)*v4;
  sub_1E5DCC8E360((int)FileName, (int)"%s/%s", v4, a1);
  sub_1E5DCC10CE0((__int64)lpKeyName);
  v144 = lpString;
  lpString[1] = nullptr;
  v107.m128i_i64[0] = 8;
  v107.m128i_i64[1] = 15;
  lpString[0] = (LPCSTR)0x3337333738323135LL;
  *(_OWORD *)v125 = 0;
  v126 = 0u;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( FileName[v6] );
  sub_1E5DCC0CA90((__int64 *)v125, (__int64)FileName, v6);
  sub_1E5DCC8ECC0((__int64 *)v125, lpString);
  v7 = qword_1E5DD76E208;
  for ( i = *(__int64 **)qword_1E5DD76E208; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(i + 2));
    LOBYTE(v110[0]) = *((_BYTE *)i + 48);
    v119 = 0;
    v120 = 0;
    v9 = v109;
    v10 = lpKeyName;
    if ( *((_QWORD *)&v109 + 1) > 0xFu )
      v10 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v109 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v109 > 0xF )
    {
      v12 = v109 | 0xF;
      if ( ((unsigned __int64)v109 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v12 < 0x16 )
          v12 = 22;
      }
      else
      {
        v12 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v119 = sub_1E5DCC108E0(v12 + 1);
      *(_QWORD *)&v120 = v9;
      *((_QWORD *)&v120 + 1) = v12;
      sub_1E5DD16B4D0(v119, v10, v9 + 1);
      v11 = *((_QWORD *)&v120 + 1);
      v9 = v120;
    }
    else
    {
      *(_QWORD *)&v120 = v109;
      v11 = 15;
      *((_QWORD *)&v120 + 1) = 15;
      v119 = *(_OWORD *)v10;
    }
    v13 = &v119;
    if ( v11 > 0xF )
      v13 = (__int128 *)v119;
    if ( !v9
      || (v14 = (char *)v13 + v9, v15 = sub_1E5DD09FBB0(v13, (char *)v13 + v9, &unk_1E5DD26308C, 1), (char *)v15 == v14) )
    {
      sub_1E5DCC10CE0((__int64)&v119);
    }
    else
    {
      sub_1E5DCC10CE0((__int64)&v119);
      if ( (__int128 *)v15 == v13 )
        goto LABEL_33;
    }
    v144 = nullptr;
    sub_1E5DD0CD2B8(LOBYTE(v110[0]), &v144, 10);
    *(_OWORD *)lpString = 0;
    v107 = 0;
    v16 = -1;
    do
      ++v16;
    while ( *((_BYTE *)&v144 + v16) );
    sub_1E5DCC0CA90((__int64 *)lpString, (__int64)&v144, v16);
    v17 = (const CHAR *)lpString;
    if ( v107.m128i_i64[1] > 0xFuLL )
      v17 = lpString[0];
    v18 = (const CHAR *)lpKeyName;
    if ( *((_QWORD *)&v109 + 1) > 0xFu )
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
    LODWORD(v110[0]) = *((_DWORD *)j + 12);
    v113 = 0;
    v114 = 0;
    v21 = v109;
    v22 = lpKeyName;
    if ( *((_QWORD *)&v109 + 1) > 0xFu )
      v22 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v109 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v109 > 0xF )
    {
      v24 = v109 | 0xF;
      if ( ((unsigned __int64)v109 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v24 < 0x16 )
          v24 = 22;
      }
      else
      {
        v24 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v113 = sub_1E5DCC108E0(v24 + 1);
      *(_QWORD *)&v114 = v21;
      *((_QWORD *)&v114 + 1) = v24;
      sub_1E5DD16B4D0(v113, v22, v21 + 1);
      v23 = *((_QWORD *)&v114 + 1);
      v21 = v114;
    }
    else
    {
      *(_QWORD *)&v114 = v109;
      v23 = 15;
      *((_QWORD *)&v114 + 1) = 15;
      v113 = *(_OWORD *)v22;
    }
    v25 = &v113;
    if ( v23 > 0xF )
      v25 = (__int128 *)v113;
    if ( !v21
      || (v26 = sub_1E5DD09FBB0(v25, (char *)v25 + v21, &unk_1E5DD26308C, 1),
          v23 = *((_QWORD *)&v114 + 1),
          (__int128 *)v26 == (__int128 *)((char *)v25 + v21)) )
    {
      v27 = -1;
    }
    else
    {
      v27 = v26 - (_QWORD)v25;
    }
    if ( v23 > 0xF )
      sub_1E5DCC11830((__int64)&v113, (void *)v113, v23);
    if ( v27 )
    {
      v111 = 0;
      v112 = 0;
      sub_1E5DD0CD2B8(LODWORD(v110[0]), &v111, 10);
      *(_OWORD *)lpString = 0;
      v107 = 0;
      v28 = -1;
      do
        ++v28;
      while ( *((_BYTE *)&v111 + v28) );
      sub_1E5DCC0CA90((__int64 *)lpString, (__int64)&v111, v28);
      v29 = (const CHAR *)lpString;
      if ( v107.m128i_i64[1] > 0xFuLL )
        v29 = lpString[0];
      v30 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v109 + 1) > 0xFu )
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
    LODWORD(v110[0]) = *((_DWORD *)k + 12);
    v115 = 0;
    v116 = 0;
    v33 = v109;
    v34 = lpKeyName;
    if ( *((_QWORD *)&v109 + 1) > 0xFu )
      v34 = (LPCSTR *)lpKeyName[0];
    if ( (unsigned __int64)v109 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v109 > 0xF )
    {
      v36 = v109 | 0xF;
      if ( ((unsigned __int64)v109 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v36 < 0x16 )
          v36 = 22;
      }
      else
      {
        v36 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v115 = sub_1E5DCC108E0(v36 + 1);
      *(_QWORD *)&v116 = v33;
      *((_QWORD *)&v116 + 1) = v36;
      sub_1E5DD16B4D0(v115, v34, v33 + 1);
      v35 = *((_QWORD *)&v116 + 1);
      v33 = v116;
    }
    else
    {
      *(_QWORD *)&v116 = v109;
      v35 = 15;
      *((_QWORD *)&v116 + 1) = 15;
      v115 = *(_OWORD *)v34;
    }
    v37 = &v115;
    if ( v35 > 0xF )
      v37 = (__int128 *)v115;
    if ( !v33
      || (v38 = sub_1E5DD09FBB0(v37, (char *)v37 + v33, &unk_1E5DD26308C, 1),
          v35 = *((_QWORD *)&v116 + 1),
          (__int128 *)v38 == (__int128 *)((char *)v37 + v33)) )
    {
      v39 = -1;
    }
    else
    {
      v39 = v38 - (_QWORD)v37;
    }
    if ( v35 > 0xF )
      sub_1E5DCC11830((__int64)&v115, (void *)v115, v35);
    if ( v39 )
    {
      *(_OWORD *)v127 = 0;
      v128 = 0;
      memset(v129, 0, sizeof(v129));
      sub_1E5DCC8E360((int)v127, (int)"%f", *(float *)v110);
      *(_OWORD *)lpString = 0;
      v107 = 0;
      v40 = -1;
      do
        ++v40;
      while ( *((_BYTE *)v127 + v40) );
      sub_1E5DCC0CA90((__int64 *)lpString, (__int64)v127, v40);
      v41 = (const CHAR *)lpString;
      if ( v107.m128i_i64[1] > 0xFuLL )
        v41 = lpString[0];
      v42 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v109 + 1) > 0xFu )
        v42 = lpKeyName[0];
      WritePrivateProfileStringA("f", v42, v41, FileName);
      sub_1E5DCC10CE0((__int64)lpString);
    }
    sub_1E5DCC10CE0((__int64)lpKeyName);
  }
  v43 = qword_1E5DD3CE868;
  for ( m = *(__int64 **)qword_1E5DD3CE868; m != (__int64 *)v43; m = (__int64 *)*m )
  {
    sub_1E5DCC0F400((__int64)v127, (__int64)(m + 2));
    v129[0] = *((_OWORD *)m + 3);
    v117 = 0;
    v118 = 0;
    v45 = v128.m128i_i64[0];
    v46 = v127;
    if ( v128.m128i_i64[1] > 0xFuLL )
      v46 = (LPCSTR *)v127[0];
    if ( v128.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      sub_1E5DCC05CE0();
    if ( v128.m128i_i64[0] > 0xFuLL )
    {
      v48 = v128.m128i_i64[0] | 0xF;
      if ( (v128.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v48 < 0x16 )
          v48 = 22;
      }
      else
      {
        v48 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v117 = sub_1E5DCC108E0(v48 + 1);
      *(_QWORD *)&v118 = v45;
      *((_QWORD *)&v118 + 1) = v48;
      sub_1E5DD16B4D0(v117, v46, v45 + 1);
      v47 = *((_QWORD *)&v118 + 1);
      v45 = v118;
    }
    else
    {
      *(_QWORD *)&v118 = v128.m128i_i64[0];
      v47 = 15;
      *((_QWORD *)&v118 + 1) = 15;
      v117 = *(_OWORD *)v46;
    }
    v49 = &v117;
    if ( v47 > 0xF )
      v49 = (__int128 *)v117;
    if ( !v45
      || (v50 = sub_1E5DD09FBB0(v49, (char *)v49 + v45, &unk_1E5DD26308C, 1),
          v47 = *((_QWORD *)&v118 + 1),
          (__int128 *)v50 == (__int128 *)((char *)v49 + v45)) )
    {
      v51 = -1;
    }
    else
    {
      v51 = v50 - (_QWORD)v49;
    }
    if ( v47 > 0xF )
      sub_1E5DCC11830((__int64)&v117, (void *)v117, v47);
    if ( v51 )
    {
      v52 = sub_1E5DCC8F1E0((unsigned __int64 *)lpKeyName, (float *)v129);
      if ( v52[3] > 0xF )
        v52 = (unsigned __int64 *)*v52;
      v53 = (const CHAR *)v127;
      if ( v128.m128i_i64[1] > 0xFuLL )
        v53 = v127[0];
      WritePrivateProfileStringA("c", v53, (LPCSTR)v52, FileName);
      sub_1E5DCC10CE0((__int64)lpKeyName);
    }
    sub_1E5DCC10CE0((__int64)v127);
  }
  v54 = qword_1E5DD76E268;
  v55 = *(_QWORD **)qword_1E5DD76E268;
  while ( 2 )
  {
    if ( v55 != v54 )
    {
      sub_1E5DCC0F400((__int64)lpKeyName, (__int64)(v55 + 2));
      sub_1E5DCC0F400((__int64)v110, (__int64)(v55 + 6));
      v121 = 0;
      v122 = 0;
      v56 = v109;
      v57 = lpKeyName;
      if ( *((_QWORD *)&v109 + 1) > 0xFu )
        v57 = (LPCSTR *)lpKeyName[0];
      if ( (unsigned __int64)v109 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( (unsigned __int64)v109 > 0xF )
      {
        v59 = v109 | 0xF;
        if ( ((unsigned __int64)v109 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v59 < 0x16 )
            v59 = 22;
        }
        else
        {
          v59 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v121 = sub_1E5DCC108E0(v59 + 1);
        *(_QWORD *)&v122 = v56;
        *((_QWORD *)&v122 + 1) = v59;
        sub_1E5DD16B4D0(v121, v57, v56 + 1);
        v58 = *((_QWORD *)&v122 + 1);
        v56 = v122;
      }
      else
      {
        *(_QWORD *)&v122 = v109;
        v58 = 15;
        *((_QWORD *)&v122 + 1) = 15;
        v121 = *(_OWORD *)v57;
      }
      v60 = &v121;
      if ( v58 > 0xF )
        v60 = (__int128 *)v121;
      if ( !v56
        || (v61 = (char *)v60 + v56,
            v62 = sub_1E5DD09FBB0(v60, (char *)v60 + v56, &unk_1E5DD26308C, 1),
            (char *)v62 == v61) )
      {
        sub_1E5DCC10CE0((__int64)&v121);
      }
      else
      {
        sub_1E5DCC10CE0((__int64)&v121);
        if ( (__int128 *)v62 == v60 )
        {
LABEL_143:
          sub_1E5DCC10CE0((__int64)v110);
          sub_1E5DCC10CE0((__int64)lpKeyName);
          v55 = (_QWORD *)*v55;
          continue;
        }
      }
      v63 = (const CHAR *)v110;
      if ( v110[3] > (LPCSTR)0xF )
        v63 = v110[0];
      v64 = (const CHAR *)lpKeyName;
      if ( *((_QWORD *)&v109 + 1) > 0xFu )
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
  v144 = (LPCSTR *)qword_1E5DD3CE948;
  v69 = *(LPCSTR **)qword_1E5DD3CE948;
  v70 = (unsigned __int8)qword_1E5DD3CE948;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( v69 != v68 )
  {
    sub_1E5DCC0F400((__int64)v132, (__int64)(v69 + 2));
    v145 = &v135;
    v135 = *((_DWORD *)v69 + 12);
    v72 = 0;
    lpMem[0] = nullptr;
    lpMem[1] = nullptr;
    v73 = (_QWORD *)sub_1E5DD09BEE4(24);
    *v73 = v73;
    v73[1] = v73;
    lpMem[0] = v73;
    v137 = nullptr;
    v138 = 0;
    v139 = v69[12];
    v140 = v69[13];
    sub_1E5DCC11280((__int64)&v137, (v69[10] - v69[9]) >> 3, (unsigned __int64)v73);
    sub_1E5DCCD38B0(&v135, *(_QWORD *)v69[7]);
    v123 = 0;
    v124 = 0;
    v74 = v133;
    v75 = v132;
    if ( v134 > 0xF )
      v75 = (LPCSTR *)v132[0];
    if ( v133 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v133 > 0xF )
    {
      v72 = v133 | 0xF;
      if ( (v133 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v72 < 0x16 )
          v72 = 22;
      }
      else
      {
        v72 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v123 = sub_1E5DCC108E0(v72 + 1);
      *(_QWORD *)&v124 = v74;
      *((_QWORD *)&v124 + 1) = v72;
      sub_1E5DD16B4D0(v123, v75, v74 + 1);
      v76 = *((_QWORD *)&v124 + 1);
      v74 = v124;
    }
    else
    {
      *(_QWORD *)&v124 = v133;
      v76 = 15;
      *((_QWORD *)&v124 + 1) = 15;
      v123 = *(_OWORD *)v75;
    }
    v77 = &v123;
    if ( v76 > 0xF )
      v77 = (__int128 *)v123;
    if ( !v74
      || (v72 = (unsigned __int64)v77 + v74,
          v78 = sub_1E5DD09FBB0(v77, (char *)v77 + v74, &unk_1E5DD26308C, 1),
          v76 = *((_QWORD *)&v124 + 1),
          v78 == v72) )
    {
      v79 = -1;
    }
    else
    {
      v79 = v78 - (_QWORD)v77;
    }
    if ( v76 > 0xF )
    {
      v80 = (void *)v123;
      if ( v76 + 1 >= 0x1000 )
      {
        v80 = *(void **)(v123 - 8);
        if ( (unsigned __int64)(v123 - (_QWORD)v80 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_236:
          sub_1E5DD0C2024(0, 0, 0, 0, v79);
LABEL_237:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
LABEL_238:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
LABEL_239:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
LABEL_240:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
LABEL_241:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
LABEL_242:
          sub_1E5DD0C2024(0, 0, 0, 0, v72);
          JUMPOUT(0x1E5DCC90F86LL);
        }
      }
      sub_1E5DD09C290(v80);
    }
    if ( v79 )
    {
      *(_OWORD *)v125 = 0;
      v126 = si128;
      LOBYTE(v125[0]) = 0;
      v85 = lpMem[0];
      v86 = *(_QWORD **)lpMem[0];
      v72 = 0;
      while ( v86 != v85 )
      {
        v87 = v86[2];
        v88 = v142;
        v89 = BYTE4(v87);
        do
        {
          *--v88 = v89 % 0xA + 48;
          v89 /= 0xAu;
        }
        while ( v89 );
        *(_OWORD *)lpString = 0;
        v107 = 0;
        if ( v88 == v142 )
        {
          v107 = si128;
          LOBYTE(lpString[0]) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)lpString, (__int64)v88, v142 - v88);
        }
        v90 = v2 | 0x18;
        v91 = (__int64)v141;
        if ( (int)v87 >= 0 )
        {
          do
          {
            *(_BYTE *)--v91 = (unsigned int)v87 % 0xA + 48;
            LODWORD(v87) = (unsigned int)v87 / 0xA;
          }
          while ( (_DWORD)v87 );
        }
        else
        {
          v92 = -(int)v87;
          do
          {
            *(_BYTE *)--v91 = v92 % 0xA + 48;
            v92 /= 0xAu;
          }
          while ( v92 );
          *(_BYTE *)--v91 = 45;
        }
        v130 = 0;
        v131 = 0;
        if ( (_BYTE *)v91 == v141 )
        {
          v131 = si128;
          LOBYTE(v130) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)&v130, v91, (unsigned __int64)&v141[-v91]);
        }
        v93 = sub_1E5DCC2A7F0((unsigned __int64 *)&v130, (__int64)":", 1u);
        *(_OWORD *)lpKeyName = *(_OWORD *)v93;
        v109 = *((_OWORD *)v93 + 1);
        *(_BYTE *)v93 = 0;
        v72 = 0;
        v93[2] = 0;
        v93[3] = 15;
        sub_1E5DCC62CC0((unsigned __int64 *)&v111, v70, lpKeyName, lpString);
        v94 = sub_1E5DCC2A7F0((unsigned __int64 *)&v111, (__int64)"|", 1u);
        *(_OWORD *)v127 = *(_OWORD *)v94;
        v95 = v127[0];
        v128 = *((__m128i *)v94 + 1);
        v96 = v128;
        *(_BYTE *)v94 = 0;
        v94[2] = 0;
        v94[3] = 15;
        v2 = v90 | 0x67;
        v97 = v127;
        if ( _mm_srli_si128(v96, 8).m128i_u64[0] > 0xF )
          v97 = (LPCSTR *)v95;
        sub_1E5DCC2A7F0((unsigned __int64 *)v125, (__int64)v97, v96.m128i_u64[0]);
        if ( v128.m128i_i64[1] > 0xFuLL )
        {
          v98 = (CHAR *)v127[0];
          if ( (unsigned __int64)(v128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v98 = *((CHAR **)v127[0] - 1);
            if ( (unsigned __int64)(v127[0] - (LPCSTR)v98 - 8) > 0x1F )
              goto LABEL_237;
          }
          sub_1E5DD09C290(v98);
        }
        if ( v112.m128i_i64[1] > 0xFuLL )
        {
          v99 = (void *)v111;
          if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
          {
            v99 = *(void **)(v111 - 8);
            if ( (unsigned __int64)(v111 - (_QWORD)v99 - 8) > 0x1F )
              goto LABEL_238;
          }
          sub_1E5DD09C290(v99);
        }
        v112 = si128;
        LOBYTE(v111) = 0;
        if ( *((_QWORD *)&v109 + 1) > 0xFu )
        {
          v100 = (CHAR *)lpKeyName[0];
          if ( (unsigned __int64)(*((_QWORD *)&v109 + 1) + 1LL) >= 0x1000 )
          {
            v100 = *((CHAR **)lpKeyName[0] - 1);
            if ( (unsigned __int64)(lpKeyName[0] - (LPCSTR)v100 - 8) > 0x1F )
              goto LABEL_239;
          }
          sub_1E5DD09C290(v100);
        }
        if ( v131.m128i_i64[1] > 0xFuLL )
        {
          v101 = (void *)v130;
          if ( (unsigned __int64)(v131.m128i_i64[1] + 1) >= 0x1000 )
          {
            v101 = *(void **)(v130 - 8);
            if ( (unsigned __int64)(v130 - (_QWORD)v101 - 8) > 0x1F )
              goto LABEL_240;
          }
          sub_1E5DD09C290(v101);
        }
        v131 = si128;
        LOBYTE(v130) = 0;
        if ( v107.m128i_i64[1] > 0xFuLL )
        {
          v102 = (CHAR *)lpString[0];
          if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
          {
            v102 = *((CHAR **)lpString[0] - 1);
            if ( (unsigned __int64)(lpString[0] - (LPCSTR)v102 - 8) > 0x1F )
              goto LABEL_241;
          }
          sub_1E5DD09C290(v102);
        }
        v86 = (_QWORD *)*v86;
      }
      v103 = (const CHAR *)v125;
      if ( v126.m128i_i64[1] > 0xFuLL )
        v103 = v125[0];
      v104 = (const CHAR *)v132;
      if ( v134 > 0xF )
        v104 = v132[0];
      WritePrivateProfileStringA("m", v104, v103, FileName);
      if ( v126.m128i_i64[1] > 0xFuLL )
      {
        v105 = (CHAR *)v125[0];
        if ( (unsigned __int64)(v126.m128i_i64[1] + 1) >= 0x1000 )
        {
          v105 = *((CHAR **)v125[0] - 1);
          if ( (unsigned __int64)(v125[0] - (LPCSTR)v105 - 8) > 0x1F )
            goto LABEL_242;
        }
        sub_1E5DD09C290(v105);
      }
      sub_1E5DCC0E9C0((__int64)&v137);
      sub_1E5DCC0EC70(lpMem);
    }
    else
    {
      v81 = v137;
      if ( v137 )
      {
        if ( ((*((_QWORD *)&v138 + 1) - (_QWORD)v137) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
        {
          v81 = *((_BYTE **)v137 - 1);
          if ( (unsigned __int64)(v137 - v81 - 8) > 0x1F )
            goto LABEL_236;
        }
        sub_1E5DD09C290(v81);
        v137 = nullptr;
        v138 = 0;
      }
      v82 = (_QWORD **)lpMem[0];
      **((_QWORD **)lpMem[0] + 1) = 0;
      v83 = *v82;
      if ( v83 )
      {
        do
        {
          v84 = (_QWORD *)*v83;
          sub_1E5DD09C290(v83);
          v83 = v84;
        }
        while ( v84 );
      }
      sub_1E5DD09C290(lpMem[0]);
    }
    sub_1E5DCC10CE0((__int64)v132);
    v69 = (LPCSTR *)*v69;
    v68 = v144;
  }
  v144 = lpString;
  lpString[1] = nullptr;
  v107.m128i_i64[0] = 8;
  v107.m128i_i64[1] = 15;
  lpString[0] = (LPCSTR)0x3337333738323135LL;
  v111 = 0;
  v112 = 0u;
  do
    ++v5;
  while ( FileName[v5] );
  sub_1E5DCC0CA90((__int64 *)&v111, (__int64)FileName, v5);
  sub_1E5DCC8ECC0((__int64 *)&v111, lpString);
}

