// RVA 0x2DC3F0  EA 0x1E5DCEDC3F0  size 6024
// name sub_1E5DCEDC3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDC3F0(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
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
  __int64 v51; // rbx
  __int64 v52; // rdx
  unsigned __int64 *v53; // rax
  unsigned __int64 *v54; // rax
  __int128 *v55; // xmm0_8
  __m128i v56; // xmm1
  __int128 *v57; // rdx
  void *v58; // rcx
  void *v59; // rcx
  unsigned __int64 *v60; // rax
  unsigned __int64 *v61; // rax
  __int128 *v62; // xmm0_8
  __m128i v63; // xmm1
  __int128 *v64; // rdx
  unsigned __int64 *v65; // rax
  unsigned __int64 *v66; // rax
  __int128 *v67; // xmm0_8
  __m128i v68; // xmm1
  __int128 *v69; // rdx
  unsigned __int64 *v70; // rax
  unsigned __int64 *v71; // rax
  __int128 *v72; // xmm0_8
  __m128i v73; // xmm1
  __int128 *v74; // rdx
  unsigned __int64 *v75; // rax
  unsigned __int64 *v76; // rax
  __int128 *v77; // xmm0_8
  __m128i v78; // xmm1
  __int128 *v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // rax
  __int64 *v84; // rax
  unsigned __int64 *v85; // rax
  __int128 *v86; // xmm0_8
  __m128i v87; // xmm1
  __int128 *v88; // rdx
  unsigned __int64 *v89; // rax
  unsigned __int64 *v90; // rax
  __int128 *v91; // xmm0_8
  __m128i v92; // xmm1
  __int128 *v93; // rdx
  float v94; // xmm6_4
  unsigned int v95; // eax
  const char *v96; // rdx
  const char *v97; // rdx
  const char *v98; // rdx
  const char *v99; // rdx
  const char *v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  unsigned __int64 v103; // rdx
  __int64 v104; // rax
  __int64 *v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int128 *v109; // rdx
  void (__fastcall *v110)(_QWORD, __int128 *); // rax
  const char *v111; // rdx
  __int64 v112; // r8
  __int64 v113; // rax
  LPDWORD v114; // rcx
  __int64 v115; // rcx
  unsigned int v116; // eax
  __int64 v117; // r8
  __int64 v118; // r9
  char v119; // cl
  __int64 v120; // rax
  float v121; // xmm6_4
  __int64 v122; // rcx
  float *v123; // rax
  HANDLE Thread; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v133; // [rsp+48h] [rbp-C0h]
  __int128 v134; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v135; // [rsp+60h] [rbp-A8h]
  __int128 v136; // [rsp+70h] [rbp-98h] BYREF
  __m128i v137; // [rsp+80h] [rbp-88h]
  __m128 v138; // [rsp+90h] [rbp-78h] BYREF
  __m128i v139; // [rsp+A0h] [rbp-68h]
  __int128 v140; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v141; // [rsp+C0h] [rbp-48h]
  void *v142[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v143; // [rsp+E0h] [rbp-28h]
  __int128 v144; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v145; // [rsp+100h] [rbp-8h]
  __int128 v146; // [rsp+110h] [rbp+8h] BYREF
  __m128i v147; // [rsp+120h] [rbp+18h]
  __int128 v148; // [rsp+130h] [rbp+28h] BYREF
  __m128i v149; // [rsp+140h] [rbp+38h]
  _BYTE v150[14]; // [rsp+150h] [rbp+48h] BYREF
  __int16 v151; // [rsp+15Eh] [rbp+56h]
  __m128i v152; // [rsp+160h] [rbp+58h]
  __int128 v153; // [rsp+170h] [rbp+68h] BYREF
  __int128 v154; // [rsp+180h] [rbp+78h]
  __int128 v155; // [rsp+190h] [rbp+88h] BYREF
  __m128i v156; // [rsp+1A0h] [rbp+98h]
  char v157[14]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int16 v158; // [rsp+1BEh] [rbp+B6h]
  __m128i v159; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v160; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v161; // [rsp+1D8h] [rbp+D0h]
  __m128i v162; // [rsp+1E0h] [rbp+D8h]
  _BYTE v163[3]; // [rsp+205h] [rbp+FDh] BYREF
  _BYTE *v164; // [rsp+208h] [rbp+100h] BYREF
  __m128i v165; // [rsp+218h] [rbp+110h]
  __int64 v166[4]; // [rsp+228h] [rbp+120h] BYREF
  unsigned __int64 v167[4]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v168[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v169[32]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v170[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v171[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v172[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned __int64 v173; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v174; // [rsp+3B0h] [rbp+2A8h] BYREF

  v173 = a1;
  v140 = 0;
  v141.m128i_i64[0] = 4;
  v141.m128i_i64[1] = 15;
  strcpy((char *)&v140, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v3 = (unsigned int *)(v1 + 548);
  else
    v3 = (unsigned int *)(v1 + 596);
  v4 = (__m128)*v3;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v140);
  *(float *)&v173 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v173 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v173);
  v6 = &qword_1E5DD3BB880;
  if ( (_QWORD)xmmword_1E5DD3BB890 )
  {
    *(_OWORD *)lpThreadId_8 = 0;
    v7 = nullptr;
    v133 = nullptr;
    v8 = 0;
    v9 = qword_1E5DD76BAF8;
    v10 = nullptr;
    if ( 0x8F5C28F5C28F5C29uLL * (((__int64)xmmword_1E5DD76BB00 - qword_1E5DD76BAF8) >> 3) )
    {
      v11 = 0;
      while ( 1 )
      {
        v5 = 0x3FFFFFFFFFFFFFFFLL;
        v12 = (_QWORD *)(v9 + v11 + 32);
        v13 = &qword_1E5DD3BB880;
        if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
          v13 = (__int64 *)qword_1E5DD3BB880;
        v14 = v12[2];
        if ( v12[3] > 0xFu )
          v12 = (_QWORD *)*v12;
        if ( v14 != (_QWORD)xmmword_1E5DD3BB890 )
          goto LABEL_33;
        if ( !v14 )
          goto LABEL_16;
        if ( !(unsigned int)sub_1E5DD16BBF0(v12, v13, v14, 0x3FFFFFFFFFFFFFFFLL) )
          break;
LABEL_33:
        ++v8;
        v11 += 200;
        if ( v8 >= 0x8F5C28F5C28F5C29uLL * (((__int64)xmmword_1E5DD76BB00 - v9) >> 3) )
          goto LABEL_34;
      }
      v5 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_16:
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
          if ( (((char *)v133 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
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
        v133 = v7;
        v6 = &qword_1E5DD3BB880;
      }
      else
      {
        *v10 = v8;
        v10 = lpThreadId_8[1] + 1;
        v7 = v133;
      }
      v9 = qword_1E5DD76BAF8;
      lpThreadId_8[1] = v10;
      goto LABEL_33;
    }
LABEL_34:
    if ( lpThreadId_8[0] == v10 )
    {
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v111 = (const char *)&qword_1E5DD3BB880;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v111 = (const char *)qword_1E5DD3BB880;
      sub_1E5DCE089E0("%s", v111);
      v112 = qword_1E5DD3EA8C8;
      v113 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v113 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v113 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v113 - 16);
        --*(_DWORD *)(v112 + 19056);
      }
      sub_1E5DCE08980("no samples for this selection.");
      goto LABEL_203;
    }
    if ( dword_1E5DD77F264 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
      goto LABEL_236;
    while ( 1 )
    {
      v25 = &qword_1E5DD3BB880;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v25 = (__int64 *)qword_1E5DD3BB880;
      v26 = &qword_1E5DD3B5428;
      if ( *((_QWORD *)&xmmword_1E5DD3B5438 + 1) > 0xFu )
        v26 = (__int64 *)qword_1E5DD3B5428;
      if ( (_QWORD)xmmword_1E5DD3B5438 != (_QWORD)xmmword_1E5DD3BB890 )
        break;
      if ( (_QWORD)xmmword_1E5DD3B5438 && (unsigned int)sub_1E5DD16BBF0(v26, v25, xmmword_1E5DD3B5438, v5) )
      {
        v27 = 0;
        dword_1E5DD76C64C = 0;
        if ( &qword_1E5DD3B5428 == &qword_1E5DD3BB880 )
          goto LABEL_51;
        goto LABEL_47;
      }
LABEL_50:
      v27 = dword_1E5DD76C64C;
LABEL_51:
      v29 = v10 - lpThreadId_8[0];
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      if ( (int)v29 > 1 )
      {
        v174 = v29 - 1;
        LODWORD(v173) = 0;
        v31 = (int *)&v173;
        if ( v27 >= 0 )
          v31 = &dword_1E5DD76C64C;
        v32 = &v174;
        if ( (int)v29 - 1 >= v27 )
          v32 = v31;
        dword_1E5DD76C64C = *v32;
        v33 = sub_1E5DCC17160((__int64 *)&v164, dword_1E5DD76C64C + 1);
        v34 = sub_1E5DCC20E50((unsigned __int64 *)v33, 0, (unsigned __int64)"shape ", 6u);
        v138 = 0;
        v139 = 0;
        v138 = *(__m128 *)v34;
        v139 = *((__m128i *)v34 + 1);
        *(_BYTE *)v34 = 0;
        v34[2] = 0;
        v34[3] = 15;
        if ( v165.m128i_i64[1] > 0xFuLL )
        {
          v36 = v164;
          if ( (unsigned __int64)(v165.m128i_i64[1] + 1) >= 0x1000 )
          {
            v36 = *((_BYTE **)v164 - 1);
            if ( (unsigned __int64)(v164 - v36 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_242:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_243:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_244:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_245:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_246:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCEDDB77LL);
            }
          }
          sub_1E5DD09C290(v36);
        }
        v165 = si128;
        LOBYTE(v164) = 0;
        v37 = &v138;
        if ( v139.m128i_i64[1] > 0xFuLL )
          v37 = (__m128 *)v138.m128_u64[0];
        if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##cvar_adv_shape", (const char *)v37, v35) )
        {
          v38 = 0;
          do
          {
            v39 = v38 + 1;
            v40 = (__int64)v163;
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
            v146 = 0;
            v147 = 0;
            if ( (_BYTE *)v40 == v163 )
            {
              v147 = si128;
              LOBYTE(v146) = 0;
            }
            else
            {
              sub_1E5DCC0CA90((__int64 *)&v146, v40, (unsigned __int64)&v163[-v40]);
            }
            v43 = sub_1E5DCC20E50((unsigned __int64 *)&v146, 0, (unsigned __int64)"shape ", 6u);
            v153 = 0;
            v154 = 0;
            v153 = *(_OWORD *)v43;
            v154 = *((_OWORD *)v43 + 1);
            *(_BYTE *)v43 = 0;
            v43[2] = 0;
            v43[3] = 15;
            if ( v147.m128i_i64[1] > 0xFuLL )
            {
              v44 = (void *)v146;
              if ( (unsigned __int64)(v147.m128i_i64[1] + 1) >= 0x1000 )
              {
                v44 = *(void **)(v146 - 8);
                if ( (unsigned __int64)(v146 - (_QWORD)v44 - 8) > 0x1F )
                  goto LABEL_243;
              }
              sub_1E5DD09C290(v44);
            }
            v147 = si128;
            LOBYTE(v146) = 0;
            v173 = 0;
            v45 = (unsigned __int8 *)&v153;
            if ( *((_QWORD *)&v154 + 1) > 0xFu )
              v45 = (unsigned __int8 *)v153;
            if ( sub_1E5DCE1D3C0(v45, v38 == dword_1E5DD76C64C, 0, (float *)&v173) )
              dword_1E5DD76C64C = v38;
            if ( *((_QWORD *)&v154 + 1) > 0xFu )
            {
              v46 = (void *)v153;
              if ( (unsigned __int64)(*((_QWORD *)&v154 + 1) + 1LL) >= 0x1000 )
              {
                v46 = *(void **)(v153 - 8);
                if ( (unsigned __int64)(v153 - (_QWORD)v46 - 8) > 0x1F )
                  goto LABEL_244;
              }
              sub_1E5DD09C290(v46);
            }
            ++v38;
          }
          while ( v39 < (int)v29 );
          sub_1E5DCDD8650();
        }
        if ( v139.m128i_i64[1] > 0xFuLL )
        {
          v47 = (void *)v138.m128_u64[0];
          if ( (unsigned __int64)(v139.m128i_i64[1] + 1) >= 0x1000 )
          {
            v47 = *(void **)(v138.m128_u64[0] - 8);
            if ( v138.m128_u64[0] - (unsigned __int64)v47 - 8 > 0x1F )
              goto LABEL_242;
          }
          sub_1E5DD09C290(v47);
        }
        v139 = si128;
        v138.m128_i8[0] = 0;
      }
      else
      {
        dword_1E5DD76C64C = 0;
      }
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v48 = (const char *)&qword_1E5DD3BB880;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v48 = (const char *)qword_1E5DD3BB880;
      sub_1E5DCE089E0("%s", v48);
      v49 = qword_1E5DD3EA8C8;
      v50 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v50 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 16);
        --*(_DWORD *)(v49 + 19056);
      }
      sub_1E5DCE08980("%zu samples", (int)v29);
      if ( dword_1E5DD76C64C < 0 || dword_1E5DD76C64C >= (int)v29 )
      {
        sub_1E5DCE08980("attempted to access invalid data.");
      }
      else
      {
        v51 = qword_1E5DD76BAF8 + 200LL * (int)lpThreadId_8[0][dword_1E5DD76C64C];
        v136 = 0;
        v137 = si128;
        LOBYTE(v136) = 0;
        v144 = 0;
        v145 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
        strcpy((char *)&v144, "call: ");
        v52 = v51;
        if ( *(_QWORD *)(v51 + 24) > 0xFu )
          v52 = *(_QWORD *)v51;
        v53 = sub_1E5DCC2A7F0((unsigned __int64 *)&v144, v52, *(_QWORD *)(v51 + 16));
        v155 = 0;
        v156 = 0;
        v155 = *(_OWORD *)v53;
        v156 = *((__m128i *)v53 + 1);
        v53[3] = 15;
        *(_BYTE *)v53 = 0;
        v53[2] = 0;
        v54 = sub_1E5DCC2A7F0((unsigned __int64 *)&v155, (__int64)"\n", 1u);
        v134 = *(_OWORD *)v54;
        v55 = (__int128 *)v134;
        v135 = *((__m128i *)v54 + 1);
        v56 = v135;
        *(_BYTE *)v54 = 0;
        v54[2] = 0;
        v54[3] = 15;
        v57 = &v134;
        if ( _mm_srli_si128(v56, 8).m128i_u64[0] > 0xF )
          v57 = v55;
        sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v57, v56.m128i_u64[0]);
        if ( v135.m128i_i64[1] > 0xFuLL )
        {
          v58 = (void *)v134;
          if ( (unsigned __int64)(v135.m128i_i64[1] + 1) >= 0x1000 )
          {
            v58 = *(void **)(v134 - 8);
            if ( (unsigned __int64)(v134 - (_QWORD)v58 - 8) > 0x1F )
              goto LABEL_245;
          }
          sub_1E5DD09C290(v58);
        }
        if ( v156.m128i_i64[1] > 0xFuLL )
        {
          v59 = (void *)v155;
          if ( (unsigned __int64)(v156.m128i_i64[1] + 1) >= 0x1000 )
          {
            v59 = *(void **)(v155 - 8);
            if ( (unsigned __int64)(v155 - (_QWORD)v59 - 8) > 0x1F )
              goto LABEL_246;
          }
          sub_1E5DD09C290(v59);
        }
        v156 = si128;
        LOBYTE(v155) = 0;
        if ( v145.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v144, (void *)v144, v145.m128i_i64[1]);
        v145 = si128;
        LOBYTE(v144) = 0;
        if ( *(_QWORD *)(v51 + 48) )
        {
          v148 = 0;
          v149 = 0;
          *(_QWORD *)&v148 = sub_1E5DCC108E0(0x20u);
          v149 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v148, "cvar / command: ");
          v60 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v168, (unsigned __int64 *)&v148, (_QWORD *)(v51 + 32));
          v61 = sub_1E5DCC2A7F0(v60, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v61;
          v62 = (__int128 *)v134;
          v135 = *((__m128i *)v61 + 1);
          v63 = v135;
          *(_BYTE *)v61 = 0;
          v61[2] = 0;
          v61[3] = 15;
          v64 = &v134;
          if ( _mm_srli_si128(v63, 8).m128i_u64[0] > 0xF )
            v64 = v62;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v64, v63.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v134);
          sub_1E5DCC10CE0((__int64)v168);
          if ( v149.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v148, (void *)v148, v149.m128i_i64[1]);
          v149 = si128;
          LOBYTE(v148) = 0;
        }
        if ( *(_QWORD *)(v51 + 80) )
        {
          v159 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
          strcpy(v157, "argument(s): ");
          v158 = 0;
          v65 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v169, (unsigned __int64 *)v157, (_QWORD *)(v51 + 64));
          v66 = sub_1E5DCC2A7F0(v65, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v66;
          v67 = (__int128 *)v134;
          v135 = *((__m128i *)v66 + 1);
          v68 = v135;
          *(_BYTE *)v66 = 0;
          v66[2] = 0;
          v66[3] = 15;
          v69 = &v134;
          if ( _mm_srli_si128(v68, 8).m128i_u64[0] > 0xF )
            v69 = v67;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v69, v68.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v134);
          sub_1E5DCC10CE0((__int64)v169);
          sub_1E5DCC10CE0((__int64)v157);
        }
        if ( *(_QWORD *)(v51 + 112) )
        {
          HIWORD(v140) = 0;
          v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
          qmemcpy(&v140, "value:", 6);
          *(_QWORD *)((char *)&v140 + 6) = (unsigned __int8)aValue[6];
          v70 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v170, (unsigned __int64 *)&v140, (_QWORD *)(v51 + 96));
          v71 = sub_1E5DCC2A7F0(v70, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v71;
          v72 = (__int128 *)v134;
          v135 = *((__m128i *)v71 + 1);
          v73 = v135;
          *(_BYTE *)v71 = 0;
          v71[2] = 0;
          v71[3] = 15;
          v74 = &v134;
          if ( _mm_srli_si128(v73, 8).m128i_u64[0] > 0xF )
            v74 = v72;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v74, v73.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v134);
          sub_1E5DCC10CE0((__int64)v170);
          sub_1E5DCC10CE0((__int64)&v140);
        }
        if ( *(_QWORD *)(v51 + 144) )
        {
          v162 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v160 = *(_QWORD *)"helptext: ";
          v161 = *(unsigned __int16 *)": ";
          BYTE2(v161) = 0;
          v75 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v171, &v160, (_QWORD *)(v51 + 128));
          v76 = sub_1E5DCC2A7F0(v75, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v76;
          v77 = (__int128 *)v134;
          v135 = *((__m128i *)v76 + 1);
          v78 = v135;
          *(_BYTE *)v76 = 0;
          v76[2] = 0;
          v76[3] = 15;
          v79 = &v134;
          if ( _mm_srli_si128(v78, 8).m128i_u64[0] > 0xF )
            v79 = v77;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v79, v78.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v134);
          sub_1E5DCC10CE0((__int64)v171);
          sub_1E5DCC10CE0((__int64)&v160);
        }
        v80 = *(_QWORD *)(v51 + 16);
        v81 = v51;
        v82 = *(_QWORD *)(v51 + 24);
        if ( v82 > 0xF )
          v81 = *(_QWORD *)v51;
        if ( v80 == 17
          && *(_QWORD *)v81 == 0x6F736E6F43646441LL
          && *(_QWORD *)(v81 + 8) == 0x6E616D6D6F43656CLL
          && *(_BYTE *)(v81 + 16) == 100 )
        {
          goto LABEL_141;
        }
        v83 = v51;
        if ( v82 > 0xF )
          v83 = *(_QWORD *)v51;
        if ( v80 == 12 && *(_QWORD *)v83 == 0x6F43657461657243LL && *(_DWORD *)(v83 + 8) == 1918981742 )
        {
LABEL_141:
          v84 = sub_1E5DCC17160(v172, *(_DWORD *)(v51 + 160));
          v151 = 0;
          v152 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
          qmemcpy(v150, "flags:", 6);
          *(_QWORD *)&v150[6] = (unsigned __int8)aFlags_0[6];
          sub_1E5DCC62CC0(v167, (unsigned __int8)v173, v150, v84);
          v85 = sub_1E5DCC2A7F0(v167, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v85;
          v86 = (__int128 *)v134;
          v135 = *((__m128i *)v85 + 1);
          v87 = v135;
          *(_BYTE *)v85 = 0;
          v85[2] = 0;
          v85[3] = 15;
          v88 = &v134;
          if ( _mm_srli_si128(v87, 8).m128i_u64[0] > 0xF )
            v88 = v86;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v88, v87.m128i_u64[0]);
          if ( v135.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v134, (void *)v134, v135.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v167);
          if ( v152.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)v150, *(void **)v150, v152.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v172);
        }
        if ( *(_QWORD *)(v51 + 184) )
        {
          v143 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
          v142[0] = (void *)0x6361626563617274LL;
          v142[1] = (void *)670315;
          v89 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v166, (unsigned __int64 *)v142, (_QWORD *)(v51 + 168));
          v90 = sub_1E5DCC2A7F0(v89, (__int64)"\n", 1u);
          v134 = *(_OWORD *)v90;
          v91 = (__int128 *)v134;
          v135 = *((__m128i *)v90 + 1);
          v92 = v135;
          *(_BYTE *)v90 = 0;
          v90[2] = 0;
          v90[3] = 15;
          v93 = &v134;
          if ( _mm_srli_si128(v92, 8).m128i_u64[0] > 0xF )
            v93 = v91;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)v93, v92.m128i_u64[0]);
          if ( v135.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v134, (void *)v134, v135.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v166);
          if ( v143.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)v142, v142[0], v143.m128i_i64[1]);
          v143 = si128;
          LOBYTE(v142[0]) = 0;
        }
        v94 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                            + *(float *)(qword_1E5DD3EA8C8 + 15744))
                    + *(float *)(qword_1E5DD3EA8C8 + 14656))
            + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
        v138 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
        v138.m128_f32[3] = _mm_shuffle_ps(v138, v138, 255).m128_f32[0]
                         * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
        v95 = sub_1E5DCDC7170(v138.m128_f32);
        sub_1E5DCDC77F0(5, v95);
        *(float *)&v173 = *(float *)&dword_1E5DD2FAA50 * 8.0;
        *((float *)&v173 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
        sub_1E5DCDC7AC0(2, &v173);
        LODWORD(v173) = 0;
        *((float *)&v173 + 1) = -v94;
        sub_1E5DCDCDBE0("cvar_adv_scroll", (float *)&v173, 1, 128);
        sub_1E5DCDC7B50(1);
        v96 = (const char *)v51;
        if ( *(_QWORD *)(v51 + 24) > 0xFu )
          v96 = *(const char **)v51;
        sub_1E5DCE089E0("call: %s", v96);
        if ( *(_QWORD *)(v51 + 48) )
        {
          v97 = (const char *)(v51 + 32);
          if ( *(_QWORD *)(v51 + 56) > 0xFu )
            v97 = *(const char **)v97;
          sub_1E5DCE089E0("cvar / command: %s", v97);
        }
        if ( *(_QWORD *)(v51 + 80) )
        {
          v98 = (const char *)(v51 + 64);
          if ( *(_QWORD *)(v51 + 88) > 0xFu )
            v98 = *(const char **)v98;
          sub_1E5DCE089E0("argument(s): %s", v98);
        }
        if ( *(_QWORD *)(v51 + 112) )
        {
          v99 = (const char *)(v51 + 96);
          if ( *(_QWORD *)(v51 + 120) > 0xFu )
            v99 = *(const char **)v99;
          sub_1E5DCE089E0("value: %s", v99);
        }
        if ( *(_QWORD *)(v51 + 144) )
        {
          v100 = (const char *)(v51 + 128);
          if ( *(_QWORD *)(v51 + 152) > 0xFu )
            v100 = *(const char **)v100;
          sub_1E5DCE089E0("helptext: %s", v100);
        }
        v101 = *(_QWORD *)(v51 + 16);
        v102 = v51;
        v103 = *(_QWORD *)(v51 + 24);
        if ( v103 > 0xF )
          v102 = *(_QWORD *)v51;
        if ( v101 == 17
          && *(_QWORD *)v102 == 0x6F736E6F43646441LL
          && *(_QWORD *)(v102 + 8) == 0x6E616D6D6F43656CLL
          && *(_BYTE *)(v102 + 16) == 100 )
        {
          goto LABEL_185;
        }
        v104 = v51;
        if ( v103 > 0xF )
          v104 = *(_QWORD *)v51;
        if ( v101 == 12 && *(_QWORD *)v104 == 0x6F43657461657243LL && *(_DWORD *)(v104 + 8) == 1918981742 )
        {
LABEL_185:
          v105 = sub_1E5DCC17160(v166, *(_DWORD *)(v51 + 160));
          if ( (unsigned __int64)v105[3] > 0xF )
            v105 = (__int64 *)*v105;
          sub_1E5DCE089E0("flags: %s", (const char *)v105);
          sub_1E5DCC10CE0((__int64)v166);
        }
        sub_1E5DCE8D8E0((__int64)"tb_cvar", v51 + 168);
        sub_1E5DCDCDC50(v107, v106, v108);
        sub_1E5DCDC79E0(1);
        v173 = 3212836864LL;
        if ( sub_1E5DCE09160("copy", &v173, 0) )
        {
          v109 = &v136;
          if ( v137.m128i_i64[1] > 0xFuLL )
            v109 = (__int128 *)v136;
          v110 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
          if ( v110 )
            v110(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v109);
          sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
        }
        if ( v137.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v136, (void *)v136, v137.m128i_i64[1]);
        v137 = si128;
        LOBYTE(v136) = 0;
      }
LABEL_203:
      v114 = lpThreadId_8[0];
      if ( !lpThreadId_8[0] )
        goto LABEL_208;
      if ( (((char *)v133 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000
        || (v114 = *((LPDWORD *)lpThreadId_8[0] - 1),
            (unsigned __int64)((char *)lpThreadId_8[0] - (char *)v114 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v114);
        goto LABEL_208;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_236:
      sub_1E5DD09BE68(&dword_1E5DD77F264);
      if ( dword_1E5DD77F264 == -1 )
      {
        sub_1E5DD09C278(sub_1E5DD18C9C0);
        sub_1E5DD09BDFC(&dword_1E5DD77F264);
      }
      v10 = lpThreadId_8[1];
    }
    dword_1E5DD76C64C = 0;
LABEL_47:
    v28 = &qword_1E5DD3BB880;
    if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
      v28 = (__int64 *)qword_1E5DD3BB880;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B5428, (__int64)v28, xmmword_1E5DD3BB890);
    v10 = lpThreadId_8[1];
    goto LABEL_50;
  }
  sub_1E5DCE08980("select a cvar.");
LABEL_208:
  if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    v115 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v115 + 16456) + 187LL) )
    {
      v173 = 0;
      sub_1E5DCDD6540((float *)&v173, -1.0);
      v115 = qword_1E5DD3EA8C8;
    }
    v138 = *(__m128 *)(v115 + 14948);
    v138.m128_f32[3] = _mm_shuffle_ps(v138, v138, 255).m128_f32[0] * (float)(*(float *)(v115 + 14576) * 0.34999999);
    v116 = sub_1E5DCDC7170(v138.m128_f32);
    sub_1E5DCDC77F0(31, v116);
    v117 = qword_1E5DD3EA8C8;
    v118 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v118 + 187) )
    {
      v119 = 2 - (*(_DWORD *)(v118 + 436) != 0);
      if ( *(_QWORD *)(v118 + 424) )
        v119 = 6 - (*(_DWORD *)(v118 + 436) != 0);
      sub_1E5DCE0CC40(v119, 1.0);
      v117 = qword_1E5DD3EA8C8;
    }
    v120 = *(int *)(v117 + 19056);
    if ( (int)v120 >= 1 )
    {
      *(_OWORD *)(v117 + 16LL * *(int *)(*(_QWORD *)(v117 + 19064) + 20 * v120 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v117 + 19064) + 20 * v120 - 16);
      --*(_DWORD *)(v117 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v117 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v117 + 16456) + 187LL) )
    {
      v173 = 0;
      sub_1E5DCDD6540((float *)&v173, -1.0);
      v117 = qword_1E5DD3EA8C8;
    }
    v121 = *(float *)(v117 + 14652);
    v122 = *(_QWORD *)(v117 + 16456);
    if ( *(_QWORD *)(v122 + 424) || *(_QWORD *)(v117 + 19944) )
      v123 = (float *)(v122 + 544);
    else
      v123 = (float *)(v122 + 592);
    v173 = COERCE_UNSIGNED_INT((float)((float)(*v123 - *(float *)(v122 + 256)) - v121) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v173, 0) )
    {
      if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
      {
        sub_1E5DCEE6870();
        *(_QWORD *)&xmmword_1E5DD76BB00 = qword_1E5DD76BAF8;
      }
      *(_QWORD *)&xmmword_1E5DD3BB890 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v6 = (__int64 *)qword_1E5DD3BB880;
      *(_BYTE *)v6 = 0;
    }
    sub_1E5DCDD6870(0.0, v121);
    v173 = 3212836864LL;
    if ( sub_1E5DCE09160("export cvar", &v173, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE91230, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged cvars data to text files in the logger/cvar folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v126, v125, v127);
  return sub_1E5DCDCDC50(v129, v128, v130);
}

