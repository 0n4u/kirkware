// RVA 0x2DB1D0  EA 0x1E5DCEDB1D0  size 4638
// name sub_1E5DCEDB1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDB1D0(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 v5; // r9
  __int64 *v6; // r15
  LPDWORD v7; // rdi
  unsigned __int64 v8; // r14
  char *v9; // rsi
  LPDWORD v10; // rbx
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
  int v48; // r8d
  __int64 *v49; // r9
  __int64 *v50; // rcx
  __int64 *i; // rcx
  int v52; // eax
  __int64 v53; // rax
  void *v54; // rcx
  _QWORD *v55; // rdi
  unsigned __int64 *v56; // rax
  unsigned __int64 *v57; // rax
  __int128 *v58; // xmm0_8
  __m128i v59; // xmm1
  __int128 *v60; // rdx
  __int64 *v61; // rsi
  unsigned __int64 v62; // r8
  __int64 v63; // rdx
  unsigned __int64 *v64; // rax
  unsigned __int64 *v65; // rax
  __int128 *v66; // xmm0_8
  __m128i v67; // xmm1
  __int128 *v68; // rdx
  void *v69; // rcx
  float v70; // xmm6_4
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rbx
  unsigned int v74; // eax
  int v75; // r14d
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int128 *v79; // rdx
  void (__fastcall *v80)(_QWORD, __int128 *); // rax
  void *v81; // rcx
  __int64 v82; // rax
  void *v83; // rcx
  LPDWORD v84; // rcx
  __int64 v85; // rcx
  unsigned int v86; // eax
  __int64 v87; // r8
  __int64 v88; // r9
  char v89; // cl
  __int64 v90; // rax
  float v91; // xmm6_4
  __int64 v92; // rdx
  __int64 v93; // rax
  char *v94; // rdi
  char *v95; // rbx
  HANDLE Thread; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v105; // [rsp+48h] [rbp-C0h]
  __m128 v106; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v107; // [rsp+60h] [rbp-A8h]
  __int128 v108; // [rsp+70h] [rbp-98h] BYREF
  __int128 v109; // [rsp+80h] [rbp-88h]
  __int128 v110; // [rsp+90h] [rbp-78h] BYREF
  __m128i v111; // [rsp+A0h] [rbp-68h]
  __int128 v112; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v113; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v114[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v115; // [rsp+E0h] [rbp-28h]
  __int128 v116; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v117; // [rsp+100h] [rbp-8h]
  __int128 v118; // [rsp+110h] [rbp+8h] BYREF
  __m128i v119; // [rsp+120h] [rbp+18h]
  __int128 v120; // [rsp+130h] [rbp+28h] BYREF
  __m128i v121; // [rsp+140h] [rbp+38h]
  _QWORD v122[2]; // [rsp+150h] [rbp+48h] BYREF
  __m128i v123; // [rsp+160h] [rbp+58h]
  _BYTE v124[3]; // [rsp+185h] [rbp+7Dh] BYREF
  _BYTE *v125; // [rsp+188h] [rbp+80h] BYREF
  __m128i v126; // [rsp+198h] [rbp+90h]
  _BYTE v127[128]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v128; // [rsp+268h] [rbp+160h] BYREF
  int v129; // [rsp+270h] [rbp+168h] BYREF

  v128 = a1;
  v108 = 0;
  *(_QWORD *)&v109 = 4;
  *((_QWORD *)&v109 + 1) = 15;
  strcpy((char *)&v108, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v1 + v3);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v108);
  *(float *)&v128 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v128 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v128);
  v6 = &qword_1E5DD3BB8C0;
  if ( (_QWORD)xmmword_1E5DD3BB8D0 )
  {
    *(_OWORD *)lpThreadId_8 = 0;
    v7 = nullptr;
    v105 = nullptr;
    v8 = 0;
    v9 = (char *)qword_1E5DD76BB10;
    v10 = nullptr;
    if ( (__int64)(xmmword_1E5DD76BB18 - (_QWORD)qword_1E5DD76BB10) >> 6 )
    {
      v11 = 0;
      while ( 1 )
      {
        v5 = 0x3FFFFFFFFFFFFFFFLL;
        v12 = &v9[v11];
        v13 = &qword_1E5DD3BB8C0;
        if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
          v13 = (__int64 *)qword_1E5DD3BB8C0;
        v14 = *((_QWORD *)v12 + 2);
        if ( *((_QWORD *)v12 + 3) > 0xFu )
          v12 = *(char **)v12;
        if ( v14 != (_QWORD)xmmword_1E5DD3BB8D0 )
          goto LABEL_32;
        if ( !v14 )
          goto LABEL_15;
        if ( !(unsigned int)sub_1E5DD16BBF0(v12, v13, v14, 0x3FFFFFFFFFFFFFFFLL) )
          break;
LABEL_32:
        ++v8;
        v11 += 64;
        if ( v8 >= (__int64)(xmmword_1E5DD76BB18 - (_QWORD)v9) >> 6 )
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
          if ( (((char *)v105 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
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
        v105 = v7;
        v6 = &qword_1E5DD3BB8C0;
      }
      else
      {
        *v10 = v8;
        v10 = lpThreadId_8[1] + 1;
        v7 = v105;
      }
      v9 = (char *)qword_1E5DD76BB10;
      lpThreadId_8[1] = v10;
      goto LABEL_32;
    }
LABEL_33:
    if ( lpThreadId_8[0] == v10 )
    {
      sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", "query");
      v82 = sub_1E5DCE8AA10((__int64)v122, (__int64)&qword_1E5DD3BB8C0, 0x78u);
      if ( *(_QWORD *)(v82 + 24) > 0xFu )
        v82 = *(_QWORD *)v82;
      sub_1E5DCE08980("%s", (const char *)v82);
      if ( v123.m128i_i64[1] > 0xFuLL )
      {
        v83 = (void *)v122[0];
        if ( (unsigned __int64)(v123.m128i_i64[1] + 1) >= 0x1000 )
        {
          v83 = *(void **)(v122[0] - 8LL);
          if ( (unsigned __int64)(v122[0] - (_QWORD)v83 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEDC3EDLL);
          }
        }
        sub_1E5DD09C290(v83);
      }
      sub_1E5DCE08980("no samples for this selection.");
      goto LABEL_154;
    }
    if ( dword_1E5DD76F1B4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
      goto LABEL_187;
    while ( 1 )
    {
      v25 = &qword_1E5DD3BB8C0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v25 = (__int64 *)qword_1E5DD3BB8C0;
      v26 = &qword_1E5DD3BB8A0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB8B0 + 1) > 0xFu )
        v26 = (__int64 *)qword_1E5DD3BB8A0;
      if ( (_QWORD)xmmword_1E5DD3BB8B0 != (_QWORD)xmmword_1E5DD3BB8D0 )
        break;
      if ( (_QWORD)xmmword_1E5DD3BB8B0 && (unsigned int)sub_1E5DD16BBF0(v26, v25, xmmword_1E5DD3BB8B0, v5) )
      {
        v27 = 0;
        dword_1E5DD76C214 = 0;
        if ( &qword_1E5DD3BB8A0 == &qword_1E5DD3BB8C0 )
          goto LABEL_50;
        goto LABEL_46;
      }
LABEL_49:
      v27 = dword_1E5DD76C214;
LABEL_50:
      v29 = v10 - lpThreadId_8[0];
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      if ( (int)v29 > 1 )
      {
        v129 = v29 - 1;
        LODWORD(v128) = 0;
        v31 = (int *)&v128;
        if ( v27 >= 0 )
          v31 = &dword_1E5DD76C214;
        v32 = &v129;
        if ( (int)v29 - 1 >= v27 )
          v32 = v31;
        dword_1E5DD76C214 = *v32;
        v33 = sub_1E5DCC17160((__int64 *)&v125, dword_1E5DD76C214 + 1);
        v34 = sub_1E5DCC20E50((unsigned __int64 *)v33, 0, (unsigned __int64)"shape ", 6u);
        v106 = 0;
        v107 = 0;
        v106 = *(__m128 *)v34;
        v107 = *((__m128i *)v34 + 1);
        *(_BYTE *)v34 = 0;
        v34[2] = 0;
        v34[3] = 15;
        if ( v126.m128i_i64[1] > 0xFuLL )
        {
          v36 = v125;
          if ( (unsigned __int64)(v126.m128i_i64[1] + 1) >= 0x1000 )
          {
            v36 = *((_BYTE **)v125 - 1);
            if ( (unsigned __int64)(v125 - v36 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_193:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_194:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_195:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_196:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_197:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_198:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v36);
        }
        v126 = si128;
        LOBYTE(v125) = 0;
        v37 = &v106;
        if ( v107.m128i_i64[1] > 0xFuLL )
          v37 = (__m128 *)v106.m128_u64[0];
        if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##sql_adv_shape", (const char *)v37, v35) )
        {
          v38 = 0;
          do
          {
            v39 = v38 + 1;
            v40 = (__int64)v124;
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
            v116 = 0;
            v117 = 0;
            if ( (_BYTE *)v40 == v124 )
            {
              v117 = si128;
              LOBYTE(v116) = 0;
            }
            else
            {
              sub_1E5DCC0CA90((__int64 *)&v116, v40, (unsigned __int64)&v124[-v40]);
            }
            v43 = sub_1E5DCC20E50((unsigned __int64 *)&v116, 0, (unsigned __int64)"shape ", 6u);
            v108 = 0;
            v109 = 0;
            v108 = *(_OWORD *)v43;
            v109 = *((_OWORD *)v43 + 1);
            *(_BYTE *)v43 = 0;
            v43[2] = 0;
            v43[3] = 15;
            if ( v117.m128i_i64[1] > 0xFuLL )
            {
              v44 = (void *)v116;
              if ( (unsigned __int64)(v117.m128i_i64[1] + 1) >= 0x1000 )
              {
                v44 = *(void **)(v116 - 8);
                if ( (unsigned __int64)(v116 - (_QWORD)v44 - 8) > 0x1F )
                  goto LABEL_194;
              }
              sub_1E5DD09C290(v44);
            }
            v117 = si128;
            LOBYTE(v116) = 0;
            v128 = 0;
            v45 = (unsigned __int8 *)&v108;
            if ( *((_QWORD *)&v109 + 1) > 0xFu )
              v45 = (unsigned __int8 *)v108;
            if ( sub_1E5DCE1D3C0(v45, v38 == dword_1E5DD76C214, 0, (float *)&v128) )
              dword_1E5DD76C214 = v38;
            if ( *((_QWORD *)&v109 + 1) > 0xFu )
            {
              v46 = (void *)v108;
              if ( (unsigned __int64)(*((_QWORD *)&v109 + 1) + 1LL) >= 0x1000 )
              {
                v46 = *(void **)(v108 - 8);
                if ( (unsigned __int64)(v108 - (_QWORD)v46 - 8) > 0x1F )
                  goto LABEL_195;
              }
              sub_1E5DD09C290(v46);
            }
            ++v38;
          }
          while ( v39 < (int)v29 );
          sub_1E5DCDD8650();
        }
        if ( v107.m128i_i64[1] > 0xFuLL )
        {
          v47 = (void *)v106.m128_u64[0];
          if ( (unsigned __int64)(v107.m128i_i64[1] + 1) >= 0x1000 )
          {
            v47 = *(void **)(v106.m128_u64[0] - 8);
            if ( v106.m128_u64[0] - (unsigned __int64)v47 - 8 > 0x1F )
              goto LABEL_193;
          }
          sub_1E5DD09C290(v47);
        }
        v107 = si128;
        v106.m128_i8[0] = 0;
      }
      else
      {
        dword_1E5DD76C214 = 0;
      }
      sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", "query");
      if ( (_QWORD)xmmword_1E5DD3BB8D0 )
      {
        v48 = 1;
        v49 = &qword_1E5DD3BB8C0;
        if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
          v49 = (__int64 *)qword_1E5DD3BB8C0;
        v50 = &qword_1E5DD3BB8C0;
        if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
          v50 = (__int64 *)qword_1E5DD3BB8C0;
        for ( i = (__int64 *)((char *)v50 + xmmword_1E5DD3BB8D0); v49 != i; v49 = (__int64 *)((char *)v49 + 1) )
        {
          v52 = v48 + 1;
          if ( *(_BYTE *)v49 != 10 )
            v52 = v48;
          v48 = v52;
        }
      }
      else
      {
        v48 = 0;
      }
      sub_1E5DCE08980("%zu chars  %d lines  %zu samples", (size_t)xmmword_1E5DD3BB8D0, v48, (int)v29);
      v53 = sub_1E5DCE8AA10((__int64)v122, (__int64)&qword_1E5DD3BB8C0, 0x78u);
      if ( *(_QWORD *)(v53 + 24) > 0xFu )
        v53 = *(_QWORD *)v53;
      sub_1E5DCE08980("%s", (const char *)v53);
      if ( v123.m128i_i64[1] > 0xFuLL )
      {
        v54 = (void *)v122[0];
        if ( (unsigned __int64)(v123.m128i_i64[1] + 1) >= 0x1000 )
        {
          v54 = *(void **)(v122[0] - 8LL);
          if ( (unsigned __int64)(v122[0] - (_QWORD)v54 - 8LL) > 0x1F )
            goto LABEL_196;
        }
        sub_1E5DD09C290(v54);
      }
      v123 = si128;
      LOBYTE(v122[0]) = 0;
      if ( dword_1E5DD76C214 < 0 || dword_1E5DD76C214 >= (int)v29 )
      {
        sub_1E5DCE08980("attempted to access invalid data.");
      }
      else
      {
        v55 = (char *)qword_1E5DD76BB10 + 64 * (__int64)(int)lpThreadId_8[0][dword_1E5DD76C214];
        v112 = 0;
        v113 = si128;
        LOBYTE(v112) = 0;
        if ( v55[2] )
        {
          v111 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
          v110 = 0xA3A7972657571uLL;
          v56 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v127, (unsigned __int64 *)&v110, v55);
          v57 = sub_1E5DCC2A7F0(v56, (__int64)"\n", 1u);
          v120 = *(_OWORD *)v57;
          v58 = (__int128 *)v120;
          v121 = *((__m128i *)v57 + 1);
          v59 = v121;
          *(_BYTE *)v57 = 0;
          v57[2] = 0;
          v57[3] = 15;
          v60 = &v120;
          if ( _mm_srli_si128(v59, 8).m128i_u64[0] > 0xF )
            v60 = v58;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v112, (__int64)v60, v59.m128i_u64[0]);
          sub_1E5DCC10CE0((__int64)&v120);
          sub_1E5DCC10CE0((__int64)v127);
          if ( v111.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v110, (void *)v110, v111.m128i_i64[1]);
          v111 = si128;
          LOBYTE(v110) = 0;
        }
        v61 = v55 + 4;
        v62 = v55[6];
        if ( v62 )
        {
          v115 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
          v114[0] = 0x6361626563617274LL;
          v114[1] = 670315;
          v63 = (__int64)(v55 + 4);
          if ( v55[7] > 0xFu )
            v63 = *v61;
          v64 = sub_1E5DCC2A7F0(v114, v63, v62);
          v118 = 0;
          v119 = 0;
          v118 = *(_OWORD *)v64;
          v119 = *((__m128i *)v64 + 1);
          v64[3] = 15;
          *(_BYTE *)v64 = 0;
          v64[2] = 0;
          v65 = sub_1E5DCC2A7F0((unsigned __int64 *)&v118, (__int64)"\n", 1u);
          v120 = *(_OWORD *)v65;
          v66 = (__int128 *)v120;
          v121 = *((__m128i *)v65 + 1);
          v67 = v121;
          *(_BYTE *)v65 = 0;
          v65[2] = 0;
          v65[3] = 15;
          v68 = &v120;
          if ( _mm_srli_si128(v67, 8).m128i_u64[0] > 0xF )
            v68 = v66;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v112, (__int64)v68, v67.m128i_u64[0]);
          if ( v121.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v120, (void *)v120, v121.m128i_i64[1]);
          if ( v119.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v118, (void *)v118, v119.m128i_i64[1]);
          v119 = si128;
          LOBYTE(v118) = 0;
          if ( v115.m128i_i64[1] > 0xFuLL )
          {
            v69 = (void *)v114[0];
            if ( (unsigned __int64)(v115.m128i_i64[1] + 1) >= 0x1000 )
            {
              v69 = *(void **)(v114[0] - 8);
              if ( v114[0] - (unsigned __int64)v69 - 8 > 0x1F )
                goto LABEL_197;
            }
            sub_1E5DD09C290(v69);
          }
          v115 = si128;
          LOBYTE(v114[0]) = 0;
        }
        v70 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                            + *(float *)(qword_1E5DD3EA8C8 + 15744))
                    + *(float *)(qword_1E5DD3EA8C8 + 14656))
            + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
        v106 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
        v106.m128_f32[3] = _mm_shuffle_ps(v106, v106, 255).m128_f32[0]
                         * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
        v71 = sub_1E5DCDC7170(v106.m128_f32);
        sub_1E5DCDC77F0(5, v71);
        *(float *)&v128 = *(float *)&dword_1E5DD2FAA50 * 8.0;
        *((float *)&v128 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
        sub_1E5DCDC7AC0(2, &v128);
        LODWORD(v128) = 0;
        *((float *)&v128 + 1) = -v70;
        v72 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v73 = *(_QWORD *)(v72 + 16456);
        v74 = sub_1E5DCDC6740("sql_adv_scroll", 0, *(_DWORD *)(*(_QWORD *)(v73 + 248) + 4LL * *(int *)(v73 + 240) - 4));
        v75 = v74;
        if ( *(_DWORD *)(*(_QWORD *)v73 + 16528LL) == v74 )
          sub_1E5DCDDE8A0(v74, 11, (__int64)"sql_adv_scroll");
        sub_1E5DCDCD990("sql_adv_scroll", v75, (float *)&v128, 1, 128);
        sub_1E5DCDC7B50(1);
        if ( v55[2] )
        {
          sub_1E5DCE08980("full sql");
          if ( v55[3] > 0xFu )
            v55 = (_QWORD *)*v55;
          sub_1E5DCE089E0("%s", (const char *)v55);
        }
        sub_1E5DCE8D8E0((__int64)"tb_sql", (__int64)v61);
        sub_1E5DCDCDC50(v77, v76, v78);
        sub_1E5DCDC79E0(1);
        v128 = 3212836864LL;
        if ( sub_1E5DCE09160("copy", &v128, 0) )
        {
          v79 = &v112;
          if ( v113.m128i_i64[1] > 0xFuLL )
            v79 = (__int128 *)v112;
          v80 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
          if ( v80 )
            v80(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v79);
          sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
        }
        if ( v113.m128i_i64[1] > 0xFuLL )
        {
          v81 = (void *)v112;
          if ( (unsigned __int64)(v113.m128i_i64[1] + 1) >= 0x1000 )
          {
            v81 = *(void **)(v112 - 8);
            if ( (unsigned __int64)(v112 - (_QWORD)v81 - 8) > 0x1F )
              goto LABEL_198;
          }
          sub_1E5DD09C290(v81);
        }
        v113 = si128;
        LOBYTE(v112) = 0;
      }
LABEL_154:
      v84 = lpThreadId_8[0];
      if ( !lpThreadId_8[0] )
        goto LABEL_159;
      if ( (((char *)v105 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000
        || (v84 = *((LPDWORD *)lpThreadId_8[0] - 1),
            (unsigned __int64)((char *)lpThreadId_8[0] - (char *)v84 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v84);
        goto LABEL_159;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_187:
      sub_1E5DD09BE68(&dword_1E5DD76F1B4);
      if ( dword_1E5DD76F1B4 == -1 )
      {
        sub_1E5DD09C278(sub_1E5DD18CA40);
        sub_1E5DD09BDFC(&dword_1E5DD76F1B4);
      }
      v10 = lpThreadId_8[1];
    }
    dword_1E5DD76C214 = 0;
LABEL_46:
    v28 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v28 = (__int64 *)qword_1E5DD3BB8C0;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8A0, (__int64)v28, xmmword_1E5DD3BB8D0);
    v10 = lpThreadId_8[1];
    goto LABEL_49;
  }
  sub_1E5DCE08980("select a query.");
LABEL_159:
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    v85 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v85 + 16456) + 187LL) )
    {
      v128 = 0;
      sub_1E5DCDD6540((float *)&v128, -1.0);
      v85 = qword_1E5DD3EA8C8;
    }
    v106 = *(__m128 *)(v85 + 14948);
    v106.m128_f32[3] = _mm_shuffle_ps(v106, v106, 255).m128_f32[0] * (float)(*(float *)(v85 + 14576) * 0.34999999);
    v86 = sub_1E5DCDC7170(v106.m128_f32);
    sub_1E5DCDC77F0(31, v86);
    v87 = qword_1E5DD3EA8C8;
    v88 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v88 + 187) )
    {
      v89 = 2 - (*(_DWORD *)(v88 + 436) != 0);
      if ( *(_QWORD *)(v88 + 424) )
        v89 = 6 - (*(_DWORD *)(v88 + 436) != 0);
      sub_1E5DCE0CC40(v89, 1.0);
      v87 = qword_1E5DD3EA8C8;
    }
    v90 = *(int *)(v87 + 19056);
    if ( (int)v90 >= 1 )
    {
      *(_OWORD *)(v87 + 16LL * *(int *)(*(_QWORD *)(v87 + 19064) + 20 * v90 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v87 + 19064) + 20 * v90 - 16);
      --*(_DWORD *)(v87 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v87 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v87 + 16456) + 187LL) )
    {
      v128 = 0;
      sub_1E5DCDD6540((float *)&v128, -1.0);
      v87 = qword_1E5DD3EA8C8;
    }
    v91 = *(float *)(v87 + 14652);
    v92 = *(_QWORD *)(v87 + 16456);
    if ( *(_QWORD *)(v92 + 424) || (v93 = 592, *(_QWORD *)(v87 + 19944)) )
      v93 = 544;
    v128 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v93 + v92) - *(float *)(v92 + 256)) - v91) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v128, 0) )
    {
      v94 = (char *)xmmword_1E5DD76BB18;
      v95 = (char *)qword_1E5DD76BB10;
      if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
      {
        do
        {
          sub_1E5DCC10CE0((__int64)(v95 + 32));
          sub_1E5DCC10CE0((__int64)v95);
          v95 += 64;
        }
        while ( v95 != v94 );
        *(_QWORD *)&xmmword_1E5DD76BB18 = qword_1E5DD76BB10;
      }
      *(_QWORD *)&xmmword_1E5DD3BB8D0 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v6 = (__int64 *)qword_1E5DD3BB8C0;
      *(_BYTE *)v6 = 0;
    }
    sub_1E5DCDD6870(0.0, v91);
    v128 = 3212836864LL;
    if ( sub_1E5DCE09160("export sql", &v128, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE906D0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged sql data to a text file in the logger/sql folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v98, v97, v99);
  return sub_1E5DCDCDC50(v101, v100, v102);
}

