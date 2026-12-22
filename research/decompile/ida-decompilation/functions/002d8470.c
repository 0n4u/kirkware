// RVA 0x2D8470  EA 0x1E5DCED8470  size 5528
// name sub_1E5DCED8470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED8470(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 v5; // r9
  __int64 *v6; // r15
  LPDWORD v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  LPDWORD v10; // rbx
  __int64 v11; // r13
  _QWORD *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // rdi
  LPDWORD v21; // rdx
  unsigned __int64 v22; // rcx
  signed __int64 v23; // r8
  char *v24; // rcx
  __int64 *v25; // rdx
  __int64 *v26; // rcx
  int v27; // r8d
  __int64 *v28; // rdx
  __int64 v29; // rbx
  __m128i si128; // xmm7
  int *v31; // rcx
  int *v32; // rax
  __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  int v35; // r8d
  _BYTE *v36; // rcx
  __m128 *v37; // rdx
  int v38; // edi
  int v39; // esi
  __int64 v40; // r9
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  unsigned __int64 *v43; // rax
  void *v44; // rcx
  unsigned __int8 *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  const char *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rax
  _QWORD *v51; // rbx
  __int64 v52; // rdx
  unsigned __int64 *v53; // rax
  unsigned __int64 *v54; // rax
  __int128 *v55; // xmm0_8
  __m128i v56; // xmm1
  __int128 *v57; // rdx
  void *v58; // rcx
  void *v59; // rcx
  void *v60; // rcx
  unsigned __int64 *v61; // rax
  unsigned __int64 *v62; // rax
  __int128 *v63; // xmm0_8
  __m128i v64; // xmm1
  __int128 *v65; // rdx
  unsigned __int64 *v66; // rax
  unsigned __int64 *v67; // rax
  __int128 *v68; // xmm0_8
  __m128i v69; // xmm1
  __int128 *v70; // rdx
  unsigned __int64 *v71; // rax
  unsigned __int64 *v72; // rax
  __int128 *v73; // xmm0_8
  __m128i v74; // xmm1
  __int128 *v75; // rdx
  unsigned __int64 *v76; // rax
  unsigned __int64 *v77; // rax
  __int128 *v78; // xmm0_8
  __m128i v79; // xmm1
  __int128 *v80; // rdx
  unsigned __int64 *v81; // rax
  unsigned __int64 *v82; // rax
  __int128 *v83; // xmm0_8
  __m128i v84; // xmm1
  __int128 *v85; // rdx
  float v86; // xmm6_4
  unsigned int v87; // eax
  const char *v88; // rdx
  const char *v89; // rdx
  const char *v90; // rdx
  const char *v91; // rdx
  const char *v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int128 *v96; // rdx
  void (__fastcall *v97)(_QWORD, __int128 *); // rax
  const char *v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rax
  LPDWORD v101; // rcx
  __int64 v102; // rcx
  unsigned int v103; // eax
  __int64 v104; // r8
  __int64 v105; // r9
  char v106; // cl
  __int64 v107; // rax
  float v108; // xmm6_4
  __int64 v109; // rdx
  __int64 v110; // rax
  HANDLE Thread; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v120; // [rsp+48h] [rbp-C0h]
  __int128 v121; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v122; // [rsp+60h] [rbp-A8h]
  __m128 v123; // [rsp+70h] [rbp-98h] BYREF
  __m128i v124; // [rsp+80h] [rbp-88h]
  __int128 v125; // [rsp+90h] [rbp-78h] BYREF
  __m128i v126; // [rsp+A0h] [rbp-68h]
  __int128 v127; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v128; // [rsp+C0h] [rbp-48h]
  void *v129[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v130; // [rsp+E0h] [rbp-28h]
  void *v131; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v132; // [rsp+F8h] [rbp-10h]
  __m128i v133; // [rsp+100h] [rbp-8h]
  __int128 v134; // [rsp+110h] [rbp+8h] BYREF
  __m128i v135; // [rsp+120h] [rbp+18h]
  __int128 v136; // [rsp+130h] [rbp+28h] BYREF
  __m128i v137; // [rsp+140h] [rbp+38h]
  __int128 v138; // [rsp+150h] [rbp+48h] BYREF
  __int128 v139; // [rsp+160h] [rbp+58h]
  unsigned __int64 v140; // [rsp+170h] [rbp+68h] BYREF
  __int64 v141; // [rsp+178h] [rbp+70h]
  __m128i v142; // [rsp+180h] [rbp+78h]
  unsigned __int64 v143; // [rsp+190h] [rbp+88h] BYREF
  __int64 v144; // [rsp+198h] [rbp+90h]
  __m128i v145; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v146; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v147; // [rsp+1B8h] [rbp+B0h]
  __m128i v148; // [rsp+1C0h] [rbp+B8h]
  _BYTE v149[3]; // [rsp+1E5h] [rbp+DDh] BYREF
  _BYTE *v150; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v151; // [rsp+1F8h] [rbp+F0h]
  _BYTE v152[32]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v153[32]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v154[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v155[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v156[128]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v157; // [rsp+348h] [rbp+240h] BYREF
  int v158; // [rsp+350h] [rbp+248h] BYREF

  v157 = a1;
  v127 = 0;
  v128.m128i_i64[0] = 4;
  v128.m128i_i64[1] = 15;
  strcpy((char *)&v127, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v3 + v1);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v127);
  *(float *)&v157 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v157 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v157);
  v6 = &qword_1E5DD3BB860;
  if ( (_QWORD)xmmword_1E5DD3BB870 )
  {
    *(_OWORD *)lpThreadId_8 = 0;
    v7 = nullptr;
    v120 = nullptr;
    v8 = 0;
    v9 = qword_1E5DD76BAC8;
    v10 = nullptr;
    if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAD0 - qword_1E5DD76BAC8) >> 6) )
    {
      v11 = 0;
      while ( 1 )
      {
        v5 = 0x3FFFFFFFFFFFFFFFLL;
        v12 = (_QWORD *)(v9 + v11 + 32);
        v13 = &qword_1E5DD3BB860;
        if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
          v13 = (__int64 *)qword_1E5DD3BB860;
        v14 = v12[2];
        if ( v12[3] > 0xFu )
          v12 = (_QWORD *)*v12;
        if ( v14 != (_QWORD)xmmword_1E5DD3BB870 )
          goto LABEL_32;
        if ( !v14 )
          goto LABEL_15;
        if ( !(unsigned int)sub_1E5DD16BBF0(v12, v13, v14, 0x3FFFFFFFFFFFFFFFLL) )
          break;
LABEL_32:
        ++v8;
        v11 += 192;
        if ( v8 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAD0 - v9) >> 6) )
          goto LABEL_33;
      }
      v5 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_15:
      if ( v10 == v7 )
      {
        v15 = v10 - lpThreadId_8[0];
        if ( v15 == 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v16 = v15 + 1;
        v17 = v7 - lpThreadId_8[0];
        if ( v17 <= 0x3FFFFFFFFFFFFFFFLL - (v17 >> 1) )
        {
          v18 = v15 + 1;
          if ( v17 + (v17 >> 1) >= v16 )
            v18 = v17 + (v17 >> 1);
          if ( v18 > 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05B10(v18, v13);
        }
        else
        {
          v18 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v19 = 4 * v18;
        v20 = sub_1E5DCC108E0(4 * v18);
        *(_DWORD *)(v20 + 4 * v15) = v8;
        v21 = lpThreadId_8[0];
        v22 = v20;
        if ( v10 == lpThreadId_8[1] )
        {
          v23 = (char *)lpThreadId_8[1] - (char *)lpThreadId_8[0];
        }
        else
        {
          sub_1E5DD16B4D0(v20, lpThreadId_8[0], (char *)v10 - (char *)lpThreadId_8[0]);
          v23 = (char *)lpThreadId_8[1] - (char *)v10;
          v22 = v20 + 4 * (v15 + 1);
          v21 = v10;
        }
        sub_1E5DD16B4D0(v22, v21, v23);
        v24 = (char *)lpThreadId_8[0];
        if ( lpThreadId_8[0] )
        {
          if ( (((char *)v120 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
          {
            v24 = *((char **)lpThreadId_8[0] - 1);
            if ( (unsigned __int64)((char *)lpThreadId_8[0] - v24 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v24);
        }
        lpThreadId_8[0] = (LPDWORD)v20;
        v10 = (LPDWORD)(v20 + 4 * v16);
        v7 = (LPDWORD)(v19 + v20);
        v120 = v7;
        v6 = &qword_1E5DD3BB860;
      }
      else
      {
        *v10 = v8;
        v10 = lpThreadId_8[1] + 1;
        v7 = v120;
      }
      v9 = qword_1E5DD76BAC8;
      lpThreadId_8[1] = v10;
      goto LABEL_32;
    }
LABEL_33:
    if ( lpThreadId_8[0] == v10 )
    {
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v98 = (const char *)&qword_1E5DD3BB860;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v98 = (const char *)qword_1E5DD3BB860;
      sub_1E5DCE089E0("%s", v98);
      v99 = qword_1E5DD3EA8C8;
      v100 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v100 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v100 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v100 - 16);
        --*(_DWORD *)(v99 + 19056);
      }
      sub_1E5DCE08980("no samples for this selection.");
      goto LABEL_178;
    }
    if ( dword_1E5DD76EE24 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
      goto LABEL_210;
    while ( 1 )
    {
      v25 = &qword_1E5DD3BB860;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v25 = (__int64 *)qword_1E5DD3BB860;
      v26 = &qword_1E5DD3B5400;
      if ( *((_QWORD *)&xmmword_1E5DD3B5410 + 1) > 0xFu )
        v26 = (__int64 *)qword_1E5DD3B5400;
      if ( (_QWORD)xmmword_1E5DD3B5410 != (_QWORD)xmmword_1E5DD3BB870 )
        break;
      if ( (_QWORD)xmmword_1E5DD3B5410 && (unsigned int)sub_1E5DD16BBF0(v26, v25, xmmword_1E5DD3B5410, v5) )
      {
        v27 = 0;
        dword_1E5DD76C198 = 0;
        if ( &qword_1E5DD3B5400 == &qword_1E5DD3BB860 )
          goto LABEL_50;
        goto LABEL_46;
      }
LABEL_49:
      v27 = dword_1E5DD76C198;
LABEL_50:
      v29 = v10 - lpThreadId_8[0];
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      if ( (int)v29 > 1 )
      {
        v158 = v29 - 1;
        LODWORD(v157) = 0;
        v31 = (int *)&v157;
        if ( v27 >= 0 )
          v31 = &dword_1E5DD76C198;
        v32 = &v158;
        if ( (int)v29 - 1 >= v27 )
          v32 = v31;
        dword_1E5DD76C198 = *v32;
        v33 = sub_1E5DCC17160((__int64 *)&v150, dword_1E5DD76C198 + 1);
        v34 = sub_1E5DCC20E50((unsigned __int64 *)v33, 0, (unsigned __int64)"shape ", 6u);
        v123 = 0;
        v124 = 0;
        v123 = *(__m128 *)v34;
        v124 = *((__m128i *)v34 + 1);
        *(_BYTE *)v34 = 0;
        v34[2] = 0;
        v34[3] = 15;
        if ( v151.m128i_i64[1] > 0xFuLL )
        {
          v36 = v150;
          if ( (unsigned __int64)(v151.m128i_i64[1] + 1) >= 0x1000 )
          {
            v36 = *((_BYTE **)v150 - 1);
            if ( (unsigned __int64)(v150 - v36 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_216:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_217:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_218:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_219:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_220:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_221:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCED9A07LL);
            }
          }
          sub_1E5DD09C290(v36);
        }
        v151 = si128;
        LOBYTE(v150) = 0;
        v37 = &v123;
        if ( v124.m128i_i64[1] > 0xFuLL )
          v37 = (__m128 *)v123.m128_u64[0];
        if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##file_adv_shape", (const char *)v37, v35) )
        {
          v38 = 0;
          do
          {
            v39 = v38 + 1;
            v40 = (__int64)v149;
            v41 = v38 + 1;
            if ( v38 + 1 >= 0 )
            {
              do
              {
                *(_BYTE *)--v40 = v41 % 0xA + 48;
                v41 /= 0xAu;
              }
              while ( v41 );
            }
            else
            {
              v42 = -v39;
              do
              {
                *(_BYTE *)--v40 = v42 % 0xA + 48;
                v42 /= 0xAu;
              }
              while ( v42 );
              *(_BYTE *)--v40 = 45;
            }
            v134 = 0;
            v135 = 0;
            if ( (_BYTE *)v40 == v149 )
            {
              v135 = si128;
              LOBYTE(v134) = 0;
            }
            else
            {
              sub_1E5DCC0CA90((__int64 *)&v134, v40, (unsigned __int64)&v149[-v40]);
            }
            v43 = sub_1E5DCC20E50((unsigned __int64 *)&v134, 0, (unsigned __int64)"shape ", 6u);
            v138 = 0;
            v139 = 0;
            v138 = *(_OWORD *)v43;
            v139 = *((_OWORD *)v43 + 1);
            *(_BYTE *)v43 = 0;
            v43[2] = 0;
            v43[3] = 15;
            if ( v135.m128i_i64[1] > 0xFuLL )
            {
              v44 = (void *)v134;
              if ( (unsigned __int64)(v135.m128i_i64[1] + 1) >= 0x1000 )
              {
                v44 = *(void **)(v134 - 8);
                if ( (unsigned __int64)(v134 - (_QWORD)v44 - 8) > 0x1F )
                  goto LABEL_217;
              }
              sub_1E5DD09C290(v44);
            }
            v135 = si128;
            LOBYTE(v134) = 0;
            v157 = 0;
            v45 = (unsigned __int8 *)&v138;
            if ( *((_QWORD *)&v139 + 1) > 0xFu )
              v45 = (unsigned __int8 *)v138;
            if ( sub_1E5DCE1D3C0(v45, v38 == dword_1E5DD76C198, 0, (float *)&v157) )
              dword_1E5DD76C198 = v38;
            if ( *((_QWORD *)&v139 + 1) > 0xFu )
            {
              v46 = (void *)v138;
              if ( (unsigned __int64)(*((_QWORD *)&v139 + 1) + 1LL) >= 0x1000 )
              {
                v46 = *(void **)(v138 - 8);
                if ( (unsigned __int64)(v138 - (_QWORD)v46 - 8) > 0x1F )
                  goto LABEL_218;
              }
              sub_1E5DD09C290(v46);
            }
            ++v38;
          }
          while ( v39 < (int)v29 );
          sub_1E5DCDD8650();
        }
        if ( v124.m128i_i64[1] > 0xFuLL )
        {
          v47 = (void *)v123.m128_u64[0];
          if ( (unsigned __int64)(v124.m128i_i64[1] + 1) >= 0x1000 )
          {
            v47 = *(void **)(v123.m128_u64[0] - 8);
            if ( v123.m128_u64[0] - (unsigned __int64)v47 - 8 > 0x1F )
              goto LABEL_216;
          }
          sub_1E5DD09C290(v47);
        }
        v124 = si128;
        v123.m128_i8[0] = 0;
      }
      else
      {
        dword_1E5DD76C198 = 0;
      }
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v48 = (const char *)&qword_1E5DD3BB860;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v48 = (const char *)qword_1E5DD3BB860;
      sub_1E5DCE089E0("%s", v48);
      v49 = qword_1E5DD3EA8C8;
      v50 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v50 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 16);
        --*(_DWORD *)(v49 + 19056);
      }
      sub_1E5DCE08980("%zu samples", (int)v29);
      if ( dword_1E5DD76C198 < 0 || dword_1E5DD76C198 >= (int)v29 )
      {
        sub_1E5DCE08980("attempted to access invalid data.");
      }
      else
      {
        v51 = (_QWORD *)(qword_1E5DD76BAC8 + 192LL * (int)lpThreadId_8[0][dword_1E5DD76C198]);
        v125 = 0;
        v126 = si128;
        LOBYTE(v125) = 0;
        v136 = 0;
        v137 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
        strcpy((char *)&v136, "call: ");
        v52 = (__int64)v51;
        if ( v51[3] > 0xFu )
          v52 = *v51;
        v53 = sub_1E5DCC2A7F0((unsigned __int64 *)&v136, v52, v51[2]);
        v127 = 0;
        v128 = 0;
        v127 = *(_OWORD *)v53;
        v128 = *((__m128i *)v53 + 1);
        v53[3] = 15;
        *(_BYTE *)v53 = 0;
        v53[2] = 0;
        v54 = sub_1E5DCC2A7F0((unsigned __int64 *)&v127, (__int64)"\n", 1u);
        v121 = *(_OWORD *)v54;
        v55 = (__int128 *)v121;
        v122 = *((__m128i *)v54 + 1);
        v56 = v122;
        *(_BYTE *)v54 = 0;
        v54[2] = 0;
        v54[3] = 15;
        v57 = &v121;
        if ( _mm_srli_si128(v56, 8).m128i_u64[0] > 0xF )
          v57 = v55;
        sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v57, v56.m128i_u64[0]);
        if ( v122.m128i_i64[1] > 0xFuLL )
        {
          v58 = (void *)v121;
          if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
          {
            v58 = *(void **)(v121 - 8);
            if ( (unsigned __int64)(v121 - (_QWORD)v58 - 8) > 0x1F )
              goto LABEL_219;
          }
          sub_1E5DD09C290(v58);
        }
        if ( v128.m128i_i64[1] > 0xFuLL )
        {
          v59 = (void *)v127;
          if ( (unsigned __int64)(v128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v59 = *(void **)(v127 - 8);
            if ( (unsigned __int64)(v127 - (_QWORD)v59 - 8) > 0x1F )
              goto LABEL_220;
          }
          sub_1E5DD09C290(v59);
        }
        v128 = si128;
        LOBYTE(v127) = 0;
        if ( v137.m128i_i64[1] > 0xFuLL )
        {
          v60 = (void *)v136;
          if ( (unsigned __int64)(v137.m128i_i64[1] + 1) >= 0x1000 )
          {
            v60 = *(void **)(v136 - 8);
            if ( (unsigned __int64)(v136 - (_QWORD)v60 - 8) > 0x1F )
              goto LABEL_221;
          }
          sub_1E5DD09C290(v60);
        }
        v137 = si128;
        LOBYTE(v136) = 0;
        if ( v51[6] )
        {
          v133 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v131 = *(void **)"filename: ";
          v132 = *(unsigned __int16 *)": ";
          BYTE2(v132) = 0;
          v61 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v152, (unsigned __int64 *)&v131, v51 + 4);
          v62 = sub_1E5DCC2A7F0(v61, (__int64)"\n", 1u);
          v121 = *(_OWORD *)v62;
          v63 = (__int128 *)v121;
          v122 = *((__m128i *)v62 + 1);
          v64 = v122;
          *(_BYTE *)v62 = 0;
          v62[2] = 0;
          v62[3] = 15;
          v65 = &v121;
          if ( _mm_srli_si128(v64, 8).m128i_u64[0] > 0xF )
            v65 = v63;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v65, v64.m128i_u64[0]);
          if ( v122.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v152);
          if ( v133.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v131, v131, v133.m128i_i64[1]);
          v133 = si128;
          LOBYTE(v131) = 0;
        }
        if ( v51[10] )
        {
          v142 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v140 = *(_QWORD *)"filemode: ";
          v141 = *(unsigned __int16 *)": ";
          BYTE2(v141) = 0;
          v66 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v153, &v140, v51 + 8);
          v67 = sub_1E5DCC2A7F0(v66, (__int64)"\n", 1u);
          v121 = *(_OWORD *)v67;
          v68 = (__int128 *)v121;
          v122 = *((__m128i *)v67 + 1);
          v69 = v122;
          *(_BYTE *)v67 = 0;
          v67[2] = 0;
          v67[3] = 15;
          v70 = &v121;
          if ( _mm_srli_si128(v69, 8).m128i_u64[0] > 0xF )
            v70 = v68;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v70, v69.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v121);
          sub_1E5DCC10CE0((__int64)v153);
          sub_1E5DCC10CE0((__int64)&v140);
        }
        if ( v51[14] )
        {
          v145 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v143 = *(_QWORD *)"gamepath: ";
          v144 = *(unsigned __int16 *)": ";
          BYTE2(v144) = 0;
          v71 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v154, &v143, v51 + 12);
          v72 = sub_1E5DCC2A7F0(v71, (__int64)"\n", 1u);
          v121 = *(_OWORD *)v72;
          v73 = (__int128 *)v121;
          v122 = *((__m128i *)v72 + 1);
          v74 = v122;
          *(_BYTE *)v72 = 0;
          v72[2] = 0;
          v72[3] = 15;
          v75 = &v121;
          if ( _mm_srli_si128(v74, 8).m128i_u64[0] > 0xF )
            v75 = v73;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v75, v74.m128i_u64[0]);
          if ( v122.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v154);
          sub_1E5DCC10CE0((__int64)&v143);
        }
        if ( v51[18] )
        {
          v148 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
          v146 = *(_QWORD *)"sorting: ";
          v147 = (unsigned __int8)aSorting[8];
          BYTE1(v147) = 0;
          v76 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v155, &v146, v51 + 16);
          v77 = sub_1E5DCC2A7F0(v76, (__int64)"\n", 1u);
          v121 = *(_OWORD *)v77;
          v78 = (__int128 *)v121;
          v122 = *((__m128i *)v77 + 1);
          v79 = v122;
          *(_BYTE *)v77 = 0;
          v77[2] = 0;
          v77[3] = 15;
          v80 = &v121;
          if ( _mm_srli_si128(v79, 8).m128i_u64[0] > 0xF )
            v80 = v78;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v80, v79.m128i_u64[0]);
          if ( v122.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v155);
          sub_1E5DCC10CE0((__int64)&v146);
        }
        if ( v51[22] )
        {
          v130 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
          v129[0] = (void *)0x6361626563617274LL;
          v129[1] = (void *)670315;
          v81 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v156, (unsigned __int64 *)v129, v51 + 20);
          v82 = sub_1E5DCC2A7F0(v81, (__int64)"\n", 1u);
          v121 = *(_OWORD *)v82;
          v83 = (__int128 *)v121;
          v122 = *((__m128i *)v82 + 1);
          v84 = v122;
          *(_BYTE *)v82 = 0;
          v82[2] = 0;
          v82[3] = 15;
          v85 = &v121;
          if ( _mm_srli_si128(v84, 8).m128i_u64[0] > 0xF )
            v85 = v83;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v125, (__int64)v85, v84.m128i_u64[0]);
          if ( v122.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v156);
          if ( v130.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)v129, v129[0], v130.m128i_i64[1]);
          v130 = si128;
          LOBYTE(v129[0]) = 0;
        }
        v86 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                            + *(float *)(qword_1E5DD3EA8C8 + 15744))
                    + *(float *)(qword_1E5DD3EA8C8 + 14656))
            + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
        v123 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
        v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0]
                         * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
        v87 = sub_1E5DCDC7170(v123.m128_f32);
        sub_1E5DCDC77F0(5, v87);
        *(float *)&v157 = *(float *)&dword_1E5DD2FAA50 * 8.0;
        *((float *)&v157 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
        sub_1E5DCDC7AC0(2, &v157);
        LODWORD(v157) = 0;
        *((float *)&v157 + 1) = -v86;
        sub_1E5DCDCDBE0("file_adv_scroll", (float *)&v157, 1, 128);
        sub_1E5DCDC7B50(1);
        v88 = (const char *)v51;
        if ( v51[3] > 0xFu )
          v88 = (const char *)*v51;
        sub_1E5DCE089E0("call: %s", v88);
        if ( v51[6] )
        {
          v89 = (const char *)(v51 + 4);
          if ( v51[7] > 0xFu )
            v89 = *(const char **)v89;
          sub_1E5DCE089E0("filename: %s", v89);
        }
        if ( v51[10] )
        {
          v90 = (const char *)(v51 + 8);
          if ( v51[11] > 0xFu )
            v90 = *(const char **)v90;
          sub_1E5DCE089E0("filemode: %s", v90);
        }
        if ( v51[14] )
        {
          v91 = (const char *)(v51 + 12);
          if ( v51[15] > 0xFu )
            v91 = *(const char **)v91;
          sub_1E5DCE089E0("gamepath: %s", v91);
        }
        if ( v51[18] )
        {
          v92 = (const char *)(v51 + 16);
          if ( v51[19] > 0xFu )
            v92 = *(const char **)v92;
          sub_1E5DCE089E0("sorting: %s", v92);
        }
        sub_1E5DCE8D8E0((__int64)"tb_file", (__int64)(v51 + 20));
        sub_1E5DCDCDC50(v94, v93, v95);
        sub_1E5DCDC79E0(1);
        v157 = 3212836864LL;
        if ( sub_1E5DCE09160("copy", &v157, 0) )
        {
          v96 = &v125;
          if ( v126.m128i_i64[1] > 0xFuLL )
            v96 = (__int128 *)v125;
          v97 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
          if ( v97 )
            v97(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v96);
          sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
        }
        if ( v126.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v125, (void *)v125, v126.m128i_i64[1]);
        v126 = si128;
        LOBYTE(v125) = 0;
      }
LABEL_178:
      v101 = lpThreadId_8[0];
      if ( !lpThreadId_8[0] )
        goto LABEL_183;
      if ( (((char *)v120 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000
        || (v101 = *((LPDWORD *)lpThreadId_8[0] - 1),
            (unsigned __int64)((char *)lpThreadId_8[0] - (char *)v101 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v101);
        goto LABEL_183;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_210:
      sub_1E5DD09BE68(&dword_1E5DD76EE24);
      if ( dword_1E5DD76EE24 == -1 )
      {
        sub_1E5DD09C278(sub_1E5DD18CB40);
        sub_1E5DD09BDFC(&dword_1E5DD76EE24);
      }
      v10 = lpThreadId_8[1];
    }
    dword_1E5DD76C198 = 0;
LABEL_46:
    v28 = &qword_1E5DD3BB860;
    if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
      v28 = (__int64 *)qword_1E5DD3BB860;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B5400, (__int64)v28, xmmword_1E5DD3BB870);
    v10 = lpThreadId_8[1];
    goto LABEL_49;
  }
  sub_1E5DCE08980("select a file.");
LABEL_183:
  if ( qword_1E5DD76BAC8 != (_QWORD)xmmword_1E5DD76BAD0 )
  {
    v102 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v102 + 16456) + 187LL) )
    {
      v157 = 0;
      sub_1E5DCDD6540((float *)&v157, -1.0);
      v102 = qword_1E5DD3EA8C8;
    }
    v123 = *(__m128 *)(v102 + 14948);
    v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0] * (float)(*(float *)(v102 + 14576) * 0.34999999);
    v103 = sub_1E5DCDC7170(v123.m128_f32);
    sub_1E5DCDC77F0(31, v103);
    v104 = qword_1E5DD3EA8C8;
    v105 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v105 + 187) )
    {
      v106 = 2 - (*(_DWORD *)(v105 + 436) != 0);
      if ( *(_QWORD *)(v105 + 424) )
        v106 = 6 - (*(_DWORD *)(v105 + 436) != 0);
      sub_1E5DCE0CC40(v106, 1.0);
      v104 = qword_1E5DD3EA8C8;
    }
    v107 = *(int *)(v104 + 19056);
    if ( (int)v107 >= 1 )
    {
      *(_OWORD *)(v104 + 16LL * *(int *)(*(_QWORD *)(v104 + 19064) + 20 * v107 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v104 + 19064) + 20 * v107 - 16);
      --*(_DWORD *)(v104 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v104 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v104 + 16456) + 187LL) )
    {
      v157 = 0;
      sub_1E5DCDD6540((float *)&v157, -1.0);
      v104 = qword_1E5DD3EA8C8;
    }
    v108 = *(float *)(v104 + 14652);
    v109 = *(_QWORD *)(v104 + 16456);
    if ( *(_QWORD *)(v109 + 424) || (v110 = 592, *(_QWORD *)(v104 + 19944)) )
      v110 = 544;
    v157 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v109 + v110) - *(float *)(v109 + 256)) - v108) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v157, 0) )
    {
      if ( qword_1E5DD76BAC8 != (_QWORD)xmmword_1E5DD76BAD0 )
      {
        sub_1E5DCEE68E0();
        *(_QWORD *)&xmmword_1E5DD76BAD0 = qword_1E5DD76BAC8;
      }
      *(_QWORD *)&xmmword_1E5DD3BB870 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v6 = (__int64 *)qword_1E5DD3BB860;
      *(_BYTE *)v6 = 0;
    }
    sub_1E5DCDD6870(0.0, v108);
    v157 = 3212836864LL;
    if ( sub_1E5DCE09160("export file", &v157, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8F700, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged file data to text files in the logger/file folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v113, v112, v114);
  return sub_1E5DCDCDC50(v116, v115, v117);
}

