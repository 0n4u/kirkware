// RVA 0x90F90  EA 0x1E5DCC90F90  size 5253
// name sub_1E5DCC90F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC90F90(__int64 a1)
{
  unsigned int v2; // r13d
  unsigned __int128 *v3; // r8
  void *v4; // rcx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  CHAR *v8; // rbx
  __int64 v9; // rax
  CHAR *v10; // rdi
  __int64 v11; // rax
  CHAR *v12; // r12
  __int64 v13; // rax
  CHAR *v14; // rcx
  __int64 v15; // rax
  CHAR *v16; // rcx
  __int64 v17; // rax
  CHAR *v18; // rcx
  LPSTR v19; // rbx
  DWORD PrivateProfileSectionA; // r14d
  LPSTR v21; // rdi
  __int64 k; // r12
  DWORD v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __m128i v26; // xmm7
  CHAR *i; // rdi
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned __int64 v31; // r8
  _DWORD *v32; // rax
  _DWORD *v33; // rsi
  __int128 *v34; // rbx
  double v35; // xmm0_8
  __int64 v36; // rax
  LPSTR j; // rdi
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  LPVOID *v42; // r15
  char *v43; // r14
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rbx
  float *v47; // rbx
  int v48; // xmm6_4
  int v49; // xmm6_4
  int v50; // xmm6_4
  int v51; // xmm6_4
  char *v52; // rax
  void *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  unsigned __int64 v58; // r8
  __int64 v59; // rcx
  _QWORD *v60; // rax
  _QWORD *m; // r14
  unsigned __int128 v62; // kr00_16
  _QWORD *v63; // rcx
  void *v64; // rbx
  __int64 v65; // rax
  unsigned __int64 v66; // r8
  void *v67; // rcx
  _QWORD *v68; // rbx
  _DWORD *v69; // rax
  _DWORD *v70; // rdi
  int v71; // eax
  bool v72; // si
  _QWORD *v73; // rbx
  CHAR *v74; // rax
  int v75; // eax
  _QWORD *v76; // rax
  void *v77; // rcx
  void *v78; // rcx
  __int64 v79; // rax
  LPSTR n; // rbx
  __int64 v81; // rax
  __int64 v82; // rdi
  __int64 v83; // rdx
  unsigned __int64 v84; // r8
  __int128 *v85; // rcx
  __int128 *v86; // rdx
  void *v87; // rcx
  void *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rax
  CHAR *v91; // rdi
  CHAR *ii; // rbx
  __int64 v93; // rax
  void *v94; // rcx
  __int64 v95; // rax
  CHAR *v96; // rax
  _BYTE *v97; // rdi
  LPSTR v98; // rcx
  LPSTR v99; // rdi
  LPSTR v100; // rbx
  CHAR *v101; // rcx
  void *v102; // rcx
  void *v103; // rcx
  unsigned __int128 v104; // [rsp+30h] [rbp-3D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-3C8h]
  __int128 v106; // [rsp+50h] [rbp-3B8h] BYREF
  __m128i v107; // [rsp+60h] [rbp-3A8h]
  __int128 v108; // [rsp+70h] [rbp-398h] BYREF
  __int128 v109; // [rsp+80h] [rbp-388h]
  LPSTR v110; // [rsp+90h] [rbp-378h]
  CHAR *v111; // [rsp+98h] [rbp-370h]
  __int128 v112; // [rsp+A0h] [rbp-368h] BYREF
  __int128 v113; // [rsp+B0h] [rbp-358h]
  int v114; // [rsp+C0h] [rbp-348h]
  LPSTR v115; // [rsp+C8h] [rbp-340h]
  CHAR *v116; // [rsp+D0h] [rbp-338h]
  CHAR *v117; // [rsp+D8h] [rbp-330h]
  LPSTR lpReturnedString; // [rsp+E0h] [rbp-328h]
  CHAR *v119; // [rsp+E8h] [rbp-320h]
  CHAR *v120; // [rsp+F0h] [rbp-318h]
  LPVOID lpMem[2]; // [rsp+F8h] [rbp-310h] BYREF
  unsigned __int64 v122; // [rsp+108h] [rbp-300h]
  unsigned __int64 v123; // [rsp+110h] [rbp-2F8h]
  __int128 v124; // [rsp+118h] [rbp-2F0h] BYREF
  __m128i v125; // [rsp+128h] [rbp-2E0h]
  __int128 v126; // [rsp+138h] [rbp-2D0h] BYREF
  unsigned __int64 v127; // [rsp+148h] [rbp-2C0h]
  unsigned __int64 v128; // [rsp+150h] [rbp-2B8h]
  __int128 v129; // [rsp+158h] [rbp-2B0h] BYREF
  CHAR *v130; // [rsp+168h] [rbp-2A0h]
  __int128 v131; // [rsp+170h] [rbp-298h] BYREF
  CHAR *v132; // [rsp+180h] [rbp-288h]
  _QWORD v133[2]; // [rsp+188h] [rbp-280h] BYREF
  __int128 v134; // [rsp+198h] [rbp-270h]
  CHAR *v135; // [rsp+1A8h] [rbp-260h]
  __int128 v136; // [rsp+1B0h] [rbp-258h]
  CHAR *v137; // [rsp+1C0h] [rbp-248h]
  __int128 v138; // [rsp+1C8h] [rbp-240h]
  CHAR *v139; // [rsp+1D8h] [rbp-230h]
  __int128 v140; // [rsp+1E0h] [rbp-228h]
  CHAR *v141; // [rsp+1F0h] [rbp-218h]
  _QWORD v142[2]; // [rsp+1F8h] [rbp-210h] BYREF
  _QWORD v143[2]; // [rsp+208h] [rbp-200h] BYREF
  __int128 v144; // [rsp+218h] [rbp-1F0h] BYREF
  __int128 v145; // [rsp+228h] [rbp-1E0h]
  _BYTE v146[24]; // [rsp+238h] [rbp-1D0h] BYREF
  char v147[8]; // [rsp+250h] [rbp-1B8h] BYREF
  LPVOID v148; // [rsp+258h] [rbp-1B0h] BYREF
  char v149[40]; // [rsp+268h] [rbp-1A0h] BYREF
  CHAR FileName[288]; // [rsp+290h] [rbp-178h] BYREF
  DWORD v151; // [rsp+418h] [rbp+10h]
  __int128 *v152; // [rsp+420h] [rbp+18h] BYREF
  int v153; // [rsp+428h] [rbp+20h] BYREF

  LODWORD(v152) = 0;
  sub_1E5DD16B110(FileName, 0, 260);
  v104 = 0;
  *(_QWORD *)&v104 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v104, "C:/secretservice/configs");
  v2 = 2;
  v3 = &v104;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v3 = (unsigned __int128 *)v104;
  sub_1E5DCC8E360((int)FileName, (int)"%s/%s", v3, a1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v104;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v104 - 8);
      if ( (unsigned __int64)(v104 - (_QWORD)v4 - 8) > 0x1F )
      {
LABEL_167:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v107.m128i_i64[0] = 8;
  v107.m128i_i64[1] = 15;
  v106 = 0x3337333738323135uLL;
  v104 = 0;
  si128 = 0u;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( FileName[v6] );
  sub_1E5DCC0CA90((__int64 *)&v104, (__int64)FileName, v6);
  sub_1E5DCC8ECC0((__int64 *)&v104, &v106);
  v131 = 0;
  v132 = nullptr;
  v7 = sub_1E5DD09BEE4(65575);
  if ( !v7 )
  {
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_169:
    sub_1E5DD09D61C("invalid stof argument");
  }
  v8 = (CHAR *)((v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v8 - 1) = v7;
  *(_QWORD *)&v131 = v8;
  v132 = v8 + 0x10000;
  sub_1E5DD16B110(v8, 0, 0x10000);
  *((_QWORD *)&v131 + 1) = v8 + 0x10000;
  v129 = 0;
  v130 = nullptr;
  v9 = sub_1E5DD09BEE4(65575);
  if ( !v9 )
  {
LABEL_166:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_167;
  }
  v10 = (CHAR *)((v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v10 - 1) = v9;
  *(_QWORD *)&v129 = v10;
  v130 = v10 + 0x10000;
  sub_1E5DD16B110(v10, 0, 0x10000);
  *((_QWORD *)&v129 + 1) = v10 + 0x10000;
  v134 = 0;
  v135 = nullptr;
  v11 = sub_1E5DD09BEE4(65575);
  if ( !v11 )
    goto LABEL_189;
  v12 = (CHAR *)((v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v120 = v12;
  *((_QWORD *)v12 - 1) = v11;
  *(_QWORD *)&v134 = v12;
  v111 = v12 + 0x10000;
  v135 = v12 + 0x10000;
  sub_1E5DD16B110(v12, 0, 0x10000);
  *((_QWORD *)&v134 + 1) = v111;
  v136 = 0;
  v137 = nullptr;
  v13 = sub_1E5DD09BEE4(65575);
  if ( !v13 )
    goto LABEL_188;
  v14 = (CHAR *)((v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  lpReturnedString = v14;
  *((_QWORD *)v14 - 1) = v13;
  *(_QWORD *)&v136 = v14;
  v119 = v14 + 0x10000;
  v137 = v14 + 0x10000;
  sub_1E5DD16B110(v14, 0, 0x10000);
  *((_QWORD *)&v136 + 1) = v119;
  v138 = 0;
  v139 = nullptr;
  v15 = sub_1E5DD09BEE4(65575);
  if ( !v15 )
    goto LABEL_187;
  v16 = (CHAR *)((v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v110 = v16;
  *((_QWORD *)v16 - 1) = v15;
  *(_QWORD *)&v138 = v16;
  v117 = v16 + 0x10000;
  v139 = v16 + 0x10000;
  sub_1E5DD16B110(v16, 0, 0x10000);
  *((_QWORD *)&v138 + 1) = v117;
  v140 = 0;
  v141 = nullptr;
  v17 = sub_1E5DD09BEE4(65575);
  if ( !v17 )
    goto LABEL_186;
  v18 = (CHAR *)((v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v115 = v18;
  *((_QWORD *)v18 - 1) = v17;
  *(_QWORD *)&v140 = v18;
  v116 = v18 + 0x10000;
  v141 = v18 + 0x10000;
  sub_1E5DD16B110(v18, 0, 0x10000);
  *((_QWORD *)&v140 + 1) = v116;
  GetPrivateProfileSectionA("b", v8, 0x10000u, FileName);
  GetPrivateProfileSectionA("i", v10, 0x10000u, FileName);
  GetPrivateProfileSectionA("f", v12, (_DWORD)v111 - (_DWORD)v12, FileName);
  v19 = lpReturnedString;
  PrivateProfileSectionA = GetPrivateProfileSectionA(
                             "c",
                             lpReturnedString,
                             (_DWORD)v119 - (_DWORD)lpReturnedString,
                             FileName);
  v21 = v110;
  k = GetPrivateProfileSectionA("m", v110, (_DWORD)v117 - (_DWORD)v110, FileName);
  v23 = GetPrivateProfileSectionA("s", v115, (_DWORD)v116 - (_DWORD)v115, FileName);
  v151 = v23;
  sub_1E5DCC92420(v24, &v131);
  sub_1E5DCC92650(v25, &v129);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v120 != v111 )
  {
    for ( i = v120; *i; i += v36 + 1 )
    {
      v28 = sub_1E5DD0BDD7C(i, 61);
      v29 = v28;
      if ( v28 )
      {
        v106 = 0;
        v107 = 0;
        sub_1E5DCC0CA90((__int64 *)&v106, (__int64)i, v28 - (_QWORD)i);
        v30 = v29 + 1;
        v124 = 0;
        v125 = 0;
        v31 = -1;
        do
          ++v31;
        while ( *(_BYTE *)(v30 + v31) );
        sub_1E5DCC0CA90((__int64 *)&v124, v30, v31);
        v32 = (_DWORD *)sub_1E5DD0C5C70();
        v33 = v32;
        v34 = &v124;
        if ( v125.m128i_i64[1] > 0xFuLL )
          v34 = (__int128 *)v124;
        *v32 = 0;
        v35 = sub_1E5DD0CAFDC(v34, &v152);
        if ( v34 == v152 )
          goto LABEL_169;
        if ( *v33 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2260(&unk_1E5DD76CAF0, v133, &v106) + 48LL) = LODWORD(v35);
        if ( v125.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v124, (void *)v124, v125.m128i_i64[1]);
        v125 = v26;
        LOBYTE(v124) = 0;
        if ( v107.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v106, (void *)v106, v107.m128i_i64[1]);
      }
      v36 = -1;
      do
        ++v36;
      while ( i[v36] );
    }
    v2 = 2;
    v19 = lpReturnedString;
    v21 = v110;
    v23 = v151;
  }
  if ( PrivateProfileSectionA - 1 <= 0xFFFE )
  {
    for ( j = v19; *j; j += v54 + 1 )
    {
      v38 = sub_1E5DD0BDD7C(j, 61);
      v39 = v38;
      if ( v38 )
      {
        v112 = 0;
        v113 = 0;
        sub_1E5DCC0CA90((__int64 *)&v112, (__int64)j, v38 - (_QWORD)j);
        v40 = v39 + 1;
        *(_OWORD *)lpMem = 0;
        v122 = 0;
        v123 = 0;
        v41 = -1;
        do
          ++v41;
        while ( *(_BYTE *)(v40 + v41) );
        sub_1E5DCC0CA90((__int64 *)lpMem, v40, v41);
        v104 = 0;
        si128 = 0u;
        v42 = lpMem;
        v43 = (char *)lpMem[0];
        v44 = v123;
        if ( v123 > 0xF )
          v42 = (LPVOID *)lpMem[0];
        v45 = v122;
        if ( v122 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v122 > 0xF )
        {
          v46 = v122 | 0xF;
          if ( (v122 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v46 < 0x16 )
              v46 = 22;
          }
          else
          {
            v46 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v104 = sub_1E5DCC108E0(v46 + 1);
          si128.m128i_i64[0] = v45;
          si128.m128i_i64[1] = v46;
          sub_1E5DD16B4D0(v104, v42, v45 + 1);
        }
        else
        {
          si128.m128i_i64[0] = v122;
          si128.m128i_i64[1] = 15;
          v104 = *(_OWORD *)v42;
        }
        v47 = sub_1E5DCC8F6C0((__int64)&v104);
        v48 = *(_DWORD *)v47;
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v133, &v112) + 48LL) = v48;
        v49 = *((_DWORD *)v47 + 1);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v143, &v112) + 52LL) = v49;
        v50 = *((_DWORD *)v47 + 2);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v142, &v112) + 56LL) = v50;
        v51 = *((_DWORD *)v47 + 3);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v146, &v112) + 60LL) = v51;
        sub_1E5DD09C290(v47);
        if ( v44 > 0xF )
        {
          v52 = v43;
          if ( v44 + 1 >= 0x1000 )
          {
            v43 = *((char **)v43 - 1);
            if ( (unsigned __int64)(v52 - v43 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_173:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_174:
              sub_1E5DD0C2024(0, 0, 0, 0, v45);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v43);
        }
        if ( *((_QWORD *)&v113 + 1) > 0xFu )
        {
          v53 = (void *)v112;
          if ( (unsigned __int64)(*((_QWORD *)&v113 + 1) + 1LL) >= 0x1000 )
          {
            v53 = *(void **)(v112 - 8);
            if ( (unsigned __int64)(v112 - (_QWORD)v53 - 8) > 0x1F )
              goto LABEL_173;
          }
          sub_1E5DD09C290(v53);
        }
        v5 = -1;
      }
      v54 = -1;
      do
        ++v54;
      while ( j[v54] );
    }
    v2 = 2;
    v21 = v110;
    v23 = v151;
  }
  if ( (unsigned int)(k - 1) <= 0xFFFE )
  {
    for ( k = (__int64)v21; *(_BYTE *)k; k += v79 + 1 )
    {
      v55 = sub_1E5DD0BDD7C(k, 61);
      v56 = v55;
      if ( v55 )
      {
        v108 = 0;
        v109 = 0;
        sub_1E5DCC0CA90((__int64 *)&v108, k, v55 - k);
        v57 = v56 + 1;
        v106 = 0;
        v107 = 0;
        v58 = -1;
        do
          ++v58;
        while ( *(_BYTE *)(v57 + v58) );
        sub_1E5DCC0CA90((__int64 *)&v106, v57, v58);
        sub_1E5DCC92870(v59, &v104, &v106, "|");
        sub_1E5DCC0EFC0((__int64)v147);
        v60 = *((_QWORD **)&v104 + 1);
        v62 = v104;
        v133[0] = v62 >> 64;
        for ( m = (_QWORD *)v62; m != v60; m += 4 )
        {
          if ( m[2] )
          {
            v63 = m;
            if ( m[3] > 0xFu )
              v63 = (_QWORD *)*m;
            v64 = (void *)sub_1E5DD0CD020(v63);
            v65 = sub_1E5DD0CCFF0(v64, ":");
            v112 = 0;
            v45 = 0;
            *(_QWORD *)&v113 = 0;
            v114 = v2 | 1;
            LODWORD(v152) = v2 | 1;
            while ( v65 )
            {
              v144 = 0;
              v145 = 0;
              v66 = -1;
              do
                ++v66;
              while ( *(_BYTE *)(v65 + v66) );
              sub_1E5DCC0CA90((__int64 *)&v144, v65, v66);
              sub_1E5DCC384D0((__int64 *)&v112, &v144);
              if ( *((_QWORD *)&v145 + 1) > 0xFu )
              {
                v67 = (void *)v144;
                if ( (unsigned __int64)(*((_QWORD *)&v145 + 1) + 1LL) >= 0x1000 )
                {
                  v67 = *(void **)(v144 - 8);
                  if ( (unsigned __int64)(v144 - (_QWORD)v67 - 8) > 0x1F )
                    goto LABEL_174;
                }
                sub_1E5DD09C290(v67);
              }
              v65 = sub_1E5DD0CCFF0(0, ":");
            }
            sub_1E5DD0C58E0(v64);
            v68 = (_QWORD *)(v112 + 32);
            v69 = (_DWORD *)sub_1E5DD0C5C70();
            v70 = v69;
            if ( v68[3] > 0xFu )
              v68 = (_QWORD *)*v68;
            *v69 = 0;
            v71 = sub_1E5DD0C6A98(v68, v142, 10);
            if ( v68 == (_QWORD *)v142[0] )
              sub_1E5DD09D61C("invalid stoi argument");
            if ( *v70 == 34 )
              sub_1E5DD09D664("stoi argument out of range");
            v72 = v71 != 0;
            v73 = (_QWORD *)v112;
            v74 = (CHAR *)sub_1E5DD0C5C70();
            v21 = v74;
            if ( v73[3] > 0xFu )
              v73 = (_QWORD *)*v73;
            *(_DWORD *)v74 = 0;
            v75 = sub_1E5DD0C6A98(v73, v143, 10);
            if ( v73 == (_QWORD *)v143[0] )
              sub_1E5DD09D61C("invalid stoi argument");
            if ( *(_DWORD *)v21 == 34 )
              sub_1E5DD09D664("stoi argument out of range");
            v153 = v75;
            *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v147, v146, &v153) + 20LL) = v72;
            v2 = v114 & 0xFFFFFFFE;
            sub_1E5DCC2A450((__int64 *)&v112);
            v60 = (_QWORD *)v133[0];
          }
        }
        v76 = (_QWORD *)sub_1E5DCCD1BA0(&dword_1E5DD3CE940, lpMem, &v108);
        sub_1E5DCCD2A90(*v76 + 48LL, v147);
        sub_1E5DCC0E9C0((__int64)v149);
        sub_1E5DCC0EC70(&v148);
        sub_1E5DCC2A450((__int64 *)&v104);
        if ( v107.m128i_i64[1] > 0xFuLL )
        {
          v77 = (void *)v106;
          if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
          {
            v77 = *(void **)(v106 - 8);
            if ( (unsigned __int64)(v106 - (_QWORD)v77 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_180:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_181:
              sub_1E5DD0C2024(0, 0, 0, 0, v21);
LABEL_182:
              sub_1E5DD0C2024(0, 0, 0, 0, v21);
LABEL_183:
              sub_1E5DD0C2024(0, 0, 0, 0, k);
LABEL_184:
              sub_1E5DD0C2024(0, 0, 0, 0, k);
LABEL_185:
              sub_1E5DD0C2024(0, 0, 0, 0, k);
LABEL_186:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_187:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_188:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_189:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCC92413LL);
            }
          }
          sub_1E5DD09C290(v77);
        }
        v107 = v26;
        LOBYTE(v106) = 0;
        if ( *((_QWORD *)&v109 + 1) > 0xFu )
        {
          v78 = (void *)v108;
          if ( (unsigned __int64)(*((_QWORD *)&v109 + 1) + 1LL) >= 0x1000 )
          {
            v78 = *(void **)(v108 - 8);
            if ( (unsigned __int64)(v108 - (_QWORD)v78 - 8) > 0x1F )
              goto LABEL_180;
          }
          sub_1E5DD09C290(v78);
        }
      }
      v79 = -1;
      do
        ++v79;
      while ( *(_BYTE *)(k + v79) );
    }
    v23 = v151;
  }
  if ( v23 - 1 <= 0xFFFE )
  {
    for ( n = v115; *n; n += v89 + 1 )
    {
      v81 = sub_1E5DD0BDD7C(n, 61);
      v82 = v81;
      if ( v81 )
      {
        v108 = 0;
        v109 = 0;
        sub_1E5DCC0CA90((__int64 *)&v108, (__int64)n, v81 - (_QWORD)n);
        v83 = v82 + 1;
        v126 = 0;
        v21 = nullptr;
        v127 = 0;
        v128 = 0;
        v84 = -1;
        do
          ++v84;
        while ( *(_BYTE *)(v83 + v84) );
        sub_1E5DCC0CA90((__int64 *)&v126, v83, v84);
        v85 = (__int128 *)(*(_QWORD *)sub_1E5DCCD16C0(&unk_1E5DD76E260, lpMem, &v108) + 48LL);
        if ( v85 != &v126 )
        {
          v86 = &v126;
          if ( v128 > 0xF )
            v86 = (__int128 *)v126;
          sub_1E5DCC2A700((__int64)v85, (__int64)v86, v127);
        }
        if ( v128 > 0xF )
        {
          v87 = (void *)v126;
          if ( v128 + 1 >= 0x1000 )
          {
            v87 = *(void **)(v126 - 8);
            if ( (unsigned __int64)(v126 - (_QWORD)v87 - 8) > 0x1F )
              goto LABEL_181;
          }
          sub_1E5DD09C290(v87);
        }
        if ( *((_QWORD *)&v109 + 1) > 0xFu )
        {
          v88 = (void *)v108;
          if ( (unsigned __int64)(*((_QWORD *)&v109 + 1) + 1LL) >= 0x1000 )
          {
            v88 = *(void **)(v108 - 8);
            if ( (unsigned __int64)(v108 - (_QWORD)v88 - 8) > 0x1F )
              goto LABEL_182;
          }
          sub_1E5DD09C290(v88);
        }
      }
      v89 = -1;
      do
        ++v89;
      while ( n[v89] );
    }
  }
  sub_1E5DCC29BF0(&qword_1E5DD76CB80);
  v112 = 0;
  k = 0;
  *(_QWORD *)&v113 = 0;
  v90 = sub_1E5DD09BEE4(65575);
  if ( !v90 )
    goto LABEL_185;
  v91 = (CHAR *)((v90 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v91 - 1) = v90;
  *(_QWORD *)&v112 = v91;
  *(_QWORD *)&v113 = v91 + 0x10000;
  sub_1E5DD16B110(v91, 0, 0x10000);
  *((_QWORD *)&v112 + 1) = v91 + 0x10000;
  GetPrivateProfileSectionA("excluded_entities", v91, 0x10000u, FileName);
  for ( ii = v91; *ii; ii += v95 + 1 )
  {
    v93 = sub_1E5DD0BDD7C(ii, 61);
    if ( v93 )
    {
      v108 = 0;
      v109 = 0;
      sub_1E5DCC0CA90((__int64 *)&v108, (__int64)ii, v93 - (_QWORD)ii);
      sub_1E5DCC2A200(&qword_1E5DD76CB80, (__int64)lpMem, &v108);
      if ( *((_QWORD *)&v109 + 1) > 0xFu )
      {
        v94 = (void *)v108;
        if ( (unsigned __int64)(*((_QWORD *)&v109 + 1) + 1LL) >= 0x1000 )
        {
          v94 = *(void **)(v108 - 8);
          if ( (unsigned __int64)(v108 - (_QWORD)v94 - 8) > 0x1F )
            goto LABEL_183;
        }
        sub_1E5DD09C290(v94);
      }
    }
    v95 = -1;
    do
      ++v95;
    while ( ii[v95] );
  }
  v107.m128i_i64[0] = 8;
  v107.m128i_i64[1] = 15;
  v106 = 0x3337333738323135uLL;
  v108 = 0;
  v109 = 0u;
  do
    ++v5;
  while ( FileName[v5] );
  sub_1E5DCC0CA90((__int64 *)&v108, (__int64)FileName, v5);
  sub_1E5DCC8ECC0((__int64 *)&v108, &v106);
  if ( v91 )
  {
    v96 = v91;
    v97 = *((_BYTE **)v91 - 1);
    if ( (unsigned __int64)(v96 - v97 - 8) > 0x1F )
      goto LABEL_185;
    sub_1E5DD09C290(v97);
  }
  v98 = v115;
  if ( v115 )
  {
    if ( (unsigned __int64)(v116 - v115) >= 0x1000 )
    {
      v98 = *((LPSTR *)v115 - 1);
      if ( (unsigned __int64)(v115 - v98 - 8) > 0x1F )
        goto LABEL_186;
    }
    sub_1E5DD09C290(v98);
  }
  v99 = v110;
  if ( v110 )
  {
    if ( (unsigned __int64)(v117 - v110) >= 0x1000 )
    {
      v99 = *((LPSTR *)v110 - 1);
      if ( (unsigned __int64)(v110 - v99 - 8) > 0x1F )
        goto LABEL_187;
    }
    sub_1E5DD09C290(v99);
  }
  v100 = lpReturnedString;
  if ( lpReturnedString )
  {
    if ( (unsigned __int64)(v119 - lpReturnedString) >= 0x1000 )
    {
      v100 = *((LPSTR *)lpReturnedString - 1);
      if ( (unsigned __int64)(lpReturnedString - v100 - 8) > 0x1F )
        goto LABEL_188;
    }
    sub_1E5DD09C290(v100);
  }
  v101 = v120;
  if ( v120 )
  {
    if ( (unsigned __int64)(v111 - v120) >= 0x1000 )
    {
      v101 = *((CHAR **)v120 - 1);
      if ( (unsigned __int64)(v120 - v101 - 8) > 0x1F )
        goto LABEL_189;
    }
    sub_1E5DD09C290(v101);
  }
  v102 = (void *)v129;
  if ( (_QWORD)v129 )
  {
    if ( (unsigned __int64)&v130[-v129] < 0x1000
      || (v102 = *(void **)(v129 - 8), (unsigned __int64)(v129 - (_QWORD)v102 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v102);
      goto LABEL_161;
    }
    goto LABEL_166;
  }
LABEL_161:
  v103 = (void *)v131;
  if ( (_QWORD)v131 )
  {
    if ( (unsigned __int64)&v132[-v131] >= 0x1000 )
    {
      v103 = *(void **)(v131 - 8);
      if ( (unsigned __int64)(v131 - (_QWORD)v103 - 8) > 0x1F )
        goto LABEL_184;
    }
    sub_1E5DD09C290(v103);
  }
}

