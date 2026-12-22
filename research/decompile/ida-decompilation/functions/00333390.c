// RVA 0x333390  EA 0x1E5DCF33390  size 8924
// name sub_1E5DCF33390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF33390(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int128 *v10; // rcx
  __int128 *v11; // r15
  __m128i si128; // xmm7
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // r12
  __int64 v16; // r15
  __int64 v17; // rdi
  __int64 *v18; // rbx
  unsigned __int64 v19; // r8
  unsigned __int64 *v20; // rax
  void *v21; // rcx
  CHAR *v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 *v25; // rax
  unsigned __int64 *v26; // rax
  __m128 *v27; // rdx
  __m128i *v28; // rax
  unsigned __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rsi
  __int64 v34; // rbx
  __int64 *v35; // rbx
  unsigned __int64 v36; // r8
  unsigned __int64 *v37; // rax
  int v38; // esi
  int v39; // esi
  unsigned __int64 v40; // r8
  void *v41; // rcx
  unsigned __int64 v42; // r8
  int *v43; // rax
  int v44; // edx
  unsigned int *v45; // rcx
  __m128i *v46; // rax
  void *v47; // rcx
  unsigned __int64 v48; // r8
  int v49; // esi
  bool v50; // bl
  __int64 v51; // rsi
  __int64 v52; // r12
  __m128 v53; // xmm6
  __int64 v54; // rbx
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // r8
  __int64 v59; // rax
  __int128 *v60; // rcx
  unsigned __int64 v61; // rsi
  __int64 v62; // rax
  unsigned __int64 v63; // r8
  __int64 v64; // rdx
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rcx
  __m128i *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned __int64 v71; // r8
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rbx
  __int64 v75; // r15
  unsigned __int128 v76; // kr00_16
  __int64 v77; // r13
  __int64 v78; // r12
  unsigned __int64 v79; // r8
  __m128 *v80; // rdi
  unsigned __int64 v81; // rbx
  unsigned __int64 v82; // r8
  __int128 *v83; // rcx
  int v84; // ebx
  unsigned int v85; // eax
  __int128 *v86; // rcx
  char v87; // di
  char v88; // bl
  char *v89; // rax
  void *v90; // rcx
  int v91; // edi
  unsigned int v92; // eax
  unsigned int v93; // ebx
  unsigned int v94; // eax
  unsigned int v95; // esi
  char v96; // bl
  __int64 *v97; // rdx
  __int64 *v98; // r9
  __int64 *v99; // rax
  int v100; // eax
  __int64 *v101; // rax
  __int128 *v102; // rax
  LPCSTR *v103; // rcx
  char v104; // bl
  int v105; // ebx
  _QWORD *v106; // rax
  const CHAR *v107; // rcx
  LPCSTR *v108; // rdx
  __int64 v109; // rdx
  _DWORD *v110; // rax
  unsigned int v111; // edi
  __int64 v112; // rdx
  char *v113; // rcx
  char *v114; // rax
  __int64 v115; // rax
  const CHAR *v116; // rbx
  __int64 v117; // rcx
  _BYTE *v118; // rax
  __m128 v119; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v120; // [rsp+58h] [rbp-B0h]
  __m128 pszSound_8; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v122; // [rsp+78h] [rbp-90h]
  __m128i v123; // [rsp+88h] [rbp-80h] BYREF
  __m128i v124; // [rsp+98h] [rbp-70h] BYREF
  __m128 v125; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v126; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v127; // [rsp+C8h] [rbp-40h]
  __m128 v128; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v129; // [rsp+E8h] [rbp-20h]
  __int128 v130; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v131; // [rsp+108h] [rbp+0h]
  LPVOID lpMem; // [rsp+118h] [rbp+10h]
  LPCSTR pszPath[2]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v134; // [rsp+130h] [rbp+28h]
  __m128 v135; // [rsp+148h] [rbp+40h] BYREF
  __m128 v136; // [rsp+168h] [rbp+60h]
  unsigned __int128 v137; // [rsp+178h] [rbp+70h] BYREF
  __m128i v138; // [rsp+188h] [rbp+80h]
  __int64 v139; // [rsp+198h] [rbp+90h] BYREF
  __int128 v140; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v141; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v142; // [rsp+1C0h] [rbp+B8h]
  __int64 v143[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v144; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v145; // [rsp+1E0h] [rbp+D8h]
  __int64 v146; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v147; // [rsp+1F0h] [rbp+E8h]
  __int64 v148[4]; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v149; // [rsp+220h] [rbp+118h]
  _QWORD v150[6]; // [rsp+228h] [rbp+120h] BYREF
  __int64 v151[4]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v152[32]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v153[34]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v154[336]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v155[328]; // [rsp+4F8h] [rbp+3F0h] BYREF
  unsigned __int8 v158; // [rsp+6C8h] [rbp+5C0h]
  unsigned int v159; // [rsp+6D0h] [rbp+5C8h] BYREF

  v158 = a3;
  v159 = 0;
  v135.m128_i32[0] = 0;
  if ( !a2 )
    return qword_1E5DD40AA80(a1, 0, a3);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v140 = 0;
  v141 = 0;
  v142 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(v5 + v7) );
  sub_1E5DCC0CA90((__int64 *)&v140, v5, v7);
  pszSound_8.m128_u64[0] = 0x40CA5D9C91AF5BBELL;
  pszSound_8.m128_u64[1] = 0xFF2252282A07D0EAuLL;
  v136.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
  v136.m128_u64[1] = 0xFF2252284470B19AuLL;
  pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v136);
  v9 = -1;
  do
    ++v9;
  while ( pszSound_8.m128_i8[v9] );
  v10 = &v140;
  v11 = (__int128 *)v140;
  lpMem = (LPVOID)v140;
  v136.m128_u64[0] = v142;
  if ( v142 > 0xF )
    v10 = (__int128 *)v140;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v13 = v141;
  v139 = v141;
  if ( v141 == v9 && (!v141 || !(unsigned int)sub_1E5DD16BBF0(v10, &pszSound_8, v141, v8)) )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "port", 0);
    v15 = v14;
    LODWORD(v127) = v14;
    v16 = (*(__int64 (__fastcall **)(__int64, const char *, char *))(*(_QWORD *)a2 + 64LL))(
            a2,
            "hostname",
            byte_1E5DD243C45);
    v17 = (*(__int64 (__fastcall **)(__int64, const char *, char *))(*(_QWORD *)a2 + 64LL))(
            a2,
            "address",
            byte_1E5DD243C45);
    v18 = sub_1E5DCC17160(v151, v15);
    *(_OWORD *)pszPath = 0;
    v134 = 0;
    v19 = -1;
    do
      ++v19;
    while ( *(_BYTE *)(v17 + v19) );
    sub_1E5DCC0CA90((__int64 *)pszPath, v17, v19);
    v20 = sub_1E5DCC2A7F0((unsigned __int64 *)pszPath, (__int64)":", 1u);
    pszSound_8 = *(__m128 *)v20;
    v122 = *((_OWORD *)v20 + 1);
    *(_BYTE *)v20 = 0;
    v20[2] = 0;
    v20[3] = 15;
    sub_1E5DCC62CC0((unsigned __int64 *)&v125, (unsigned __int8)a2, &pszSound_8, v18);
    if ( *((_QWORD *)&v122 + 1) > 0xFu )
    {
      v21 = (void *)pszSound_8.m128_u64[0];
      if ( (unsigned __int64)(*((_QWORD *)&v122 + 1) + 1LL) >= 0x1000 )
      {
        v21 = *(void **)(pszSound_8.m128_u64[0] - 8);
        if ( pszSound_8.m128_u64[0] - (unsigned __int64)v21 - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_201;
        }
      }
      sub_1E5DD09C290(v21);
    }
    if ( v134.m128i_i64[1] <= 0xFuLL )
      goto LABEL_22;
    v22 = (CHAR *)pszPath[0];
    if ( (unsigned __int64)(v134.m128i_i64[1] + 1) < 0x1000
      || (v22 = *((CHAR **)pszPath[0] - 1), (unsigned __int64)(pszPath[0] - (LPCSTR)v22 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v22);
LABEL_22:
      v134 = si128;
      LOBYTE(pszPath[0]) = 0;
      sub_1E5DCC10CE0((__int64)v151);
      v23 = sub_1E5DCC0F400((__int64)&v119, (__int64)&v125);
      sub_1E5DCF2E8E0(v23);
      v119 = 0;
      v120 = 0;
      v24 = -1;
      do
        ++v24;
      while ( *(_BYTE *)(v16 + v24) );
      sub_1E5DCC0CA90((__int64 *)&v119, v16, v24);
      pszSound_8.m128_u64[0] = 0x56E14C9C89B351AELL;
      pszSound_8.m128_u64[1] = 0xFF2272122B0491FEuLL;
      v135.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v135.m128_u64[1] = 0xFF2252284470B19AuLL;
      pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v135);
      v25 = (unsigned __int64 *)sub_1E5DCC6ABC0((__int64)v152, (unsigned __int64)&pszSound_8, (unsigned __int64 *)&v119);
      v26 = sub_1E5DCC2A7F0(v25, (__int64)" (", 2u);
      v137 = 0;
      v138 = 0;
      v137 = *(_OWORD *)v26;
      v138 = *((__m128i *)v26 + 1);
      *(_BYTE *)v26 = 0;
      v26[2] = 0;
      v26[3] = 15;
      v27 = &v125;
      if ( v126.m128i_i64[1] > 0xFuLL )
        v27 = (__m128 *)v125.m128_u64[0];
      v28 = (__m128i *)sub_1E5DCC2A7F0((unsigned __int64 *)&v137, (__int64)v27, v126.m128i_u64[0]);
      v123 = 0;
      v124 = 0;
      v123 = *v28;
      v124 = v28[1];
      v28[1].m128i_i64[1] = 15;
      v28->m128i_i8[0] = 0;
      v28[1].m128i_i64[0] = 0;
      v29 = sub_1E5DCC2A7F0((unsigned __int64 *)&v123, (__int64)")", 1u);
      v130 = 0;
      v131 = 0u;
      v130 = *(_OWORD *)v29;
      v131 = *((__m128i *)v29 + 1);
      *(_BYTE *)v29 = 0;
      v29[2] = 0;
      v29[3] = 15;
      v159 = 124;
      sub_1E5DCF2EE60((__int64)&v130, v30, v31, v32);
      if ( v124.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v123, (void *)v123.m128i_i64[0], v124.m128i_i64[1]);
      v124 = si128;
      v123.m128i_i8[0] = 0;
      if ( v138.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v137, (void *)v137, v138.m128i_i64[1]);
      v138 = si128;
      LOBYTE(v137) = 0;
      sub_1E5DCC10CE0((__int64)v152);
      if ( v120.m128_u64[1] > 0xF )
        sub_1E5DCC11830((__int64)&v119, (void *)v119.m128_u64[0], v120.m128_i64[1]);
      sub_1E5DCF2FA30();
      sub_1E5DCC29070((__int64)&unk_1E5DD2FA130);
      sub_1E5DCD2C9A0(&qword_1E5DD7697F0);
      sub_1E5DCD2BF40(&dword_1E5DD76B4A0);
      v33 = qword_1E5DD76B490;
      v34 = qword_1E5DD76B488;
      if ( qword_1E5DD76B488 != qword_1E5DD76B490 )
      {
        do
        {
          sub_1E5DCC10CE0(v34);
          v34 += 32;
        }
        while ( v34 != v33 );
        qword_1E5DD76B490 = qword_1E5DD76B488;
      }
      sub_1E5DCC29BF0(&qword_1E5DD769820);
      sub_1E5DD0A02D0(&unk_1E5DD2FA130);
      v35 = sub_1E5DCC17160(v148, v15);
      v128 = 0;
      v129 = 0;
      v36 = -1;
      do
        ++v36;
      while ( *(_BYTE *)(v17 + v36) );
      sub_1E5DCC0CA90((__int64 *)&v128, v17, v36);
      v37 = sub_1E5DCC2A7F0((unsigned __int64 *)&v128, (__int64)&unk_1E5DD26308C, 1u);
      pszSound_8 = *(__m128 *)v37;
      v122 = *((_OWORD *)v37 + 1);
      *(_BYTE *)v37 = 0;
      v15 = 0;
      v37[2] = 0;
      v37[3] = 15;
      v38 = v159 | 0x80;
      sub_1E5DCC62CC0((unsigned __int64 *)&v119, (unsigned __int8)a2, &pszSound_8, v35);
      v39 = v38 | 0x100;
      sub_1E5DCC1EB30((__int64)&qword_1E5DD2FA670, (__int64)&v119);
      sub_1E5DCC10CE0((__int64)&v119);
      if ( *((_QWORD *)&v122 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&pszSound_8, (void *)pszSound_8.m128_u64[0], *((__int64 *)&v122 + 1));
      if ( v129.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v128, (void *)v128.m128_u64[0], v129.m128i_i64[1]);
      v129 = si128;
      v128.m128_i8[0] = 0;
      sub_1E5DCC10CE0((__int64)v148);
      v123.m128i_i64[0] = 0x40E146968BAD46A8LL;
      v123.m128i_i64[1] = 0xA05622413613C2C5uLL;
      v124.m128i_i64[0] = 0xD9D612746C3267BBuLL;
      v124.m128i_i64[1] = 0x8F9BA38EE9BE4249uLL;
      v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v119.m128_u64[1] = 0xFF2252284470B19AuLL;
      v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
      v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
      v123 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v123), v119);
      v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v120);
      v119 = 0;
      v120 = 0;
      v40 = -1;
      do
        ++v40;
      while ( v123.m128i_i8[v40] );
      sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&v123, v40);
      byte_1E5DD2F9E5C = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v119) + 48LL);
      if ( v120.m128_u64[1] <= 0xF )
        goto LABEL_47;
      v41 = (void *)v119.m128_u64[0];
      if ( v120.m128_u64[1] + 1 < 0x1000
        || (v41 = *(void **)(v119.m128_u64[0] - 8), v119.m128_u64[0] - (unsigned __int64)v41 - 8 <= 0x1F) )
      {
        sub_1E5DD09C290(v41);
LABEL_47:
        v135.m128_i32[0] = 999;
        v159 = 1;
        v123.m128i_i64[0] = 0x40E146968BAD46A8LL;
        v123.m128i_i64[1] = 0xA05622413613C2C5uLL;
        v124.m128i_i64[0] = 0xC4CE1F746C3267BBuLL;
        v124.m128i_i64[1] = 0x8FE8A38EE9B44F40uLL;
        v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
        v119.m128_u64[1] = 0xFF2252284470B19AuLL;
        v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
        v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
        v123 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v123), v119);
        v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v120);
        v119 = 0;
        v120 = 0;
        v42 = -1;
        do
          ++v42;
        while ( v123.m128i_i8[v42] );
        sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&v123, v42);
        v43 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v128, &v119) + 48LL);
        v44 = *v43;
        v45 = &v159;
        if ( *v43 >= 1 )
          v45 = (unsigned int *)v43;
        v46 = (__m128i *)&v135;
        if ( v44 <= 999 )
          v46 = (__m128i *)v45;
        dword_1E5DD2FA180 = v46->m128i_i32[0];
        if ( v120.m128_u64[1] <= 0xF )
          goto LABEL_57;
        v47 = (void *)v119.m128_u64[0];
        if ( v120.m128_u64[1] + 1 < 0x1000
          || (v47 = *(void **)(v119.m128_u64[0] - 8), v119.m128_u64[0] - (unsigned __int64)v47 - 8 <= 0x1F) )
        {
          sub_1E5DD09C290(v47);
LABEL_57:
          v123.m128i_i64[0] = 0x40E146968BAD46A8LL;
          v123.m128i_i64[1] = 0xA05622413613C2C5uLL;
          v124.m128i_i64[0] = 0xB4BB7B2B6C3267BBuLL;
          v124.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
          v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v119.m128_u64[1] = 0xFF2252284470B19AuLL;
          v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v123 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v123), v119);
          v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v120);
          v119 = 0;
          v120 = 0;
          v48 = -1;
          do
            ++v48;
          while ( v123.m128i_i8[v48] );
          sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&v123, v48);
          v49 = v39 | 1;
          v159 = v49;
          v135.m128_i32[0] = v49;
          v50 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v119) + 48LL)
             && byte_1E5DD2F9E5C;
          if ( (v49 & 1) != 0 )
          {
            v159 = v49 & 0xFFFFFFFE;
            if ( v120.m128_u64[1] > 0xF )
              sub_1E5DCC11830((__int64)&v119, (void *)v119.m128_u64[0], v120.m128_i64[1]);
          }
          if ( v50 )
          {
            v119 = 0;
            v120.m128_u64[0] = 0;
            v120.m128_u64[1] = 15;
            v119.m128_i8[0] = 0;
            sub_1E5DCD26BE0((__int64)&v119);
          }
          sub_1E5DCC57020(&v146);
          v51 = v146;
          v52 = v147;
          if ( v146 != v147 )
          {
            pszSound_8.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
            pszSound_8.m128_u64[1] = 0xFF2252284470B19AuLL;
            v53 = (__m128)_mm_load_si128((const __m128i *)&pszSound_8);
            do
            {
              sub_1E5DCC0F400((__int64)v148, v51);
              v54 = *(_QWORD *)(v51 + 32);
              v149 = v54;
              pszSound_8.m128_u64[0] = 0x50CA5D9C91AF5BBELL;
              pszSound_8.m128_u64[1] = 0xFF22264B211EDFF5uLL;
              pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v53);
              v119 = 0;
              v120 = 0u;
              v55 = -1;
              do
                ++v55;
              while ( pszSound_8.m128_i8[v55] );
              sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&pszSound_8, v55);
              if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v54, &v119) )
              {
                v130 = 0;
                v131 = 0u;
                v56 = -1;
                do
                  ++v56;
                while ( *(_BYTE *)(v17 + v56) );
                sub_1E5DCC0CA90((__int64 *)&v130, v17, v56);
                sub_1E5DCC55850(v54, &v130);
                qword_1E5DD3EA590(v54);
                v119 = 0;
                v120 = 0u;
                v57 = -1;
                do
                  ++v57;
                while ( *(_BYTE *)(v16 + v57) );
                sub_1E5DCC0CA90((__int64 *)&v119, v16, v57);
                sub_1E5DCC55850(v54, &v119);
                v135.m128_u64[0] = 0x50CA5D9C91AF5BBELL;
                v135.m128_u64[1] = 0xFF22264B211EDFF5uLL;
                v128.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
                v128.m128_u64[1] = 0xFF2252284470B19AuLL;
                v135 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v135), v128);
                v119 = 0;
                v120 = 0u;
                v58 = -1;
                do
                  ++v58;
                while ( v135.m128_i8[v58] );
                sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&v135, v58);
                sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v54, &v119, 3u);
              }
              sub_1E5DCC10CE0((__int64)v148);
              v51 += 40;
            }
            while ( v51 != v52 );
          }
          return sub_1E5DDBC1EE6();
        }
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_204:
        sub_1E5DCC05CE0();
      }
LABEL_202:
      sub_1E5DD0C2024(0, 0, 0, 0, v15);
      __debugbreak();
    }
LABEL_201:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_202;
  }
  v125.m128_u64[0] = 0x57CA5B9782B452AELL;
  v125.m128_u64[1] = 0x9C473C462B13C2F3uLL;
  v126.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
  v126.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
  v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
  v119.m128_u64[1] = 0xFF2252284470B19AuLL;
  v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
  v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
  v125 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v125), v119);
  v126 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v126), v120);
  v59 = -1;
  do
    ++v59;
  while ( v125.m128_i8[v59] );
  v60 = &v140;
  v61 = v136.m128_u64[0];
  if ( v136.m128_u64[0] > 0xF )
    v60 = v11;
  if ( v13 != v59 || v13 && (unsigned int)sub_1E5DD16BBF0(v60, &v125, v13, v8) )
  {
    v83 = &v140;
    if ( v61 > 0xF )
      v83 = v11;
    if ( v13 == 15 && !(unsigned int)sub_1E5DD16BBF0(v83, "player_activate", 15, v8) )
    {
      v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v85 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "userid", 0);
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(
             qword_1E5DD3EA8A8,
             v85) == v84 )
      {
        byte_1E5DD3CE9BE = 1;
        sub_1E5DCE826E0((__int64)"fully loaded!", 0);
      }
    }
    v86 = &v140;
    if ( v61 > 0xF )
      v86 = v11;
    if ( v13 != 11 || (unsigned int)sub_1E5DD16BBF0(v86, "player_hurt", 11, v8) )
    {
      v87 = v159;
    }
    else
    {
      v123 = 0;
      v124 = 0;
      v123.m128i_i64[0] = sub_1E5DCC108E0(0x20u);
      v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v123.m128i_i64[0], "misc_event_listeners");
      v87 = v159 | 2;
      v135.m128_i32[0] = v159 | 2;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v139, &v123) + 48LL) )
      {
        v88 = 1;
        goto LABEL_145;
      }
    }
    v88 = 0;
LABEL_145:
    if ( (v87 & 2) != 0 )
    {
      if ( v124.m128i_i64[1] > 0xFuLL )
      {
        v90 = (void *)v123.m128i_i64[0];
        if ( (unsigned __int64)(v124.m128i_i64[1] + 1) >= 0x1000 )
        {
          v90 = *(void **)(v123.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v123.m128i_i64[0] - (_QWORD)v90 - 8) > 0x1F )
          {
LABEL_209:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_210;
          }
        }
        sub_1E5DD09C290(v90);
      }
      v124 = si128;
      v123.m128i_i8[0] = 0;
    }
    if ( v88 )
    {
      v91 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v92 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "userid", 0);
      v93 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(qword_1E5DD3EA8A8, v92);
      v94 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "attacker", 0);
      v95 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(qword_1E5DD3EA8A8, v94);
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
        qword_1E5DD3EA8A8,
        v93,
        v154);
      (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
        qword_1E5DD3EA8A8,
        v95,
        v155);
      if ( v93 == v91 || v95 != v91 )
        goto LABEL_138;
      *(_OWORD *)pszPath = 0;
      v134 = 0;
      pszPath[0] = (LPCSTR)sub_1E5DCC108E0(0x20u);
      v134 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)pszPath[0], "esp_player_hit_notify");
      v96 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, pszPath) + 48LL);
      if ( v134.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)pszPath, (void *)pszPath[0], v134.m128i_i64[1]);
      if ( v96 )
      {
        v119 = 0;
        v120 = 0;
        do
          ++v6;
        while ( v154[v6] );
        sub_1E5DCC0CA90((__int64 *)&v119, (__int64)v154, v6);
        sub_1E5DCC36AE0(&v119, v143, 0, 0xAu);
        if ( v120.m128_u64[1] > 0xF )
          sub_1E5DCC11830((__int64)&v119, (void *)v119.m128_u64[0], v120.m128_i64[1]);
        v97 = v143;
        if ( v145 > 0xF )
          v97 = (__int64 *)v143[0];
        v98 = (__int64 *)((char *)v97 + v144);
        v99 = v143;
        if ( v145 > 0xF )
          v99 = (__int64 *)v143[0];
        for ( ; v99 != v98; v99 = (__int64 *)((char *)v99 + 1) )
        {
          if ( *(_BYTE *)v99 >= 0x80u )
            *(_BYTE *)v99 = 63;
        }
        v100 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "health", 0);
        sub_1E5DCC17160((__int64 *)&v130, v100);
        v101 = v143;
        if ( v145 > 0xF )
          v101 = (__int64 *)v143[0];
        v150[2] = v101;
        v150[3] = v144;
        v150[0] = 0xC000000000000000uLL;
        v102 = &v130;
        if ( v131.m128i_i64[1] > 0xFuLL )
          v102 = (__int128 *)v130;
        v150[4] = v102;
        v150[5] = v131.m128i_i64[0];
        v150[1] = 0xC000000000000010uLL;
        v128.m128_u64[0] = (unsigned __int64)"hit {} ({} health remaining)";
        v128.m128_u64[1] = 28;
        pszSound_8.m128_u64[0] = 2;
        pszSound_8.m128_u64[1] = (unsigned __int64)v150;
        sub_1E5DCC1FBE0((unsigned __int64 *)pszPath, (__int128 *)&v128, (unsigned __int64 *)&pszSound_8);
        v103 = pszPath;
        if ( v134.m128i_i64[1] > 0xFuLL )
          v103 = (LPCSTR *)pszPath[0];
        sub_1E5DCE826E0((__int64)v103, 0);
        sub_1E5DCC10CE0((__int64)pszPath);
        sub_1E5DCC10CE0((__int64)&v130);
        sub_1E5DCC10CE0((__int64)v143);
      }
      v125 = 0;
      v126 = 0;
      v125.m128_u64[0] = sub_1E5DCC108E0(0x20u);
      v126 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
      strcpy((char *)v125.m128_u64[0], "esp_player_hitsound");
      v104 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v125) + 48LL);
      if ( v126.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v125, (void *)v125.m128_u64[0], v126.m128i_i64[1]);
      v126 = si128;
      v125.m128_i8[0] = 0;
      if ( v104 )
      {
        v119 = 0;
        v120 = 0;
        v119.m128_u64[0] = sub_1E5DCC108E0(0x20u);
        v120 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
        strcpy((char *)v119.m128_u64[0], "esp_player_hitsound_type");
        v105 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&pszSound_8, &v119) + 48LL);
        sub_1E5DCC10CE0((__int64)&v119);
        if ( v105 == 1 )
        {
          v130 = 0;
          v131 = 0;
          *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u);
          v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
          strcpy((char *)v130, "esp_player_hitsound_name");
          v106 = (_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)&pszSound_8, &v130);
          sub_1E5DCC0F400((__int64)pszPath, *v106 + 48LL);
          sub_1E5DCC10CE0((__int64)&v130);
          v107 = (const CHAR *)pszPath;
          if ( v134.m128i_i64[1] > 0xFuLL )
            v107 = pszPath[0];
          if ( PathFileExistsA(v107) )
          {
            pszSound_8 = 0;
            *(_QWORD *)&v122 = 0;
            v108 = pszPath;
            if ( v134.m128i_i64[1] > 0xFuLL )
              v108 = (LPCSTR *)pszPath[0];
            sub_1E5DCC87BD0((__int64)v153, (__int64)v108, 32, 0x40u, 1);
            *(_QWORD *)((char *)v153 + *(int *)(v153[0] + 4LL)) = &std::ifstream::`vftable';
            v109 = (unsigned int)(*(_DWORD *)(v153[0] + 4LL) - 176);
            *(_DWORD *)&v152[*(int *)(v153[0] + 4LL) + 28] = v109;
            if ( (*((_BYTE *)&v153[2] + *(int *)(v153[0] + 4LL)) & 6) != 0 )
            {
              v111 = a2;
            }
            else
            {
              sub_1E5DCCCFCC0((__int64)v153, v109, 2u);
              v110 = sub_1E5DCCCFBE0((__int64)v153, &v135);
              v111 = *v110 + v110[2];
              sub_1E5DCCCFCC0((__int64)v153, v112, 0);
              sub_1E5DCCCF3A0((__int64 *)&pszSound_8, v111);
              sub_1E5DCCCFEC0(v153, pszSound_8.m128_i64[0], v111);
              sub_1E5DCCCF900((__int64)v153);
            }
            sub_1E5DCC80DA0(v153);
            v113 = (char *)pszSound_8.m128_u64[0];
            if ( pszSound_8.m128_u64[0] != pszSound_8.m128_u64[1] )
            {
              sub_1E5DCF35670(pszSound_8.m128_u64[0], pszSound_8.m128_u64[0], v111);
              PlaySoundA((LPCSTR)pszSound_8.m128_u64[0], nullptr, 5u);
              v113 = (char *)pszSound_8.m128_u64[0];
            }
            if ( v113 )
            {
              v114 = v113;
              if ( (_QWORD)v122 - (_QWORD)v113 >= 0x1000u )
              {
                v113 = *((char **)v113 - 1);
                if ( (unsigned __int64)(v114 - v113 - 8) > 0x1F )
                {
LABEL_210:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCF3566BLL);
                }
              }
              sub_1E5DD09C290(v113);
            }
          }
          sub_1E5DCC10CE0((__int64)pszPath);
        }
        else
        {
          pszSound_8 = 0;
          *(_QWORD *)&v122 = 0;
          v115 = sub_1E5DD09BEE4(50733);
          if ( !v115 )
            goto LABEL_199;
          v116 = (const CHAR *)((v115 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *((_QWORD *)v116 - 1) = v115;
          pszSound_8.m128_u64[0] = (unsigned __int64)v116;
          *(_QWORD *)&v122 = v116 + 50694;
          sub_1E5DD16B110(v116, 0, 50694);
          pszSound_8.m128_u64[1] = (unsigned __int64)(v116 + 50694);
          sub_1E5DD16B4D0(v116, &unk_1E5DD3C1FD0, 50694);
          sub_1E5DCF35670(v117, v116, 50694);
          PlaySoundA(v116, nullptr, 5u);
          v118 = *((_BYTE **)v116 - 1);
          if ( (unsigned __int64)(v116 - v118 - 8) > 0x1F )
          {
LABEL_199:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            RaiseException(0xC00000FD, 0, 0, nullptr);
            __fastfail(0xC00000FD);
          }
          sub_1E5DD09C290(v118);
        }
      }
    }
    qword_1E5DD40AA80(a1, a2, v158);
LABEL_138:
    result = v136.m128_u64[0];
    if ( v136.m128_u64[0] <= 0xF )
      return result;
    v89 = (char *)v11;
    if ( v136.m128_u64[0] + 1 < 0x1000 )
      return sub_1E5DD09C290(v11);
    v11 = *((__int128 **)v11 - 1);
    if ( (unsigned __int64)(v89 - (char *)v11 - 8) <= 0x1F )
      return sub_1E5DD09C290(v11);
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_209;
  }
  v62 = (*(__int64 (__fastcall **)(__int64, const char *, char *))(*(_QWORD *)a2 + 64LL))(
          a2,
          "message",
          byte_1E5DD243C45);
  v123 = 0;
  v124 = 0u;
  v63 = -1;
  do
    ++v63;
  while ( *(_BYTE *)(v62 + v63) );
  sub_1E5DCC0CA90(v123.m128i_i64, v62, v63);
  v64 = 0x7FFFFFFFFFFFFFFFLL;
  v65 = v124.m128i_i64[0];
  if ( v124.m128i_i64[0] )
  {
    pszSound_8.m128_u64[0] = 0x56FB419684AE57A9LL;
    pszSound_8.m128_u64[1] = 0xFF2272122015C5F9uLL;
    v128.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v128.m128_u64[1] = 0xFF2252284470B19AuLL;
    pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v128);
    v66 = -1;
    do
      ++v66;
    while ( pszSound_8.m128_i8[v66] );
    if ( 0x7FFFFFFFFFFFFFFFLL - v124.m128i_i64[0] < v66 )
      goto LABEL_204;
    v67 = &v123;
    if ( v124.m128i_i64[1] > 0xFuLL )
      v67 = (__m128i *)v123.m128i_i64[0];
    sub_1E5DCC10D60(
      (unsigned __int64)&v119,
      (unsigned __int8)a2,
      (__int64)&v123,
      (__int64)&pszSound_8,
      v66,
      (__int64)v67,
      v124.m128i_i64[0]);
    v159 |= 0x200u;
    sub_1E5DCF2EE60((__int64)&v119, v68, v69, v70);
    v65 = v124.m128i_i64[0];
  }
  if ( qword_1E5DD3EA8C0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 136LL))(qword_1E5DD3EA8C0, v64);
  pszSound_8.m128_u64[0] = 0x33952FF982B351A3LL;
  pszSound_8.m128_u64[1] = 0xFF2252284470B19AuLL;
  v128.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
  v128.m128_u64[1] = 0xFF2252284470B19AuLL;
  pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v128);
  v119 = 0;
  v120 = 0u;
  v71 = -1;
  do
    ++v71;
  while ( pszSound_8.m128_i8[v71] );
  sub_1E5DCC0CA90((__int64 *)&v119, (__int64)&pszSound_8, v71);
  sub_1E5DCF2E8E0(&v119);
  v135.m128_u64[0] = (unsigned __int64)&xmmword_1E5DD76CC28;
  if ( (unsigned int)sub_1E5DD0A02C8(&xmmword_1E5DD76CC28) )
    sub_1E5DD0A0268(5);
  if ( HIDWORD(xmmword_1E5DD76CC68) == 0x7FFFFFFF )
  {
    HIDWORD(xmmword_1E5DD76CC68) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v72 = *((_QWORD *)&xmmword_1E5DD76CC10 + 1);
  v73 = xmmword_1E5DD76CC10;
  if ( (_QWORD)xmmword_1E5DD76CC10 != *((_QWORD *)&xmmword_1E5DD76CC10 + 1) )
  {
    do
    {
      sub_1E5DCC10CE0(v73 + 8);
      v73 += 40;
    }
    while ( v73 != v72 );
    *((_QWORD *)&xmmword_1E5DD76CC10 + 1) = xmmword_1E5DD76CC10;
  }
  sub_1E5DCC57020(&v137);
  v74 = *((_QWORD *)&v137 + 1);
  v76 = v137;
  v127 = v76 >> 64;
  v75 = v76;
  v77 = v123.m128i_i64[0];
  if ( (_QWORD)v137 != *((_QWORD *)&v137 + 1) )
  {
    do
    {
      sub_1E5DCC0F400((__int64)v148, v75);
      v78 = *(_QWORD *)(v75 + 32);
      v149 = v78;
      v125.m128_u64[0] = 0x57CA5D9C91AF5BBELL;
      v125.m128_u64[1] = 0x9C473C462B13C2F3uLL;
      v126.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
      v126.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
      v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v119.m128_u64[1] = 0xFF2252284470B19AuLL;
      v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
      v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
      v125 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v125), v119);
      v126 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v126), v120);
      v130 = 0;
      v131 = 0u;
      v79 = -1;
      do
        ++v79;
      while ( v125.m128_i8[v79] );
      sub_1E5DCC0CA90((__int64 *)&v130, (__int64)&v125, v79);
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v78, &v130) )
      {
        v128 = 0;
        v129 = 0u;
        v80 = (__m128 *)&v123;
        if ( v124.m128i_i64[1] > 0xFuLL )
          v80 = (__m128 *)v77;
        if ( v65 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v65 > 0xF )
        {
          v81 = v65 | 0xF;
          if ( (v65 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v81 < 0x16 )
              v81 = 22;
          }
          else
          {
            v81 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v128.m128_u64[0] = sub_1E5DCC108E0(v81 + 1);
          v129.m128i_i64[0] = v65;
          v129.m128i_i64[1] = v81;
          sub_1E5DD16B4D0(v128.m128_u64[0], v80, v65 + 1);
          v74 = v127;
        }
        else
        {
          v129.m128i_i64[0] = v65;
          v129.m128i_i64[1] = 15;
          v128 = *v80;
        }
        sub_1E5DCC55850(v78, &v128);
        v125.m128_u64[0] = 0x57CA5D9C91AF5BBELL;
        v125.m128_u64[1] = 0x9C473C462B13C2F3uLL;
        v126.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
        v126.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
        v119.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
        v119.m128_u64[1] = 0xFF2252284470B19AuLL;
        v120.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
        v120.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
        v125 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v125), v119);
        v126 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v126), v120);
        v130 = 0;
        v131 = 0u;
        v82 = -1;
        do
          ++v82;
        while ( v125.m128_i8[v82] );
        sub_1E5DCC0CA90((__int64 *)&v130, (__int64)&v125, v82);
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v78, &v130, 1u);
      }
      sub_1E5DCC10CE0((__int64)v148);
      v75 += 40;
    }
    while ( v75 != v74 );
  }
  return sub_1E5DDBD285D();
}

