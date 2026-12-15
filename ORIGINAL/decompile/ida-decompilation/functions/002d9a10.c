// RVA 0x2D9A10  EA 0x1E5DCED9A10  size 6073
// name sub_1E5DCED9A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED9A10(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 v5; // r9
  __int64 *v6; // r15
  _DWORD *v7; // rdi
  unsigned __int64 v8; // r14
  char *v9; // rsi
  _DWORD *v10; // rbx
  __int64 v11; // r13
  char *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // rdi
  _DWORD *v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  void *v24; // rcx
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
  __int64 *v51; // rdi
  unsigned __int64 v52; // r8
  __int64 v53; // rdx
  unsigned __int64 *v54; // rax
  unsigned __int64 *v55; // rax
  LPDWORD *v56; // xmm0_8
  __m128i v57; // xmm1
  LPDWORD *v58; // rdx
  unsigned __int64 *v59; // rax
  unsigned __int64 *v60; // rax
  LPDWORD *v61; // xmm0_8
  __m128i v62; // xmm1
  LPDWORD *v63; // rdx
  unsigned __int64 *v64; // rax
  unsigned __int64 *v65; // rax
  LPDWORD *v66; // xmm0_8
  __m128i v67; // xmm1
  LPDWORD *v68; // rdx
  unsigned __int64 *v69; // rax
  unsigned __int64 *v70; // rax
  LPDWORD *v71; // xmm0_8
  __m128i v72; // xmm1
  LPDWORD *v73; // rdx
  unsigned __int64 *v74; // rax
  unsigned __int64 *v75; // rax
  LPDWORD *v76; // xmm0_8
  __m128i v77; // xmm1
  LPDWORD *v78; // rdx
  unsigned __int64 *v79; // rax
  unsigned __int64 *v80; // rax
  LPDWORD *v81; // xmm0_8
  __m128i v82; // xmm1
  LPDWORD *v83; // rdx
  unsigned __int64 *v84; // rax
  unsigned __int64 *v85; // rax
  LPDWORD *v86; // xmm0_8
  __m128i v87; // xmm1
  LPDWORD *v88; // rdx
  unsigned __int64 *v89; // rax
  unsigned __int64 *v90; // rax
  LPDWORD *v91; // xmm0_8
  __m128i v92; // xmm1
  LPDWORD *v93; // rdx
  float v94; // xmm6_4
  unsigned int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // rbx
  unsigned int v98; // eax
  int v99; // esi
  const char *v100; // rdx
  const char *v101; // rdx
  const char *v102; // rdx
  const char *v103; // rdx
  const char *v104; // rdx
  const char *v105; // rdx
  const char *v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int128 *v110; // rdx
  void (__fastcall *v111)(_QWORD, __int128 *); // rax
  void *v112; // rcx
  const char *v113; // rdx
  __int64 v114; // r8
  __int64 v115; // rax
  void *v116; // rcx
  __int64 v117; // rcx
  unsigned int v118; // eax
  __int64 v119; // r8
  __int64 v120; // r9
  char v121; // cl
  __int64 v122; // rax
  float v123; // xmm6_4
  __int64 v124; // rdx
  __int64 v125; // rax
  char *v126; // rdi
  char *v127; // rbx
  HANDLE Thread; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v137; // [rsp+48h] [rbp-C0h]
  __int128 v138; // [rsp+58h] [rbp-B0h]
  _DWORD *v139; // [rsp+68h] [rbp-A0h]
  __int128 v140; // [rsp+70h] [rbp-98h] BYREF
  __m128i v141; // [rsp+80h] [rbp-88h]
  __m128 v142; // [rsp+90h] [rbp-78h] BYREF
  __m128i v143; // [rsp+A0h] [rbp-68h]
  __int128 v144; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v145; // [rsp+C0h] [rbp-48h]
  void *v146[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v147; // [rsp+E0h] [rbp-28h]
  __int128 v148; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v149; // [rsp+100h] [rbp-8h]
  __int128 v150; // [rsp+110h] [rbp+8h] BYREF
  __m128i v151; // [rsp+120h] [rbp+18h]
  void *v152; // [rsp+130h] [rbp+28h] BYREF
  __int64 v153; // [rsp+138h] [rbp+30h]
  __m128i v154; // [rsp+140h] [rbp+38h]
  __int128 v155; // [rsp+150h] [rbp+48h] BYREF
  __m128i v156; // [rsp+160h] [rbp+58h]
  __int128 v157; // [rsp+170h] [rbp+68h] BYREF
  __m128i v158; // [rsp+180h] [rbp+78h]
  _OWORD v159[2]; // [rsp+190h] [rbp+88h] BYREF
  _OWORD v160[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v161[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __m128i v162; // [rsp+1E0h] [rbp+D8h]
  _BYTE v163[3]; // [rsp+205h] [rbp+FDh] BYREF
  _OWORD v164[2]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE *v165; // [rsp+228h] [rbp+120h] BYREF
  __m128i v166; // [rsp+238h] [rbp+130h]
  _BYTE v167[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v168[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v169[32]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v170[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v171[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v172[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v173[128]; // [rsp+308h] [rbp+200h] BYREF
  unsigned __int64 v174; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v175; // [rsp+3D0h] [rbp+2C8h] BYREF

  v174 = a1;
  v144 = 0;
  *(_QWORD *)&v145 = 4;
  *((_QWORD *)&v145 + 1) = 15;
  strcpy((char *)&v144, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v3 + v1);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v144);
  *(float *)&v174 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v174 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v174);
  v6 = &qword_1E5DD3BB948;
  if ( (_QWORD)xmmword_1E5DD3BB958 )
  {
    v138 = 0;
    v7 = nullptr;
    v139 = nullptr;
    v8 = 0;
    v9 = (char *)qword_1E5DD76BAE0;
    v10 = nullptr;
    if ( (__int64)(xmmword_1E5DD76BAE8 - (_QWORD)qword_1E5DD76BAE0) >> 8 )
    {
      v11 = 0;
      while ( 1 )
      {
        v5 = 0x3FFFFFFFFFFFFFFFLL;
        v12 = &v9[v11 + 32];
        v13 = &qword_1E5DD3BB948;
        if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
          v13 = (__int64 *)qword_1E5DD3BB948;
        v14 = *((_QWORD *)v12 + 2);
        if ( *((_QWORD *)v12 + 3) > 0xFu )
          v12 = *(char **)v12;
        if ( v14 != (_QWORD)xmmword_1E5DD3BB958 )
          goto LABEL_32;
        if ( !v14 )
          goto LABEL_15;
        if ( !(unsigned int)sub_1E5DD16BBF0(v12, v13, v14, 0x3FFFFFFFFFFFFFFFLL) )
          break;
LABEL_32:
        ++v8;
        v11 += 256;
        if ( v8 >= (__int64)(xmmword_1E5DD76BAE8 - (_QWORD)v9) >> 8 )
          goto LABEL_33;
      }
      v5 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_15:
      if ( v10 == v7 )
      {
        v15 = (__int64)((__int64)v10 - v138) >> 2;
        if ( v15 == 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v16 = v15 + 1;
        v17 = (__int64)((__int64)v7 - v138) >> 2;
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
        v21 = (_DWORD *)v138;
        v22 = v20;
        if ( v10 == *((_DWORD **)&v138 + 1) )
        {
          v23 = *((_QWORD *)&v138 + 1) - v138;
        }
        else
        {
          sub_1E5DD16B4D0(v20, v138, (char *)v10 - v138);
          v23 = *((_QWORD *)&v138 + 1) - (_QWORD)v10;
          v22 = v20 + 4 * (v15 + 1);
          v21 = v10;
        }
        sub_1E5DD16B4D0(v22, v21, v23);
        v24 = (void *)v138;
        if ( (_QWORD)v138 )
        {
          if ( ((unsigned __int64)((unsigned __int64)v139 - v138) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
          {
            v24 = *(void **)(v138 - 8);
            if ( (unsigned __int64)(v138 - (_QWORD)v24 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v24);
        }
        *(_QWORD *)&v138 = v20;
        v10 = (_DWORD *)(v20 + 4 * v16);
        v7 = (_DWORD *)(v19 + v20);
        v139 = v7;
        v6 = &qword_1E5DD3BB948;
      }
      else
      {
        *v10 = v8;
        v10 = (_DWORD *)(*((_QWORD *)&v138 + 1) + 4LL);
        v7 = v139;
      }
      v9 = (char *)qword_1E5DD76BAE0;
      *((_QWORD *)&v138 + 1) = v10;
      goto LABEL_32;
    }
LABEL_33:
    if ( (_DWORD *)v138 == v10 )
    {
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v113 = (const char *)&qword_1E5DD3BB948;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v113 = (const char *)qword_1E5DD3BB948;
      sub_1E5DCE089E0("%s", v113);
      v114 = qword_1E5DD3EA8C8;
      v115 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v115 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v115 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v115 - 16);
        --*(_DWORD *)(v114 + 19056);
      }
      sub_1E5DCE08980("no samples for this selection.");
      goto LABEL_198;
    }
    if ( dword_1E5DD76EFC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
      goto LABEL_231;
    while ( 1 )
    {
      v25 = &qword_1E5DD3BB948;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v25 = (__int64 *)qword_1E5DD3BB948;
      v26 = &qword_1E5DD3BB928;
      if ( *((_QWORD *)&xmmword_1E5DD3BB938 + 1) > 0xFu )
        v26 = (__int64 *)qword_1E5DD3BB928;
      if ( (_QWORD)xmmword_1E5DD3BB938 != (_QWORD)xmmword_1E5DD3BB958 )
        break;
      if ( (_QWORD)xmmword_1E5DD3BB938 && (unsigned int)sub_1E5DD16BBF0(v26, v25, xmmword_1E5DD3BB938, v5) )
      {
        v27 = 0;
        dword_1E5DD76C19C = 0;
        if ( &qword_1E5DD3BB928 == &qword_1E5DD3BB948 )
          goto LABEL_50;
        goto LABEL_46;
      }
LABEL_49:
      v27 = dword_1E5DD76C19C;
LABEL_50:
      v29 = (__int64)((__int64)v10 - v138) >> 2;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      if ( (int)v29 > 1 )
      {
        v175 = v29 - 1;
        LODWORD(v174) = 0;
        v31 = (int *)&v174;
        if ( v27 >= 0 )
          v31 = &dword_1E5DD76C19C;
        v32 = &v175;
        if ( (int)v29 - 1 >= v27 )
          v32 = v31;
        dword_1E5DD76C19C = *v32;
        v33 = sub_1E5DCC17160((__int64 *)&v165, dword_1E5DD76C19C + 1);
        v34 = sub_1E5DCC20E50((unsigned __int64 *)v33, 0, (unsigned __int64)"shape ", 6u);
        v142 = 0;
        v143 = 0;
        v142 = *(__m128 *)v34;
        v143 = *((__m128i *)v34 + 1);
        *(_BYTE *)v34 = 0;
        v34[2] = 0;
        v34[3] = 15;
        if ( v166.m128i_i64[1] > 0xFuLL )
        {
          v36 = v165;
          if ( (unsigned __int64)(v166.m128i_i64[1] + 1) >= 0x1000 )
          {
            v36 = *((_BYTE **)v165 - 1);
            if ( (unsigned __int64)(v165 - v36 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_237:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_238:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_239:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_240:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCEDB1C8LL);
            }
          }
          sub_1E5DD09C290(v36);
        }
        v166 = si128;
        LOBYTE(v165) = 0;
        v37 = &v142;
        if ( v143.m128i_i64[1] > 0xFuLL )
          v37 = (__m128 *)v142.m128_u64[0];
        if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##http_adv_shape", (const char *)v37, v35) )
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
            v155 = 0;
            v156 = 0;
            if ( (_BYTE *)v40 == v163 )
            {
              v156 = si128;
              LOBYTE(v155) = 0;
            }
            else
            {
              sub_1E5DCC0CA90((__int64 *)&v155, v40, (unsigned __int64)&v163[-v40]);
            }
            v43 = sub_1E5DCC20E50((unsigned __int64 *)&v155, 0, (unsigned __int64)"shape ", 6u);
            v144 = 0;
            v145 = 0;
            v144 = *(_OWORD *)v43;
            v145 = *((_OWORD *)v43 + 1);
            *(_BYTE *)v43 = 0;
            v43[2] = 0;
            v43[3] = 15;
            if ( v156.m128i_i64[1] > 0xFuLL )
            {
              v44 = (void *)v155;
              if ( (unsigned __int64)(v156.m128i_i64[1] + 1) >= 0x1000 )
              {
                v44 = *(void **)(v155 - 8);
                if ( (unsigned __int64)(v155 - (_QWORD)v44 - 8) > 0x1F )
                  goto LABEL_238;
              }
              sub_1E5DD09C290(v44);
            }
            v156 = si128;
            LOBYTE(v155) = 0;
            v174 = 0;
            v45 = (unsigned __int8 *)&v144;
            if ( *((_QWORD *)&v145 + 1) > 0xFu )
              v45 = (unsigned __int8 *)v144;
            if ( sub_1E5DCE1D3C0(v45, v38 == dword_1E5DD76C19C, 0, (float *)&v174) )
              dword_1E5DD76C19C = v38;
            if ( *((_QWORD *)&v145 + 1) > 0xFu )
            {
              v46 = (void *)v144;
              if ( (unsigned __int64)(*((_QWORD *)&v145 + 1) + 1LL) >= 0x1000 )
              {
                v46 = *(void **)(v144 - 8);
                if ( (unsigned __int64)(v144 - (_QWORD)v46 - 8) > 0x1F )
                  goto LABEL_239;
              }
              sub_1E5DD09C290(v46);
            }
            ++v38;
          }
          while ( v39 < (int)v29 );
          sub_1E5DCDD8650();
        }
        if ( v143.m128i_i64[1] > 0xFuLL )
        {
          v47 = (void *)v142.m128_u64[0];
          if ( (unsigned __int64)(v143.m128i_i64[1] + 1) >= 0x1000 )
          {
            v47 = *(void **)(v142.m128_u64[0] - 8);
            if ( v142.m128_u64[0] - (unsigned __int64)v47 - 8 > 0x1F )
              goto LABEL_237;
          }
          sub_1E5DD09C290(v47);
        }
        v143 = si128;
        v142.m128_i8[0] = 0;
      }
      else
      {
        dword_1E5DD76C19C = 0;
      }
      sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
      v48 = (const char *)&qword_1E5DD3BB948;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v48 = (const char *)qword_1E5DD3BB948;
      sub_1E5DCE089E0("%s", v48);
      v49 = qword_1E5DD3EA8C8;
      v50 = *(int *)(qword_1E5DD3EA8C8 + 19056);
      if ( (int)v50 >= 1 )
      {
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v50 - 16);
        --*(_DWORD *)(v49 + 19056);
      }
      sub_1E5DCE08980("%zu samples", (int)v29);
      if ( dword_1E5DD76C19C < 0 || dword_1E5DD76C19C >= (int)v29 )
      {
        sub_1E5DCE08980("attempted to access invalid data.");
      }
      else
      {
        v51 = (__int64 *)((char *)qword_1E5DD76BAE0 + 256 * (__int64)*(int *)(v138 + 4LL * dword_1E5DD76C19C));
        v140 = 0;
        v141 = si128;
        LOBYTE(v140) = 0;
        v52 = v51[2];
        if ( v52 )
        {
          v148 = 0;
          v149 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
          strcpy((char *)&v148, "call: ");
          v53 = (__int64)v51;
          if ( (unsigned __int64)v51[3] > 0xF )
            v53 = *v51;
          v54 = sub_1E5DCC2A7F0((unsigned __int64 *)&v148, v53, v52);
          v157 = 0;
          v158 = 0;
          v157 = *(_OWORD *)v54;
          v158 = *((__m128i *)v54 + 1);
          v54[3] = 15;
          *(_BYTE *)v54 = 0;
          v54[2] = 0;
          v55 = sub_1E5DCC2A7F0((unsigned __int64 *)&v157, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v55;
          v56 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v55 + 1);
          v57 = v137;
          *(_BYTE *)v55 = 0;
          v55[2] = 0;
          v55[3] = 15;
          v58 = lpThreadId_8;
          if ( _mm_srli_si128(v57, 8).m128i_u64[0] > 0xF )
            v58 = v56;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v58, v57.m128i_u64[0]);
          if ( v137.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v137.m128i_i64[1]);
          if ( v158.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v157, (void *)v157, v158.m128i_i64[1]);
          v158 = si128;
          LOBYTE(v157) = 0;
          if ( v149.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v148, (void *)v148, v149.m128i_i64[1]);
          v149 = si128;
          LOBYTE(v148) = 0;
        }
        if ( v51[6] )
        {
          v150 = 0;
          v151 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
          LODWORD(v150) = *(_DWORD *)"url: ";
          WORD2(v150) = (unsigned __int8)aUrl_0[4];
          v59 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v167, (unsigned __int64 *)&v150, v51 + 4);
          v60 = sub_1E5DCC2A7F0(v59, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v60;
          v61 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v60 + 1);
          v62 = v137;
          *(_BYTE *)v60 = 0;
          v60[2] = 0;
          v60[3] = 15;
          v63 = lpThreadId_8;
          if ( _mm_srli_si128(v62, 8).m128i_u64[0] > 0xF )
            v63 = v61;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v63, v62.m128i_u64[0]);
          if ( v137.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v137.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v167);
          if ( v151.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v150, (void *)v150, v151.m128i_i64[1]);
          v151 = si128;
          LOBYTE(v150) = 0;
        }
        if ( v51[10] )
        {
          v164[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
          v164[0] = 0x203A646F6874656DuLL;
          v64 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v168, (unsigned __int64 *)v164, v51 + 8);
          v65 = sub_1E5DCC2A7F0(v64, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v65;
          v66 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v65 + 1);
          v67 = v137;
          *(_BYTE *)v65 = 0;
          v65[2] = 0;
          v65[3] = 15;
          v68 = lpThreadId_8;
          if ( _mm_srli_si128(v67, 8).m128i_u64[0] > 0xF )
            v68 = v66;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v68, v67.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)lpThreadId_8);
          sub_1E5DCC10CE0((__int64)v168);
          sub_1E5DCC10CE0((__int64)v164);
        }
        if ( v51[14] )
        {
          v159[0] = 0;
          v159[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
          strcpy((char *)v159, "body: ");
          v69 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v169, (unsigned __int64 *)v159, v51 + 12);
          v70 = sub_1E5DCC2A7F0(v69, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v70;
          v71 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v70 + 1);
          v72 = v137;
          *(_BYTE *)v70 = 0;
          v70[2] = 0;
          v70[3] = 15;
          v73 = lpThreadId_8;
          if ( _mm_srli_si128(v72, 8).m128i_u64[0] > 0xF )
            v73 = v71;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v73, v72.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)lpThreadId_8);
          sub_1E5DCC10CE0((__int64)v169);
          sub_1E5DCC10CE0((__int64)v159);
        }
        if ( v51[18] )
        {
          v160[0] = 0;
          v160[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
          strcpy((char *)v160, "type: ");
          v74 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v170, (unsigned __int64 *)v160, v51 + 16);
          v75 = sub_1E5DCC2A7F0(v74, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v75;
          v76 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v75 + 1);
          v77 = v137;
          *(_BYTE *)v75 = 0;
          v75[2] = 0;
          v75[3] = 15;
          v78 = lpThreadId_8;
          if ( _mm_srli_si128(v77, 8).m128i_u64[0] > 0xF )
            v78 = v76;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v78, v77.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)lpThreadId_8);
          sub_1E5DCC10CE0((__int64)v170);
          sub_1E5DCC10CE0((__int64)v160);
        }
        if ( v51[22] )
        {
          v162 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          v161[0] = *(_QWORD *)"parameters: ";
          v161[1] = *(unsigned int *)"rs: ";
          v79 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v171, v161, v51 + 20);
          v80 = sub_1E5DCC2A7F0(v79, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v80;
          v81 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v80 + 1);
          v82 = v137;
          *(_BYTE *)v80 = 0;
          v80[2] = 0;
          v80[3] = 15;
          v83 = lpThreadId_8;
          if ( _mm_srli_si128(v82, 8).m128i_u64[0] > 0xF )
            v83 = v81;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v83, v82.m128i_u64[0]);
          if ( v137.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v137.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v171);
          sub_1E5DCC10CE0((__int64)v161);
        }
        if ( v51[26] )
        {
          v154 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
          v152 = *(void **)"headers: ";
          v153 = (unsigned __int8)aHeaders_0[8];
          BYTE1(v153) = 0;
          v84 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v172, (unsigned __int64 *)&v152, v51 + 24);
          v85 = sub_1E5DCC2A7F0(v84, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v85;
          v86 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v85 + 1);
          v87 = v137;
          *(_BYTE *)v85 = 0;
          v85[2] = 0;
          v85[3] = 15;
          v88 = lpThreadId_8;
          if ( _mm_srli_si128(v87, 8).m128i_u64[0] > 0xF )
            v88 = v86;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v88, v87.m128i_u64[0]);
          if ( v137.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v137.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v172);
          if ( v154.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v152, v152, v154.m128i_i64[1]);
          v154 = si128;
          LOBYTE(v152) = 0;
        }
        if ( v51[30] )
        {
          v147 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
          v146[0] = (void *)0x6361626563617274LL;
          v146[1] = (void *)670315;
          v89 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v173, (unsigned __int64 *)v146, v51 + 28);
          v90 = sub_1E5DCC2A7F0(v89, (__int64)"\n", 1u);
          *(_OWORD *)lpThreadId_8 = *(_OWORD *)v90;
          v91 = (LPDWORD *)lpThreadId_8[0];
          v137 = *((__m128i *)v90 + 1);
          v92 = v137;
          *(_BYTE *)v90 = 0;
          v90[2] = 0;
          v90[3] = 15;
          v93 = lpThreadId_8;
          if ( _mm_srli_si128(v92, 8).m128i_u64[0] > 0xF )
            v93 = v91;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v140, (__int64)v93, v92.m128i_u64[0]);
          if ( v137.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v137.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v173);
          if ( v147.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)v146, v146[0], v147.m128i_i64[1]);
          v147 = si128;
          LOBYTE(v146[0]) = 0;
        }
        v94 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                            + *(float *)(qword_1E5DD3EA8C8 + 15744))
                    + *(float *)(qword_1E5DD3EA8C8 + 14656))
            + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
        v142 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
        v142.m128_f32[3] = _mm_shuffle_ps(v142, v142, 255).m128_f32[0]
                         * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
        v95 = sub_1E5DCDC7170(v142.m128_f32);
        sub_1E5DCDC77F0(5, v95);
        *(float *)&v174 = *(float *)&dword_1E5DD2FAA50 * 8.0;
        *((float *)&v174 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
        sub_1E5DCDC7AC0(2, &v174);
        LODWORD(v174) = 0;
        *((float *)&v174 + 1) = -v94;
        v96 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v97 = *(_QWORD *)(v96 + 16456);
        v98 = sub_1E5DCDC6740("http_adv_scroll", 0, *(_DWORD *)(*(_QWORD *)(v97 + 248) + 4LL * *(int *)(v97 + 240) - 4));
        v99 = v98;
        if ( *(_DWORD *)(*(_QWORD *)v97 + 16528LL) == v98 )
          sub_1E5DCDDE8A0(v98, 11, (__int64)"http_adv_scroll");
        sub_1E5DCDCD990("http_adv_scroll", v99, (float *)&v174, 1, 128);
        sub_1E5DCDC7B50(1);
        if ( v51[2] )
        {
          v100 = (const char *)v51;
          if ( (unsigned __int64)v51[3] > 0xF )
            v100 = (const char *)*v51;
          sub_1E5DCE089E0("call: %s", v100);
        }
        if ( v51[6] )
        {
          v101 = (const char *)(v51 + 4);
          if ( (unsigned __int64)v51[7] > 0xF )
            v101 = *(const char **)v101;
          sub_1E5DCE089E0("url: %s", v101);
        }
        if ( v51[10] )
        {
          v102 = (const char *)(v51 + 8);
          if ( (unsigned __int64)v51[11] > 0xF )
            v102 = *(const char **)v102;
          sub_1E5DCE089E0("method: %s", v102);
        }
        if ( v51[14] )
        {
          v103 = (const char *)(v51 + 12);
          if ( (unsigned __int64)v51[15] > 0xF )
            v103 = *(const char **)v103;
          sub_1E5DCE089E0("body: %s", v103);
        }
        if ( v51[18] )
        {
          v104 = (const char *)(v51 + 16);
          if ( (unsigned __int64)v51[19] > 0xF )
            v104 = *(const char **)v104;
          sub_1E5DCE089E0("type: %s", v104);
        }
        if ( v51[22] )
        {
          v105 = (const char *)(v51 + 20);
          if ( (unsigned __int64)v51[23] > 0xF )
            v105 = *(const char **)v105;
          sub_1E5DCE089E0("parameters: %s", v105);
        }
        if ( v51[26] )
        {
          v106 = (const char *)(v51 + 24);
          if ( (unsigned __int64)v51[27] > 0xF )
            v106 = *(const char **)v106;
          sub_1E5DCE089E0("headers: %s", v106);
        }
        sub_1E5DCE8D8E0((__int64)"tb_http", (__int64)(v51 + 28));
        sub_1E5DCDCDC50(v108, v107, v109);
        sub_1E5DCDC79E0(1);
        v174 = 3212836864LL;
        if ( sub_1E5DCE09160("copy", &v174, 0) )
        {
          v110 = &v140;
          if ( v141.m128i_i64[1] > 0xFuLL )
            v110 = (__int128 *)v140;
          v111 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
          if ( v111 )
            v111(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v110);
          sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
        }
        if ( v141.m128i_i64[1] > 0xFuLL )
        {
          v112 = (void *)v140;
          if ( (unsigned __int64)(v141.m128i_i64[1] + 1) >= 0x1000 )
          {
            v112 = *(void **)(v140 - 8);
            if ( (unsigned __int64)(v140 - (_QWORD)v112 - 8) > 0x1F )
              goto LABEL_240;
          }
          sub_1E5DD09C290(v112);
        }
        v141 = si128;
        LOBYTE(v140) = 0;
      }
LABEL_198:
      v116 = (void *)v138;
      if ( !(_QWORD)v138 )
        goto LABEL_203;
      if ( ((unsigned __int64)((unsigned __int64)v139 - v138) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000
        || (v116 = *(void **)(v138 - 8), (unsigned __int64)(v138 - (_QWORD)v116 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v116);
        v138 = 0;
        v139 = nullptr;
        goto LABEL_203;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_231:
      sub_1E5DD09BE68(&dword_1E5DD76EFC0);
      if ( dword_1E5DD76EFC0 == -1 )
      {
        sub_1E5DD09C278(sub_1E5DD18CAC0);
        sub_1E5DD09BDFC(&dword_1E5DD76EFC0);
      }
      v10 = *((_DWORD **)&v138 + 1);
    }
    dword_1E5DD76C19C = 0;
LABEL_46:
    v28 = &qword_1E5DD3BB948;
    if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
      v28 = (__int64 *)qword_1E5DD3BB948;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB928, (__int64)v28, xmmword_1E5DD3BB958);
    v10 = *((_DWORD **)&v138 + 1);
    goto LABEL_49;
  }
  sub_1E5DCE08980("select a url.");
LABEL_203:
  if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
  {
    v117 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v117 + 16456) + 187LL) )
    {
      v174 = 0;
      sub_1E5DCDD6540((float *)&v174, -1.0);
      v117 = qword_1E5DD3EA8C8;
    }
    v142 = *(__m128 *)(v117 + 14948);
    v142.m128_f32[3] = _mm_shuffle_ps(v142, v142, 255).m128_f32[0] * (float)(*(float *)(v117 + 14576) * 0.34999999);
    v118 = sub_1E5DCDC7170(v142.m128_f32);
    sub_1E5DCDC77F0(31, v118);
    v119 = qword_1E5DD3EA8C8;
    v120 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v120 + 187) )
    {
      v121 = 2 - (*(_DWORD *)(v120 + 436) != 0);
      if ( *(_QWORD *)(v120 + 424) )
        v121 = 6 - (*(_DWORD *)(v120 + 436) != 0);
      sub_1E5DCE0CC40(v121, 1.0);
      v119 = qword_1E5DD3EA8C8;
    }
    v122 = *(int *)(v119 + 19056);
    if ( (int)v122 >= 1 )
    {
      *(_OWORD *)(v119 + 16LL * *(int *)(*(_QWORD *)(v119 + 19064) + 20 * v122 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v119 + 19064) + 20 * v122 - 16);
      --*(_DWORD *)(v119 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v119 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v119 + 16456) + 187LL) )
    {
      v174 = 0;
      sub_1E5DCDD6540((float *)&v174, -1.0);
      v119 = qword_1E5DD3EA8C8;
    }
    v123 = *(float *)(v119 + 14652);
    v124 = *(_QWORD *)(v119 + 16456);
    if ( *(_QWORD *)(v124 + 424) || (v125 = 592, *(_QWORD *)(v119 + 19944)) )
      v125 = 544;
    v174 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v125 + v124) - *(float *)(v124 + 256)) - v123) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v174, 0) )
    {
      v126 = (char *)xmmword_1E5DD76BAE8;
      v127 = (char *)qword_1E5DD76BAE0;
      if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
      {
        do
        {
          sub_1E5DCD84740((__int64)v127);
          v127 += 256;
        }
        while ( v127 != v126 );
        *(_QWORD *)&xmmword_1E5DD76BAE8 = qword_1E5DD76BAE0;
      }
      *(_QWORD *)&xmmword_1E5DD3BB958 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v6 = (__int64 *)qword_1E5DD3BB948;
      *(_BYTE *)v6 = 0;
    }
    sub_1E5DCDD6870(0.0, v123);
    v174 = 3212836864LL;
    if ( sub_1E5DCE09160("export http", &v174, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE900F0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged http data to text files in the logger/http folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v130, v129, v131);
  return sub_1E5DCDCDC50(v133, v132, v134);
}

