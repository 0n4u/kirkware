// RVA 0x90F90  EA 0x1E5DCC90F90  size 5253
// name sub_1E5DCC90F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC90F90(const char *a1)
{
  unsigned int v2; // r13d
  const char *v3; // r8
  void *v4; // rcx
  size_t v5; // r15
  size_t v6; // r8
  void *v7; // rax
  char *v8; // rbx
  void *v9; // rax
  char *v10; // rdi
  void *v11; // rax
  char *v12; // r12
  void *v13; // rax
  CHAR *v14; // rcx
  void *v15; // rax
  CHAR *v16; // rcx
  void *v17; // rax
  CHAR *v18; // rcx
  LPSTR v19; // rbx
  DWORD PrivateProfileSectionA; // r14d
  LPSTR v21; // rdi
  DWORD v22; // r12d
  DWORD v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __m128i v26; // xmm7
  char *i; // rdi
  char *v28; // rax
  char *v29; // rbx
  _BYTE *v30; // rdx
  size_t v31; // r8
  int *v32; // rax
  int *v33; // rsi
  __int128 *v34; // rbx
  double v35; // xmm0_8
  __int64 v36; // rax
  const char *j; // rdi
  char *v38; // rax
  char *v39; // rbx
  _BYTE *v40; // rdx
  size_t v41; // r8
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
  char *v53; // rcx
  __int64 v54; // rax
  const char *k; // r12
  char *v56; // rax
  char *v57; // rbx
  _BYTE *v58; // rdx
  size_t v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 m; // r14
  unsigned __int128 v63; // kr00_16
  const char *v64; // rcx
  char *v65; // rbx
  char *v66; // rax
  size_t v67; // r8
  void *v68; // rcx
  char *v69; // rbx
  int *v70; // rax
  int *v71; // rdi
  int v72; // eax
  bool v73; // si
  char *v74; // rbx
  int *v75; // rax
  int *v76; // rdi
  int v77; // eax
  _QWORD *v78; // rax
  void *v79; // rcx
  void *v80; // rcx
  __int64 v81; // rax
  const char *n; // rbx
  char *v83; // rax
  char *v84; // rdi
  _BYTE *v85; // rdx
  size_t v86; // r8
  void **v87; // rcx
  __int128 *v88; // rdx
  void *v89; // rcx
  void *v90; // rcx
  __int64 v91; // rax
  void *v92; // rax
  char *v93; // rdi
  const char *ii; // rbx
  char *v95; // rax
  void *v96; // rcx
  __int64 v97; // rax
  char *v98; // rax
  void *v99; // rdi
  LPSTR v100; // rcx
  LPSTR v101; // rdi
  LPSTR v102; // rbx
  char *v103; // rcx
  void *v104; // rcx
  void *v105; // rcx
  unsigned __int128 v106; // [rsp+30h] [rbp-3D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-3C8h]
  __int128 v108; // [rsp+50h] [rbp-3B8h] BYREF
  __m128i v109; // [rsp+60h] [rbp-3A8h]
  __int128 v110; // [rsp+70h] [rbp-398h] BYREF
  __int128 v111; // [rsp+80h] [rbp-388h]
  LPSTR v112; // [rsp+90h] [rbp-378h]
  char *v113; // [rsp+98h] [rbp-370h]
  char *String[2]; // [rsp+A0h] [rbp-368h] BYREF
  __int128 v115; // [rsp+B0h] [rbp-358h]
  int v116; // [rsp+C0h] [rbp-348h]
  LPSTR v117; // [rsp+C8h] [rbp-340h]
  CHAR *v118; // [rsp+D0h] [rbp-338h]
  CHAR *v119; // [rsp+D8h] [rbp-330h]
  LPSTR lpReturnedString; // [rsp+E0h] [rbp-328h]
  CHAR *v121; // [rsp+E8h] [rbp-320h]
  char *Str; // [rsp+F0h] [rbp-318h]
  LPVOID lpMem[2]; // [rsp+F8h] [rbp-310h] BYREF
  unsigned __int64 v124; // [rsp+108h] [rbp-300h]
  unsigned __int64 v125; // [rsp+110h] [rbp-2F8h]
  __int128 v126; // [rsp+118h] [rbp-2F0h] BYREF
  __m128i v127; // [rsp+128h] [rbp-2E0h]
  __int128 v128; // [rsp+138h] [rbp-2D0h] BYREF
  size_t v129; // [rsp+148h] [rbp-2C0h]
  unsigned __int64 v130; // [rsp+150h] [rbp-2B8h]
  __int128 v131; // [rsp+158h] [rbp-2B0h] BYREF
  char *v132; // [rsp+168h] [rbp-2A0h]
  __int128 v133; // [rsp+170h] [rbp-298h] BYREF
  char *v134; // [rsp+180h] [rbp-288h]
  _QWORD v135[2]; // [rsp+188h] [rbp-280h] BYREF
  __int128 v136; // [rsp+198h] [rbp-270h]
  char *v137; // [rsp+1A8h] [rbp-260h]
  __int128 v138; // [rsp+1B0h] [rbp-258h]
  CHAR *v139; // [rsp+1C0h] [rbp-248h]
  __int128 v140; // [rsp+1C8h] [rbp-240h]
  CHAR *v141; // [rsp+1D8h] [rbp-230h]
  __int128 v142; // [rsp+1E0h] [rbp-228h]
  CHAR *v143; // [rsp+1F0h] [rbp-218h]
  char *EndPtr[2]; // [rsp+1F8h] [rbp-210h] BYREF
  char *v145[2]; // [rsp+208h] [rbp-200h] BYREF
  __int128 v146; // [rsp+218h] [rbp-1F0h] BYREF
  __int128 v147; // [rsp+228h] [rbp-1E0h]
  _BYTE v148[24]; // [rsp+238h] [rbp-1D0h] BYREF
  char v149[8]; // [rsp+250h] [rbp-1B8h] BYREF
  LPVOID v150; // [rsp+258h] [rbp-1B0h] BYREF
  char v151[40]; // [rsp+268h] [rbp-1A0h] BYREF
  CHAR FileName[288]; // [rsp+290h] [rbp-178h] BYREF
  DWORD v153; // [rsp+418h] [rbp+10h]
  __int128 *v154; // [rsp+420h] [rbp+18h] BYREF
  int v155; // [rsp+428h] [rbp+20h] BYREF

  LODWORD(v154) = 0;
  memset(FileName, 0, 0x104u);
  v106 = 0;
  *(_QWORD *)&v106 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v106, "C:/secretservice/configs");
  v2 = 2;
  v3 = (const char *)&v106;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v3 = (const char *)v106;
  sub_1E5DCC8E360(FileName, "%s/%s", v3, a1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v106;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v106 - 8);
      if ( (unsigned __int64)(v106 - (_QWORD)v4 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v4);
  }
  v109.m128i_i64[0] = 8;
  v109.m128i_i64[1] = 15;
  v108 = 0x3337333738323135uLL;
  v106 = 0;
  si128 = 0u;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( FileName[v6] );
  sub_1E5DCC0CA90(&v106, FileName, v6);
  sub_1E5DCC8ECC0((__int64 *)&v106, &v108);
  v133 = 0;
  v134 = nullptr;
  v7 = operator new(0x10027u);
  if ( !v7 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  v8 = (char *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v8 - 1) = v7;
  *(_QWORD *)&v133 = v8;
  v134 = v8 + 0x10000;
  memset(v8, 0, 0x10000u);
  *((_QWORD *)&v133 + 1) = v8 + 0x10000;
  v131 = 0;
  v132 = nullptr;
  v9 = operator new(0x10027u);
  if ( !v9 )
    goto LABEL_166;
  v10 = (char *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v10 - 1) = v9;
  *(_QWORD *)&v131 = v10;
  v132 = v10 + 0x10000;
  memset(v10, 0, 0x10000u);
  *((_QWORD *)&v131 + 1) = v10 + 0x10000;
  v136 = 0;
  v137 = nullptr;
  v11 = operator new(0x10027u);
  if ( !v11 )
    goto LABEL_189;
  v12 = (char *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  Str = v12;
  *((_QWORD *)v12 - 1) = v11;
  *(_QWORD *)&v136 = v12;
  v113 = v12 + 0x10000;
  v137 = v12 + 0x10000;
  memset(v12, 0, 0x10000u);
  *((_QWORD *)&v136 + 1) = v113;
  v138 = 0;
  v139 = nullptr;
  v13 = operator new(0x10027u);
  if ( !v13 )
    goto LABEL_188;
  v14 = (CHAR *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  lpReturnedString = v14;
  *((_QWORD *)v14 - 1) = v13;
  *(_QWORD *)&v138 = v14;
  v121 = v14 + 0x10000;
  v139 = v14 + 0x10000;
  memset(v14, 0, 0x10000u);
  *((_QWORD *)&v138 + 1) = v121;
  v140 = 0;
  v141 = nullptr;
  v15 = operator new(0x10027u);
  if ( !v15 )
    goto LABEL_187;
  v16 = (CHAR *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v112 = v16;
  *((_QWORD *)v16 - 1) = v15;
  *(_QWORD *)&v140 = v16;
  v119 = v16 + 0x10000;
  v141 = v16 + 0x10000;
  memset(v16, 0, 0x10000u);
  *((_QWORD *)&v140 + 1) = v119;
  v142 = 0;
  v143 = nullptr;
  v17 = operator new(0x10027u);
  if ( !v17 )
    goto LABEL_186;
  v18 = (CHAR *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v117 = v18;
  *((_QWORD *)v18 - 1) = v17;
  *(_QWORD *)&v142 = v18;
  v118 = v18 + 0x10000;
  v143 = v18 + 0x10000;
  memset(v18, 0, 0x10000u);
  *((_QWORD *)&v142 + 1) = v118;
  GetPrivateProfileSectionA("b", v8, 0x10000u, FileName);
  GetPrivateProfileSectionA("i", v10, 0x10000u, FileName);
  GetPrivateProfileSectionA("f", v12, (_DWORD)v113 - (_DWORD)v12, FileName);
  v19 = lpReturnedString;
  PrivateProfileSectionA = GetPrivateProfileSectionA(
                             "c",
                             lpReturnedString,
                             (_DWORD)v121 - (_DWORD)lpReturnedString,
                             FileName);
  v21 = v112;
  v22 = GetPrivateProfileSectionA("m", v112, (_DWORD)v119 - (_DWORD)v112, FileName);
  v23 = GetPrivateProfileSectionA("s", v117, (_DWORD)v118 - (_DWORD)v117, FileName);
  v153 = v23;
  sub_1E5DCC92420(v24, &v133);
  sub_1E5DCC92650(v25, &v131);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( Str != v113 )
  {
    for ( i = Str; *i; i += v36 + 1 )
    {
      v28 = strchr(i, 61);
      v29 = v28;
      if ( v28 )
      {
        v108 = 0;
        v109 = 0;
        sub_1E5DCC0CA90(&v108, i, v28 - i);
        v30 = v29 + 1;
        v126 = 0;
        v127 = 0;
        v31 = -1;
        do
          ++v31;
        while ( v30[v31] );
        sub_1E5DCC0CA90(&v126, v30, v31);
        v32 = errno();
        v33 = v32;
        v34 = &v126;
        if ( v127.m128i_i64[1] > 0xFuLL )
          v34 = (__int128 *)v126;
        *v32 = 0;
        v35 = boost::math::tools::evaluate_polynomial<20,double,double>(v34, &v154);
        if ( v34 == v154 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v33 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2260(&unk_1E5DD76CAF0, v135, &v108) + 48LL) = LODWORD(v35);
        if ( v127.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v126, (void *)v126, v127.m128i_i64[1]);
        v127 = v26;
        LOBYTE(v126) = 0;
        if ( v109.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v108, (void *)v108, v109.m128i_i64[1]);
      }
      v36 = -1;
      do
        ++v36;
      while ( i[v36] );
    }
    v2 = 2;
    v19 = lpReturnedString;
    v21 = v112;
    v23 = v153;
  }
  if ( PrivateProfileSectionA - 1 <= 0xFFFE )
  {
    for ( j = v19; *j; j += v54 + 1 )
    {
      v38 = strchr(j, 61);
      v39 = v38;
      if ( v38 )
      {
        *(_OWORD *)String = 0;
        v115 = 0;
        sub_1E5DCC0CA90(String, j, v38 - j);
        v40 = v39 + 1;
        *(_OWORD *)lpMem = 0;
        v124 = 0;
        v125 = 0;
        v41 = -1;
        do
          ++v41;
        while ( v40[v41] );
        sub_1E5DCC0CA90(lpMem, v40, v41);
        v106 = 0;
        si128 = 0u;
        v42 = lpMem;
        v43 = (char *)lpMem[0];
        v44 = v125;
        if ( v125 > 0xF )
          v42 = (LPVOID *)lpMem[0];
        v45 = v124;
        if ( v124 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v124 > 0xF )
        {
          v46 = v124 | 0xF;
          if ( (v124 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v46 < 0x16 )
              v46 = 22;
          }
          else
          {
            v46 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v106 = sub_1E5DCC108E0(v46 + 1);
          si128.m128i_i64[0] = v45;
          si128.m128i_i64[1] = v46;
          memcpy((void *)v106, v42, v45 + 1);
        }
        else
        {
          si128.m128i_i64[0] = v124;
          si128.m128i_i64[1] = 15;
          v106 = *(_OWORD *)v42;
        }
        v47 = sub_1E5DCC8F6C0((__int64)&v106);
        v48 = *(_DWORD *)v47;
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v135, String) + 48LL) = v48;
        v49 = *((_DWORD *)v47 + 1);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v145, String) + 52LL) = v49;
        v50 = *((_DWORD *)v47 + 2);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, EndPtr, String) + 56LL) = v50;
        v51 = *((_DWORD *)v47 + 3);
        *(_DWORD *)(*(_QWORD *)sub_1E5DCCD2020(&dword_1E5DD3CE860, v148, String) + 60LL) = v51;
        j_j_j__free_base(v47);
        if ( v44 > 0xF )
        {
          v52 = v43;
          if ( v44 + 1 >= 0x1000 )
          {
            v43 = *((char **)v43 - 1);
            if ( (unsigned __int64)(v52 - v43 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v43);
        }
        if ( *((_QWORD *)&v115 + 1) > 0xFu )
        {
          v53 = String[0];
          if ( (unsigned __int64)(*((_QWORD *)&v115 + 1) + 1LL) >= 0x1000 )
          {
            v53 = *((char **)String[0] - 1);
            if ( (unsigned __int64)(String[0] - v53 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v53);
        }
        v5 = -1;
      }
      v54 = -1;
      do
        ++v54;
      while ( j[v54] );
    }
    v2 = 2;
    v21 = v112;
    v23 = v153;
  }
  if ( v22 - 1 <= 0xFFFE )
  {
    for ( k = v21; *k; k += v81 + 1 )
    {
      v56 = strchr(k, 61);
      v57 = v56;
      if ( v56 )
      {
        v110 = 0;
        v111 = 0;
        sub_1E5DCC0CA90(&v110, k, v56 - k);
        v58 = v57 + 1;
        v108 = 0;
        v109 = 0;
        v59 = -1;
        do
          ++v59;
        while ( v58[v59] );
        sub_1E5DCC0CA90(&v108, v58, v59);
        sub_1E5DCC92870(v60, &v106, &v108, "|");
        sub_1E5DCC0EFC0((__int64)v149);
        v61 = *((_QWORD *)&v106 + 1);
        v63 = v106;
        v135[0] = v63 >> 64;
        for ( m = v63; m != v61; m += 32 )
        {
          if ( *(_QWORD *)(m + 16) )
          {
            v64 = (const char *)m;
            if ( *(_QWORD *)(m + 24) > 0xFu )
              v64 = *(const char **)m;
            v65 = strdup(v64);
            v66 = strtok(v65, ":");
            *(_OWORD *)String = 0;
            *(_QWORD *)&v115 = 0;
            v116 = v2 | 1;
            LODWORD(v154) = v2 | 1;
            while ( v66 )
            {
              v146 = 0;
              v147 = 0;
              v67 = -1;
              do
                ++v67;
              while ( v66[v67] );
              sub_1E5DCC0CA90(&v146, v66, v67);
              sub_1E5DCC384D0((__int64 *)String, &v146);
              if ( *((_QWORD *)&v147 + 1) > 0xFu )
              {
                v68 = (void *)v146;
                if ( (unsigned __int64)(*((_QWORD *)&v147 + 1) + 1LL) >= 0x1000 )
                {
                  v68 = *(void **)(v146 - 8);
                  if ( (unsigned __int64)(v146 - (_QWORD)v68 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v68);
              }
              v66 = strtok(nullptr, ":");
            }
            j__free_base(v65);
            v69 = String[0] + 32;
            v70 = errno();
            v71 = v70;
            if ( *((_QWORD *)v69 + 3) > 0xFu )
              v69 = *(char **)v69;
            *v70 = 0;
            v72 = strtol(v69, EndPtr, 10);
            if ( v69 == EndPtr[0] )
              std::_Xinvalid_argument("invalid stoi argument");
            if ( *v71 == 34 )
              std::_Xinvalid_argument("stoi argument out of range");
            v73 = v72 != 0;
            v74 = String[0];
            v75 = errno();
            v76 = v75;
            if ( *((_QWORD *)v74 + 3) > 0xFu )
              v74 = *(char **)v74;
            *v75 = 0;
            v77 = strtol(v74, v145, 10);
            if ( v74 == v145[0] )
              std::_Xinvalid_argument("invalid stoi argument");
            if ( *v76 == 34 )
              std::_Xinvalid_argument("stoi argument out of range");
            v155 = v77;
            *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v149, v148, &v155) + 20LL) = v73;
            v2 = v116 & 0xFFFFFFFE;
            sub_1E5DCC2A450((__int64 *)String);
            v61 = v135[0];
          }
        }
        v78 = (_QWORD *)sub_1E5DCCD1BA0(&dword_1E5DD3CE940, lpMem, &v110);
        sub_1E5DCCD2A90(*v78 + 48LL, v149);
        sub_1E5DCC0E9C0((__int64)v151);
        sub_1E5DCC0EC70(&v150);
        sub_1E5DCC2A450((__int64 *)&v106);
        if ( v109.m128i_i64[1] > 0xFuLL )
        {
          v79 = (void *)v108;
          if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
          {
            v79 = *(void **)(v108 - 8);
            if ( (unsigned __int64)(v108 - (_QWORD)v79 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v79);
        }
        v109 = v26;
        LOBYTE(v108) = 0;
        if ( *((_QWORD *)&v111 + 1) > 0xFu )
        {
          v80 = (void *)v110;
          if ( (unsigned __int64)(*((_QWORD *)&v111 + 1) + 1LL) >= 0x1000 )
          {
            v80 = *(void **)(v110 - 8);
            if ( (unsigned __int64)(v110 - (_QWORD)v80 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v80);
        }
      }
      v81 = -1;
      do
        ++v81;
      while ( k[v81] );
    }
    v23 = v153;
  }
  if ( v23 - 1 <= 0xFFFE )
  {
    for ( n = v117; *n; n += v91 + 1 )
    {
      v83 = strchr(n, 61);
      v84 = v83;
      if ( v83 )
      {
        v110 = 0;
        v111 = 0;
        sub_1E5DCC0CA90(&v110, n, v83 - n);
        v85 = v84 + 1;
        v128 = 0;
        v129 = 0;
        v130 = 0;
        v86 = -1;
        do
          ++v86;
        while ( v85[v86] );
        sub_1E5DCC0CA90(&v128, v85, v86);
        v87 = (void **)(*(_QWORD *)sub_1E5DCCD16C0(&unk_1E5DD76E260, lpMem, &v110) + 48LL);
        if ( v87 != (void **)&v128 )
        {
          v88 = &v128;
          if ( v130 > 0xF )
            v88 = (__int128 *)v128;
          sub_1E5DCC2A700(v87, v88, v129);
        }
        if ( v130 > 0xF )
        {
          v89 = (void *)v128;
          if ( v130 + 1 >= 0x1000 )
          {
            v89 = *(void **)(v128 - 8);
            if ( (unsigned __int64)(v128 - (_QWORD)v89 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v89);
        }
        if ( *((_QWORD *)&v111 + 1) > 0xFu )
        {
          v90 = (void *)v110;
          if ( (unsigned __int64)(*((_QWORD *)&v111 + 1) + 1LL) >= 0x1000 )
          {
            v90 = *(void **)(v110 - 8);
            if ( (unsigned __int64)(v110 - (_QWORD)v90 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v90);
        }
      }
      v91 = -1;
      do
        ++v91;
      while ( n[v91] );
    }
  }
  sub_1E5DCC29BF0(&qword_1E5DD76CB80);
  *(_OWORD *)String = 0;
  *(_QWORD *)&v115 = 0;
  v92 = operator new(0x10027u);
  if ( !v92 )
    goto LABEL_185;
  v93 = (char *)(((unsigned __int64)v92 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v93 - 1) = v92;
  String[0] = v93;
  *(_QWORD *)&v115 = v93 + 0x10000;
  memset(v93, 0, 0x10000u);
  String[1] = v93 + 0x10000;
  GetPrivateProfileSectionA("excluded_entities", v93, 0x10000u, FileName);
  for ( ii = v93; *ii; ii += v97 + 1 )
  {
    v95 = strchr(ii, 61);
    if ( v95 )
    {
      v110 = 0;
      v111 = 0;
      sub_1E5DCC0CA90(&v110, ii, v95 - ii);
      sub_1E5DCC2A200(&qword_1E5DD76CB80, (__int64)lpMem, (size_t *)&v110);
      if ( *((_QWORD *)&v111 + 1) > 0xFu )
      {
        v96 = (void *)v110;
        if ( (unsigned __int64)(*((_QWORD *)&v111 + 1) + 1LL) >= 0x1000 )
        {
          v96 = *(void **)(v110 - 8);
          if ( (unsigned __int64)(v110 - (_QWORD)v96 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v96);
      }
    }
    v97 = -1;
    do
      ++v97;
    while ( ii[v97] );
  }
  v109.m128i_i64[0] = 8;
  v109.m128i_i64[1] = 15;
  v108 = 0x3337333738323135uLL;
  v110 = 0;
  v111 = 0u;
  do
    ++v5;
  while ( FileName[v5] );
  sub_1E5DCC0CA90(&v110, FileName, v5);
  sub_1E5DCC8ECC0((__int64 *)&v110, &v108);
  if ( v93 )
  {
    v98 = v93;
    v99 = *((void **)v93 - 1);
    if ( (unsigned __int64)(v98 - (_BYTE *)v99 - 8) <= 0x1F )
    {
      j_j_j__free_base(v99);
      goto LABEL_141;
    }
LABEL_185:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_141:
  v100 = v117;
  if ( !v117 )
    goto LABEL_145;
  if ( (unsigned __int64)(v118 - v117) >= 0x1000 )
  {
    v100 = *((LPSTR *)v117 - 1);
    if ( (unsigned __int64)(v117 - v100 - 8) > 0x1F )
LABEL_186:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v100);
LABEL_145:
  v101 = v112;
  if ( !v112 )
    goto LABEL_149;
  if ( (unsigned __int64)(v119 - v112) >= 0x1000 )
  {
    v101 = *((LPSTR *)v112 - 1);
    if ( (unsigned __int64)(v112 - v101 - 8) > 0x1F )
LABEL_187:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v101);
LABEL_149:
  v102 = lpReturnedString;
  if ( !lpReturnedString )
    goto LABEL_153;
  if ( (unsigned __int64)(v121 - lpReturnedString) >= 0x1000 )
  {
    v102 = *((LPSTR *)lpReturnedString - 1);
    if ( (unsigned __int64)(lpReturnedString - v102 - 8) > 0x1F )
LABEL_188:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v102);
LABEL_153:
  v103 = Str;
  if ( !Str )
    goto LABEL_157;
  if ( (unsigned __int64)(v113 - Str) >= 0x1000 )
  {
    v103 = *((char **)Str - 1);
    if ( (unsigned __int64)(Str - v103 - 8) > 0x1F )
LABEL_189:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v103);
LABEL_157:
  v104 = (void *)v131;
  if ( !(_QWORD)v131 )
    goto LABEL_161;
  if ( (unsigned __int64)&v132[-v131] >= 0x1000 )
  {
    v104 = *(void **)(v131 - 8);
    if ( (unsigned __int64)(v131 - (_QWORD)v104 - 8) > 0x1F )
LABEL_166:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v104);
LABEL_161:
  v105 = (void *)v133;
  if ( (_QWORD)v133 )
  {
    if ( (unsigned __int64)&v134[-v133] >= 0x1000 )
    {
      v105 = *(void **)(v133 - 8);
      if ( (unsigned __int64)(v133 - (_QWORD)v105 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v105);
  }
}

