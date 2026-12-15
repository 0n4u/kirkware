// RVA 0x333390  size 8924 B  kind function
// class -
// symbol sub_1E5DCF33390  category unclassified
// body is Hex-Rays output, unmodified: 00333390.c
// RVA 0x333390  EA 0x1E5DCF33390  size 8924
// name sub_1E5DCF33390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF33390(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE *v5; // rax
  size_t v6; // r14
  size_t v7; // r8
  __int64 v8; // rax
  __int128 *v9; // rcx
  __int128 *v10; // r15
  __m128i si128; // xmm7
  size_t v12; // rdi
  int v13; // r12d
  _BYTE *v14; // r15
  _BYTE *v15; // rdi
  _QWORD *v16; // rbx
  size_t v17; // r8
  void **v18; // rax
  void *v19; // rcx
  CHAR *v20; // rcx
  __int64 v21; // rax
  size_t v22; // r8
  void **v23; // rax
  void **v24; // rax
  __m128 *v25; // rdx
  __m128i *v26; // rax
  void **v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rsi
  __int64 v32; // rbx
  _QWORD *v33; // rbx
  size_t v34; // r8
  void **v35; // rax
  int v36; // esi
  int v37; // esi
  size_t v38; // r8
  void *v39; // rcx
  size_t v40; // r8
  int *v41; // rax
  int v42; // edx
  unsigned int *v43; // rcx
  __m128i *v44; // rax
  void *v45; // rcx
  size_t v46; // r8
  int v47; // esi
  bool v48; // bl
  __int64 v49; // rsi
  __int64 v50; // r12
  __m128 v51; // xmm6
  __int64 v52; // rbx
  size_t v53; // r8
  size_t v54; // r8
  size_t v55; // r8
  size_t v56; // r8
  __int64 v57; // rax
  __int128 *v58; // rcx
  unsigned __int64 v59; // rsi
  _BYTE *v60; // rax
  size_t v61; // r8
  __int64 v62; // rdx
  unsigned __int64 v63; // rsi
  size_t v64; // rcx
  __m128i *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  size_t v69; // r8
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 v72; // rbx
  __int64 v73; // r15
  unsigned __int128 v74; // kr00_16
  __int64 v75; // r13
  __int64 v76; // r12
  size_t v77; // r8
  __m128 *v78; // rdi
  unsigned __int64 v79; // rbx
  size_t v80; // r8
  __int128 *v81; // rcx
  int v82; // ebx
  unsigned int v83; // eax
  __int128 *v84; // rcx
  char v85; // di
  char v86; // bl
  char *v87; // rax
  void *v88; // rcx
  int v89; // edi
  unsigned int v90; // eax
  unsigned int v91; // ebx
  unsigned int v92; // eax
  unsigned int v93; // esi
  char v94; // bl
  _QWORD *v95; // rdx
  _BYTE *v96; // r9
  _BYTE *v97; // rax
  int v98; // eax
  _QWORD *v99; // rax
  __int128 *v100; // rax
  LPCSTR *v101; // rcx
  char v102; // bl
  int v103; // ebx
  _QWORD *v104; // rax
  const CHAR *v105; // rcx
  LPCSTR *v106; // rdx
  __int64 v107; // rdx
  _DWORD *v108; // rax
  unsigned int v109; // edi
  __int64 v110; // rdx
  char *v111; // rcx
  char *v112; // rax
  __int64 v113; // rax
  _QWORD *v114; // rbx
  __int64 v115; // rcx
  _BYTE *v116; // rax
  __m128 v117; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v118; // [rsp+58h] [rbp-B0h]
  __m128 pszSound_8; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v120; // [rsp+78h] [rbp-90h]
  __m128i v121; // [rsp+88h] [rbp-80h] BYREF
  __m128i v122; // [rsp+98h] [rbp-70h] BYREF
  __m128 v123; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v124; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v125; // [rsp+C8h] [rbp-40h]
  __m128 v126; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v127; // [rsp+E8h] [rbp-20h]
  __int128 v128; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v129; // [rsp+108h] [rbp+0h]
  LPVOID lpMem; // [rsp+118h] [rbp+10h]
  LPCSTR pszPath[2]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v132; // [rsp+130h] [rbp+28h]
  __m128 v133; // [rsp+148h] [rbp+40h] BYREF
  __m128 v134; // [rsp+168h] [rbp+60h]
  unsigned __int128 v135; // [rsp+178h] [rbp+70h] BYREF
  __m128i v136; // [rsp+188h] [rbp+80h]
  size_t v137[2]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v138; // [rsp+1A8h] [rbp+A0h] BYREF
  size_t v139; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v140; // [rsp+1C0h] [rbp+B8h]
  _QWORD v141[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v142; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v143; // [rsp+1E0h] [rbp+D8h]
  __int64 v144; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v145; // [rsp+1F0h] [rbp+E8h]
  _QWORD v146[4]; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v147; // [rsp+220h] [rbp+118h]
  _QWORD v148[6]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v149[4]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v150[32]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v151[34]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v152[336]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v153[328]; // [rsp+4F8h] [rbp+3F0h] BYREF
  unsigned __int8 v156; // [rsp+6C8h] [rbp+5C0h]
  unsigned int v157; // [rsp+6D0h] [rbp+5C8h] BYREF

  v156 = a3;
  v157 = 0;
  v133.m128_i32[0] = 0;
  if ( !a2 )
    return qword_1E5DD40AA80(a1, 0, a3);
  v5 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v138 = 0;
  v139 = 0;
  v140 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( v5[v7] );
  std::string::string(&v138, v5, v7);
  pszSound_8.m128_u64[0] = 0x40CA5D9C91AF5BBELL;
  pszSound_8.m128_u64[1] = 0xFF2252282A07D0EAuLL;
  v134.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
  v134.m128_u64[1] = 0xFF2252284470B19AuLL;
  pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v134);
  v8 = -1;
  do
    ++v8;
  while ( pszSound_8.m128_i8[v8] );
  v9 = &v138;
  v10 = (__int128 *)v138;
  lpMem = (LPVOID)v138;
  v134.m128_u64[0] = v140;
  if ( v140 > 0xF )
    v9 = (__int128 *)v138;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v12 = v139;
  v137[0] = v139;
  if ( v139 == v8 && (!v139 || !memcmp(v9, &pszSound_8, v139)) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "port", 0);
    LODWORD(v125) = v13;
    v14 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, const char *, _BYTE *))(*(_QWORD *)a2 + 64LL))(
                     a2,
                     "hostname",
                     byte_1E5DD243C45);
    v15 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, const char *, _BYTE *))(*(_QWORD *)a2 + 64LL))(
                     a2,
                     "address",
                     byte_1E5DD243C45);
    v16 = sub_1E5DCC17160(v149, v13);
    *(_OWORD *)pszPath = 0;
    v132 = 0;
    v17 = -1;
    do
      ++v17;
    while ( v15[v17] );
    std::string::string(pszPath, v15, v17);
    v18 = sub_1E5DCC2A7F0((void **)pszPath, ":", 1u);
    pszSound_8 = *(__m128 *)v18;
    v120 = *((_OWORD *)v18 + 1);
    *(_BYTE *)v18 = 0;
    v18[2] = nullptr;
    v18[3] = (void *)15;
    sub_1E5DCC62CC0((char *)&v123, (unsigned __int8)a2, &pszSound_8, v16);
    if ( *((_QWORD *)&v120 + 1) > 0xFu )
    {
      v19 = (void *)pszSound_8.m128_u64[0];
      if ( (unsigned __int64)(*((_QWORD *)&v120 + 1) + 1LL) >= 0x1000 )
      {
        v19 = *(void **)(pszSound_8.m128_u64[0] - 8);
        if ( pszSound_8.m128_u64[0] - (unsigned __int64)v19 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v19);
    }
    if ( v132.m128i_i64[1] > 0xFuLL )
    {
      v20 = (CHAR *)pszPath[0];
      if ( (unsigned __int64)(v132.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = *((CHAR **)pszPath[0] - 1);
        if ( (unsigned __int64)(pszPath[0] - (LPCSTR)v20 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v20);
    }
    v132 = si128;
    LOBYTE(pszPath[0]) = 0;
    std::string::_Tidy_deallocate((__int64)v149);
    v21 = sub_1E5DCC0F400((__int64)&v117, (__int64)&v123);
    sub_1E5DCF2E8E0(v21);
    v117 = 0;
    v118 = 0;
    v22 = -1;
    do
      ++v22;
    while ( v14[v22] );
    std::string::string(&v117, v14, v22);
    pszSound_8.m128_u64[0] = 0x56E14C9C89B351AELL;
    pszSound_8.m128_u64[1] = 0xFF2272122B0491FEuLL;
    v133.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v133.m128_u64[1] = 0xFF2252284470B19AuLL;
    pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v133);
    v23 = (void **)sub_1E5DCC6ABC0((__int64)v150, (char *)&pszSound_8, (const void **)&v117);
    v24 = sub_1E5DCC2A7F0(v23, " (", 2u);
    v135 = 0;
    v136 = 0;
    v135 = *(_OWORD *)v24;
    v136 = *((__m128i *)v24 + 1);
    *(_BYTE *)v24 = 0;
    v24[2] = nullptr;
    v24[3] = (void *)15;
    v25 = &v123;
    if ( v124.m128i_i64[1] > 0xFuLL )
      v25 = (__m128 *)v123.m128_u64[0];
    v26 = (__m128i *)sub_1E5DCC2A7F0((void **)&v135, v25, v124.m128i_u64[0]);
    v121 = 0;
    v122 = 0;
    v121 = *v26;
    v122 = v26[1];
    v26[1].m128i_i64[1] = 15;
    v26->m128i_i8[0] = 0;
    v26[1].m128i_i64[0] = 0;
    v27 = sub_1E5DCC2A7F0((void **)&v121, ")", 1u);
    v128 = 0;
    v129 = 0u;
    v128 = *(_OWORD *)v27;
    v129 = *((__m128i *)v27 + 1);
    *(_BYTE *)v27 = 0;
    v27[2] = nullptr;
    v27[3] = (void *)15;
    v157 = 124;
    sub_1E5DCF2EE60((__int64)&v128, v28, v29, v30);
    if ( v122.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v121, (void *)v121.m128i_i64[0], v122.m128i_i64[1]);
    v122 = si128;
    v121.m128i_i8[0] = 0;
    if ( v136.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v135, (void *)v135, v136.m128i_i64[1]);
    v136 = si128;
    LOBYTE(v135) = 0;
    std::string::_Tidy_deallocate((__int64)v150);
    if ( v118.m128_u64[1] > 0xF )
      sub_1E5DCC11830((__int64)&v117, (void *)v117.m128_u64[0], v118.m128_i64[1]);
    sub_1E5DCF2FA30();
    sub_1E5DCC29070((__int64)&unk_1E5DD2FA130);
    sub_1E5DCD2C9A0(&qword_1E5DD7697F0);
    sub_1E5DCD2BF40(&dword_1E5DD76B4A0);
    v31 = qword_1E5DD76B490;
    v32 = qword_1E5DD76B488;
    if ( qword_1E5DD76B488 != qword_1E5DD76B490 )
    {
      do
      {
        std::string::_Tidy_deallocate(v32);
        v32 += 32;
      }
      while ( v32 != v31 );
      qword_1E5DD76B490 = qword_1E5DD76B488;
    }
    sub_1E5DCC29BF0(&qword_1E5DD769820);
    sub_1E5DD0A02D0(&unk_1E5DD2FA130);
    v33 = sub_1E5DCC17160(v146, v13);
    v126 = 0;
    v127 = 0;
    v34 = -1;
    do
      ++v34;
    while ( v15[v34] );
    std::string::string(&v126, v15, v34);
    v35 = sub_1E5DCC2A7F0((void **)&v126, byte_1E5DD26308C, 1u);
    pszSound_8 = *(__m128 *)v35;
    v120 = *((_OWORD *)v35 + 1);
    *(_BYTE *)v35 = 0;
    v35[2] = nullptr;
    v35[3] = (void *)15;
    v36 = v157 | 0x80;
    sub_1E5DCC62CC0((char *)&v117, (unsigned __int8)a2, &pszSound_8, v33);
    v37 = v36 | 0x100;
    sub_1E5DCC1EB30((__int64)&qword_1E5DD2FA670, (__int64)&v117);
    std::string::_Tidy_deallocate((__int64)&v117);
    if ( *((_QWORD *)&v120 + 1) > 0xFu )
      sub_1E5DCC11830((__int64)&pszSound_8, (void *)pszSound_8.m128_u64[0], *((__int64 *)&v120 + 1));
    if ( v127.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v126, (void *)v126.m128_u64[0], v127.m128i_i64[1]);
    v127 = si128;
    v126.m128_i8[0] = 0;
    std::string::_Tidy_deallocate((__int64)v146);
    v121.m128i_i64[0] = 0x40E146968BAD46A8LL;
    v121.m128i_i64[1] = 0xA05622413613C2C5uLL;
    v122.m128i_i64[0] = 0xD9D612746C3267BBuLL;
    v122.m128i_i64[1] = 0x8F9BA38EE9BE4249uLL;
    v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v117.m128_u64[1] = 0xFF2252284470B19AuLL;
    v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
    v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
    v121 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v121), v117);
    v122 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v122), v118);
    v117 = 0;
    v118 = 0;
    v38 = -1;
    do
      ++v38;
    while ( v121.m128i_i8[v38] );
    std::string::string(&v117, &v121, v38);
    byte_1E5DD2F9E5C = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v117) + 48LL);
    if ( v118.m128_u64[1] > 0xF )
    {
      v39 = (void *)v117.m128_u64[0];
      if ( v118.m128_u64[1] + 1 >= 0x1000 )
      {
        v39 = *(void **)(v117.m128_u64[0] - 8);
        if ( v117.m128_u64[0] - (unsigned __int64)v39 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v39);
    }
    v133.m128_i32[0] = 999;
    v157 = 1;
    v121.m128i_i64[0] = 0x40E146968BAD46A8LL;
    v121.m128i_i64[1] = 0xA05622413613C2C5uLL;
    v122.m128i_i64[0] = 0xC4CE1F746C3267BBuLL;
    v122.m128i_i64[1] = 0x8FE8A38EE9B44F40uLL;
    v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v117.m128_u64[1] = 0xFF2252284470B19AuLL;
    v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
    v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
    v121 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v121), v117);
    v122 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v122), v118);
    v117 = 0;
    v118 = 0;
    v40 = -1;
    do
      ++v40;
    while ( v121.m128i_i8[v40] );
    std::string::string(&v117, &v121, v40);
    v41 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v126, &v117) + 48LL);
    v42 = *v41;
    v43 = &v157;
    if ( *v41 >= 1 )
      v43 = (unsigned int *)v41;
    v44 = (__m128i *)&v133;
    if ( v42 <= 999 )
      v44 = (__m128i *)v43;
    dword_1E5DD2FA180 = v44->m128i_i32[0];
    if ( v118.m128_u64[1] > 0xF )
    {
      v45 = (void *)v117.m128_u64[0];
      if ( v118.m128_u64[1] + 1 >= 0x1000 )
      {
        v45 = *(void **)(v117.m128_u64[0] - 8);
        if ( v117.m128_u64[0] - (unsigned __int64)v45 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v45);
    }
    v121.m128i_i64[0] = 0x40E146968BAD46A8LL;
    v121.m128i_i64[1] = 0xA05622413613C2C5uLL;
    v122.m128i_i64[0] = 0xB4BB7B2B6C3267BBuLL;
    v122.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
    v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v117.m128_u64[1] = 0xFF2252284470B19AuLL;
    v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
    v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
    v121 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v121), v117);
    v122 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v122), v118);
    v117 = 0;
    v118 = 0;
    v46 = -1;
    do
      ++v46;
    while ( v121.m128i_i8[v46] );
    std::string::string(&v117, &v121, v46);
    v47 = v37 | 1;
    v157 = v47;
    v133.m128_i32[0] = v47;
    v48 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v117) + 48LL)
       && byte_1E5DD2F9E5C;
    if ( (v47 & 1) != 0 )
    {
      v157 = v47 & 0xFFFFFFFE;
      if ( v118.m128_u64[1] > 0xF )
        sub_1E5DCC11830((__int64)&v117, (void *)v117.m128_u64[0], v118.m128_i64[1]);
    }
    if ( v48 )
    {
      v117 = 0;
      v118.m128_u64[0] = 0;
      v118.m128_u64[1] = 15;
      v117.m128_i8[0] = 0;
      sub_1E5DCD26BE0((__int64)&v117);
    }
    sub_1E5DCC57020(&v144);
    v49 = v144;
    v50 = v145;
    if ( v144 != v145 )
    {
      pszSound_8.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      pszSound_8.m128_u64[1] = 0xFF2252284470B19AuLL;
      v51 = (__m128)_mm_load_si128((const __m128i *)&pszSound_8);
      do
      {
        sub_1E5DCC0F400((__int64)v146, v49);
        v52 = *(_QWORD *)(v49 + 32);
        v147 = v52;
        pszSound_8.m128_u64[0] = 0x50CA5D9C91AF5BBELL;
        pszSound_8.m128_u64[1] = 0xFF22264B211EDFF5uLL;
        pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v51);
        v117 = 0;
        v118 = 0u;
        v53 = -1;
        do
          ++v53;
        while ( pszSound_8.m128_i8[v53] );
        std::string::string(&v117, &pszSound_8, v53);
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v52, (size_t *)&v117) )
        {
          v128 = 0;
          v129 = 0u;
          v54 = -1;
          do
            ++v54;
          while ( v15[v54] );
          std::string::string(&v128, v15, v54);
          sub_1E5DCC55850(v52, &v128);
          qword_1E5DD3EA590(v52);
          v117 = 0;
          v118 = 0u;
          v55 = -1;
          do
            ++v55;
          while ( v14[v55] );
          std::string::string(&v117, v14, v55);
          sub_1E5DCC55850(v52, &v117);
          v133.m128_u64[0] = 0x50CA5D9C91AF5BBELL;
          v133.m128_u64[1] = 0xFF22264B211EDFF5uLL;
          v126.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v126.m128_u64[1] = 0xFF2252284470B19AuLL;
          v133 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v133), v126);
          v117 = 0;
          v118 = 0u;
          v56 = -1;
          do
            ++v56;
          while ( v133.m128_i8[v56] );
          std::string::string(&v117, &v133, v56);
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v52, (size_t *)&v117, 3u);
        }
        std::string::_Tidy_deallocate((__int64)v146);
        v49 += 40;
      }
      while ( v49 != v50 );
    }
    return sub_1E5DDBC1EE6();
  }
  v123.m128_u64[0] = 0x57CA5B9782B452AELL;
  v123.m128_u64[1] = 0x9C473C462B13C2F3uLL;
  v124.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
  v124.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
  v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
  v117.m128_u64[1] = 0xFF2252284470B19AuLL;
  v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
  v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
  v123 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v123), v117);
  v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v118);
  v57 = -1;
  do
    ++v57;
  while ( v123.m128_i8[v57] );
  v58 = &v138;
  v59 = v134.m128_u64[0];
  if ( v134.m128_u64[0] > 0xF )
    v58 = v10;
  if ( v12 == v57 && (!v12 || !memcmp(v58, &v123, v12)) )
  {
    v60 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, const char *, _BYTE *))(*(_QWORD *)a2 + 64LL))(
                     a2,
                     "message",
                     byte_1E5DD243C45);
    v121 = 0;
    v122 = 0u;
    v61 = -1;
    do
      ++v61;
    while ( v60[v61] );
    std::string::string(&v121, v60, v61);
    v62 = 0x7FFFFFFFFFFFFFFFLL;
    v63 = v122.m128i_i64[0];
    if ( v122.m128i_i64[0] )
    {
      pszSound_8.m128_u64[0] = 0x56FB419684AE57A9LL;
      pszSound_8.m128_u64[1] = 0xFF2272122015C5F9uLL;
      v126.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v126.m128_u64[1] = 0xFF2252284470B19AuLL;
      pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v126);
      v64 = -1;
      do
        ++v64;
      while ( pszSound_8.m128_i8[v64] );
      if ( 0x7FFFFFFFFFFFFFFFLL - v122.m128i_i64[0] < v64 )
        std::_Xlength_error();
      v65 = &v121;
      if ( v122.m128i_i64[1] > 0xFuLL )
        v65 = (__m128i *)v121.m128i_i64[0];
      sub_1E5DCC10D60((char *)&v117, (unsigned __int8)a2, (__int64)&v121, &pszSound_8, v64, v65, v122.m128i_u64[0]);
      v157 |= 0x200u;
      sub_1E5DCF2EE60((__int64)&v117, v66, v67, v68);
      v63 = v122.m128i_i64[0];
    }
    if ( qword_1E5DD3EA8C0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 136LL))(qword_1E5DD3EA8C0, v62);
    pszSound_8.m128_u64[0] = 0x33952FF982B351A3LL;
    pszSound_8.m128_u64[1] = 0xFF2252284470B19AuLL;
    v126.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
    v126.m128_u64[1] = 0xFF2252284470B19AuLL;
    pszSound_8 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&pszSound_8), v126);
    v117 = 0;
    v118 = 0u;
    v69 = -1;
    do
      ++v69;
    while ( pszSound_8.m128_i8[v69] );
    std::string::string(&v117, &pszSound_8, v69);
    sub_1E5DCF2E8E0(&v117);
    v133.m128_u64[0] = (unsigned __int64)&xmmword_1E5DD76CC28;
    if ( (unsigned int)sub_1E5DD0A02C8(&xmmword_1E5DD76CC28) )
      sub_1E5DD0A0268(5);
    if ( HIDWORD(xmmword_1E5DD76CC68) == 0x7FFFFFFF )
    {
      HIDWORD(xmmword_1E5DD76CC68) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v70 = *((_QWORD *)&xmmword_1E5DD76CC10 + 1);
    v71 = xmmword_1E5DD76CC10;
    if ( (_QWORD)xmmword_1E5DD76CC10 != *((_QWORD *)&xmmword_1E5DD76CC10 + 1) )
    {
      do
      {
        std::string::_Tidy_deallocate(v71 + 8);
        v71 += 40;
      }
      while ( v71 != v70 );
      *((_QWORD *)&xmmword_1E5DD76CC10 + 1) = xmmword_1E5DD76CC10;
    }
    sub_1E5DCC57020(&v135);
    v72 = *((_QWORD *)&v135 + 1);
    v74 = v135;
    v125 = v74 >> 64;
    v73 = v74;
    v75 = v121.m128i_i64[0];
    if ( (_QWORD)v135 != *((_QWORD *)&v135 + 1) )
    {
      do
      {
        sub_1E5DCC0F400((__int64)v146, v73);
        v76 = *(_QWORD *)(v73 + 32);
        v147 = v76;
        v123.m128_u64[0] = 0x57CA5D9C91AF5BBELL;
        v123.m128_u64[1] = 0x9C473C462B13C2F3uLL;
        v124.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
        v124.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
        v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
        v117.m128_u64[1] = 0xFF2252284470B19AuLL;
        v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
        v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
        v123 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v123), v117);
        v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v118);
        v128 = 0;
        v129 = 0u;
        v77 = -1;
        do
          ++v77;
        while ( v123.m128_i8[v77] );
        std::string::string(&v128, &v123, v77);
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v76, (size_t *)&v128) )
        {
          v126 = 0;
          v127 = 0u;
          v78 = (__m128 *)&v121;
          if ( v122.m128i_i64[1] > 0xFuLL )
            v78 = (__m128 *)v75;
          if ( v63 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v63 > 0xF )
          {
            v79 = v63 | 0xF;
            if ( (v63 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v79 < 0x16 )
                v79 = 22;
            }
            else
            {
              v79 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v126.m128_u64[0] = operator_new(v79 + 1);
            v127.m128i_i64[0] = v63;
            v127.m128i_i64[1] = v79;
            memmove((void *)v126.m128_u64[0], v78, v63 + 1);
            v72 = v125;
          }
          else
          {
            v127.m128i_i64[0] = v63;
            v127.m128i_i64[1] = 15;
            v126 = *v78;
          }
          sub_1E5DCC55850(v76, &v126);
          v123.m128_u64[0] = 0x57CA5D9C91AF5BBELL;
          v123.m128_u64[1] = 0x9C473C462B13C2F3uLL;
          v124.m128i_i64[0] = 0xB4BB7B2B1C5F12ABuLL;
          v124.m128i_i64[1] = 0x8F9BC6FA88D7262CuLL;
          v117.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v117.m128_u64[1] = 0xFF2252284470B19AuLL;
          v118.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          v118.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v123 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v123), v117);
          v124 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v124), v118);
          v128 = 0;
          v129 = 0u;
          v80 = -1;
          do
            ++v80;
          while ( v123.m128_i8[v80] );
          std::string::string(&v128, &v123, v80);
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v76, (size_t *)&v128, 1u);
        }
        std::string::_Tidy_deallocate((__int64)v146);
        v73 += 40;
      }
      while ( v73 != v72 );
    }
    return sub_1E5DDBD285D();
  }
  v81 = &v138;
  if ( v59 > 0xF )
    v81 = v10;
  if ( v12 == 15 && !memcmp(v81, "player_activate", 0xFu) )
  {
    v82 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v83 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "userid", 0);
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(qword_1E5DD3EA8A8, v83) == v82 )
    {
      byte_1E5DD3CE9BE = 1;
      sub_1E5DCE826E0("fully loaded!", 0);
    }
  }
  v84 = &v138;
  if ( v59 > 0xF )
    v84 = v10;
  if ( v12 == 11 && !memcmp(v84, "player_hurt", 0xBu) )
  {
    v121 = 0;
    v122 = 0;
    v121.m128i_i64[0] = operator_new(0x20u);
    v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v121.m128i_i64[0], "misc_event_listeners");
    v85 = v157 | 2;
    v133.m128_i32[0] = v157 | 2;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v137, &v121) + 48LL) )
    {
      v86 = 1;
      goto LABEL_145;
    }
  }
  else
  {
    v85 = v157;
  }
  v86 = 0;
LABEL_145:
  if ( (v85 & 2) != 0 )
  {
    if ( v122.m128i_i64[1] > 0xFuLL )
    {
      v88 = (void *)v121.m128i_i64[0];
      if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
      {
        v88 = *(void **)(v121.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v121.m128i_i64[0] - (_QWORD)v88 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v88);
    }
    v122 = si128;
    v121.m128i_i8[0] = 0;
  }
  if ( !v86 )
    goto LABEL_195;
  v89 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v90 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "userid", 0);
  v91 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(qword_1E5DD3EA8A8, v90);
  v92 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "attacker", 0);
  v93 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A8 + 72LL))(qword_1E5DD3EA8A8, v92);
  (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(qword_1E5DD3EA8A8, v91, v152);
  (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(qword_1E5DD3EA8A8, v93, v153);
  if ( v91 != v89 && v93 == v89 )
  {
    *(_OWORD *)pszPath = 0;
    v132 = 0;
    pszPath[0] = (LPCSTR)operator_new(0x20u);
    v132 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
    strcpy((char *)pszPath[0], "esp_player_hit_notify");
    v94 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, pszPath) + 48LL);
    if ( v132.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)pszPath, (void *)pszPath[0], v132.m128i_i64[1]);
    if ( v94 )
    {
      v117 = 0;
      v118 = 0;
      do
        ++v6;
      while ( v152[v6] );
      std::string::string(&v117, v152, v6);
      sub_1E5DCC36AE0(&v117, v141, 0, 0xAu);
      if ( v118.m128_u64[1] > 0xF )
        sub_1E5DCC11830((__int64)&v117, (void *)v117.m128_u64[0], v118.m128_i64[1]);
      v95 = v141;
      if ( v143 > 0xF )
        v95 = (_QWORD *)v141[0];
      v96 = (char *)v95 + v142;
      v97 = v141;
      if ( v143 > 0xF )
        v97 = (_BYTE *)v141[0];
      for ( ; v97 != v96; ++v97 )
      {
        if ( *v97 >= 0x80u )
          *v97 = 63;
      }
      v98 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, "health", 0);
      sub_1E5DCC17160(&v128, v98);
      v99 = v141;
      if ( v143 > 0xF )
        v99 = (_QWORD *)v141[0];
      v148[2] = v99;
      v148[3] = v142;
      v148[0] = 0xC000000000000000uLL;
      v100 = &v128;
      if ( v129.m128i_i64[1] > 0xFuLL )
        v100 = (__int128 *)v128;
      v148[4] = v100;
      v148[5] = v129.m128i_i64[0];
      v148[1] = 0xC000000000000010uLL;
      v126.m128_u64[0] = (unsigned __int64)"hit {} ({} health remaining)";
      v126.m128_u64[1] = 28;
      pszSound_8.m128_u64[0] = 2;
      pszSound_8.m128_u64[1] = (unsigned __int64)v148;
      sub_1E5DCC1FBE0((__int64)pszPath, (__int128 *)&v126, (unsigned __int64 *)&pszSound_8);
      v101 = pszPath;
      if ( v132.m128i_i64[1] > 0xFuLL )
        v101 = (LPCSTR *)pszPath[0];
      sub_1E5DCE826E0(v101, 0);
      std::string::_Tidy_deallocate((__int64)pszPath);
      std::string::_Tidy_deallocate((__int64)&v128);
      std::string::_Tidy_deallocate((__int64)v141);
    }
    v123 = 0;
    v124 = 0;
    v123.m128_u64[0] = operator_new(0x20u);
    v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v123.m128_u64[0], "esp_player_hitsound");
    v102 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v123) + 48LL);
    if ( v124.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v123, (void *)v123.m128_u64[0], v124.m128i_i64[1]);
    v124 = si128;
    v123.m128_i8[0] = 0;
    if ( v102 )
    {
      v117 = 0;
      v118 = 0;
      v117.m128_u64[0] = operator_new(0x20u);
      v118 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v117.m128_u64[0], "esp_player_hitsound_type");
      v103 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&pszSound_8, &v117) + 48LL);
      std::string::_Tidy_deallocate((__int64)&v117);
      if ( v103 == 1 )
      {
        v128 = 0;
        v129 = 0;
        *(_QWORD *)&v128 = operator_new(0x20u);
        v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
        strcpy((char *)v128, "esp_player_hitsound_name");
        v104 = (_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)&pszSound_8, (size_t *)&v128);
        sub_1E5DCC0F400((__int64)pszPath, *v104 + 48LL);
        std::string::_Tidy_deallocate((__int64)&v128);
        v105 = (const CHAR *)pszPath;
        if ( v132.m128i_i64[1] > 0xFuLL )
          v105 = pszPath[0];
        if ( PathFileExistsA(v105) )
        {
          pszSound_8 = 0;
          *(_QWORD *)&v120 = 0;
          v106 = pszPath;
          if ( v132.m128i_i64[1] > 0xFuLL )
            v106 = (LPCSTR *)pszPath[0];
          sub_1E5DCC87BD0((__int64)v151, (__int64)v106, 32, 0x40u, 1);
          *(_QWORD *)((char *)v151 + *(int *)(v151[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
          v107 = (unsigned int)(*(_DWORD *)(v151[0] + 4LL) - 176);
          *(_DWORD *)&v150[*(int *)(v151[0] + 4LL) + 28] = v107;
          if ( (*((_BYTE *)&v151[2] + *(int *)(v151[0] + 4LL)) & 6) != 0 )
          {
            v109 = a2;
          }
          else
          {
            sub_1E5DCCCFCC0((__int64)v151, v107, 2u);
            v108 = sub_1E5DCCCFBE0((__int64)v151, &v133);
            v109 = *v108 + v108[2];
            sub_1E5DCCCFCC0((__int64)v151, v110, 0);
            sub_1E5DCCCF3A0((__int64)&pszSound_8, v109);
            sub_1E5DCCCFEC0(v151, pszSound_8.m128_i64[0], v109);
            sub_1E5DCCCF900((__int64)v151);
          }
          sub_1E5DCC80DA0(v151);
          v111 = (char *)pszSound_8.m128_u64[0];
          if ( pszSound_8.m128_u64[0] != pszSound_8.m128_u64[1] )
          {
            sub_1E5DCF35670(pszSound_8.m128_u64[0], pszSound_8.m128_u64[0], v109);
            PlaySoundA((LPCSTR)pszSound_8.m128_u64[0], nullptr, 5u);
            v111 = (char *)pszSound_8.m128_u64[0];
          }
          if ( v111 )
          {
            v112 = v111;
            if ( (_QWORD)v120 - (_QWORD)v111 >= 0x1000u )
            {
              v111 = *((char **)v111 - 1);
              if ( (unsigned __int64)(v112 - v111 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v111);
          }
        }
        std::string::_Tidy_deallocate((__int64)pszPath);
      }
      else
      {
        pszSound_8 = 0;
        *(_QWORD *)&v120 = 0;
        v113 = sub_1E5DD09BEE4(50733);
        if ( !v113 )
          goto LABEL_199;
        v114 = (_QWORD *)((v113 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v114 - 1) = v113;
        pszSound_8.m128_u64[0] = (unsigned __int64)v114;
        *(_QWORD *)&v120 = (char *)v114 + 50694;
        memset(v114, 0, 0xC606u);
        pszSound_8.m128_u64[1] = (unsigned __int64)v114 + 50694;
        memmove(v114, &unk_1E5DD3C1FD0, 0xC606u);
        sub_1E5DCF35670(v115, v114, 50694);
        PlaySoundA((LPCSTR)v114, nullptr, 5u);
        v116 = (_BYTE *)*(v114 - 1);
        if ( (unsigned __int64)((char *)v114 - v116 - 8) > 0x1F )
LABEL_199:
          invalid_parameter_noinfo_noreturn();
        operator_delete(v116);
      }
    }
LABEL_195:
    qword_1E5DD40AA80(a1, a2, v156);
  }
  result = v134.m128_u64[0];
  if ( v134.m128_u64[0] > 0xF )
  {
    v87 = (char *)v10;
    if ( v134.m128_u64[0] + 1 >= 0x1000 )
    {
      v10 = *((__int128 **)v10 - 1);
      if ( (unsigned __int64)(v87 - (char *)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v10);
  }
  return result;
}

