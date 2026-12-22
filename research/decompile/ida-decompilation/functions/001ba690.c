// RVA 0x1BA690  EA 0x1E5DCDBA690  size 6060
// name sub_1E5DCDBA690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDBA690(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  char v6; // bl
  bool v7; // di
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  void *v13; // rcx
  char v14; // di
  char v15; // si
  char v16; // r14
  int v17; // r10d
  char result; // al
  char v19; // bl
  void *v20; // rcx
  unsigned __int8 v21; // bl
  __int64 v22; // xmm6_8
  float v23; // edi
  float *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // xmm6_8
  float v27; // ebx
  __int64 v28; // rcx
  float *v29; // rax
  __int64 v30; // rcx
  float v31; // xmm11_4
  void *v32; // rcx
  __m128i v33; // xmm6
  int v34; // r9d
  __int64 v35; // rdx
  unsigned __int64 v36; // xmm7_8
  __m128i v37; // xmm10
  int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // r12
  __int64 v41; // rax
  __m128i v42; // xmm8
  __int64 v43; // rcx
  int v44; // ebx
  void *v45; // rcx
  float *v46; // rbx
  float *v47; // rax
  __int64 v48; // rcx
  float v49; // xmm0_4
  float v50; // xmm2_4
  double v51; // xmm0_8
  int v52; // ebx
  void *v53; // rcx
  _QWORD *v54; // rbx
  void *v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  char v58; // di
  __int64 v59; // rax
  int v60; // eax
  char v61; // si
  __int64 v62; // rax
  int v63; // eax
  char v64; // r14
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rax
  unsigned int v77; // eax
  bool v78; // r14
  __int64 i; // rdi
  __int64 v80; // r15
  __int64 v81; // rbx
  double (__fastcall *v82)(__int64); // rsi
  __int64 v83; // rax
  char v84; // bl
  unsigned __int8 v85; // bl
  __int64 v86; // xmm6_8
  float v87; // edi
  float *v88; // rax
  __int64 v89; // rcx
  __int64 v90; // xmm6_8
  float v91; // ebx
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // rcx
  float v95; // xmm9_4
  bool v96; // bl
  float *v97; // rax
  __int64 v98; // rcx
  __int128 v99; // xmm6
  __m128 v100; // xmm8
  unsigned __int64 v101; // xmm8_8^8
  __m128 v102; // xmm0
  __m128 v103; // xmm8
  __m128 v104; // xmm7
  float v105; // xmm6_4
  __int64 v106; // rax
  int v107; // eax
  int v108; // ebx
  int v109; // ebx
  float *v110; // rbx
  float *v111; // rax
  __int64 v112; // rcx
  float v113; // xmm0_4
  float v114; // xmm2_4
  double v115; // xmm0_8
  int v116; // ebx
  __int64 v117; // rax
  __m128i v118; // xmm6
  int v119; // ebx
  int v120; // [rsp+30h] [rbp-428h] BYREF
  __int128 v121; // [rsp+38h] [rbp-420h] BYREF
  __m128i v122; // [rsp+48h] [rbp-410h]
  __int64 v123; // [rsp+58h] [rbp-400h] BYREF
  float v124; // [rsp+60h] [rbp-3F8h]
  unsigned __int8 v125[16]; // [rsp+68h] [rbp-3F0h] BYREF
  unsigned int v126; // [rsp+78h] [rbp-3E0h]
  __int128 v127; // [rsp+80h] [rbp-3D8h] BYREF
  __m128i si128; // [rsp+90h] [rbp-3C8h]
  __int64 v129; // [rsp+A0h] [rbp-3B8h] BYREF
  __int64 v130; // [rsp+A8h] [rbp-3B0h]
  __m128i v131; // [rsp+B0h] [rbp-3A8h]
  __int64 v132; // [rsp+C0h] [rbp-398h] BYREF
  float v133; // [rsp+C8h] [rbp-390h]
  float v134; // [rsp+D0h] [rbp-388h] BYREF
  unsigned __int64 v135; // [rsp+D4h] [rbp-384h]
  int v136; // [rsp+DCh] [rbp-37Ch]
  unsigned __int64 v137; // [rsp+E0h] [rbp-378h]
  __int64 v138; // [rsp+F0h] [rbp-368h] BYREF
  int v139; // [rsp+F8h] [rbp-360h]
  __int64 v140; // [rsp+100h] [rbp-358h] BYREF
  int v141; // [rsp+108h] [rbp-350h]
  __int128 v142; // [rsp+110h] [rbp-348h] BYREF
  __m128i v143; // [rsp+120h] [rbp-338h]
  __int64 v144; // [rsp+130h] [rbp-328h] BYREF
  float v145; // [rsp+138h] [rbp-320h]
  float v146[4]; // [rsp+140h] [rbp-318h] BYREF
  _BYTE v147[32]; // [rsp+150h] [rbp-308h] BYREF
  __int64 v148; // [rsp+170h] [rbp-2E8h]
  char v149[16]; // [rsp+178h] [rbp-2E0h] BYREF
  char v150[16]; // [rsp+188h] [rbp-2D0h] BYREF
  char v151[16]; // [rsp+198h] [rbp-2C0h] BYREF
  char v152[16]; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v153[16]; // [rsp+1B8h] [rbp-2A0h] BYREF
  char v154[16]; // [rsp+1C8h] [rbp-290h] BYREF
  char v155[16]; // [rsp+1D8h] [rbp-280h] BYREF
  char v156[16]; // [rsp+1E8h] [rbp-270h] BYREF
  char v157[16]; // [rsp+1F8h] [rbp-260h] BYREF
  char v158[24]; // [rsp+208h] [rbp-250h] BYREF
  char v159[512]; // [rsp+220h] [rbp-238h] BYREF

  v4 = a2;
  v6 = 0;
  v120 = 0;
  v7 = false;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v127 = 0;
    *(_QWORD *)&v127 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v127, "rage_target_lock");
    v6 = 1;
    v120 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v134, &v127) + 48LL) )
      v7 = true;
  }
  if ( (v6 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v127;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v127 - 8);
      if ( (unsigned __int64)(v127 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 1048LL))(v9)
      && (v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16)),
          !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10)) )
    {
      v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v129 = 0x6E67695F65676172LL;
      v130 = 6648431;
      v12 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v11, (__int64)&v134, &v129) + 48LL);
      if ( v131.m128i_i64[1] > 0xFuLL )
      {
        v13 = (void *)v129;
        if ( (unsigned __int64)(v131.m128i_i64[1] + 1) >= 0x1000 )
        {
          v13 = *(void **)(v129 - 8);
          if ( (unsigned __int64)(v129 - (_QWORD)v13 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v13);
      }
      v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v129) = 0;
      v14 = qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863];
      v15 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863]);
      v16 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863]);
      v120 = 0;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120) )
      {
        v120 = v17;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120) )
        {
          if ( v14 )
            goto LABEL_36;
        }
      }
      v120 = 1;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120) )
      {
        v120 = 1;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120) )
        {
          if ( v15 )
            goto LABEL_36;
        }
      }
      v120 = 2;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120) )
      {
        v120 = 2;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120) )
        {
          if ( (sub_1E5DCC07430(*(_QWORD *)(a1 + 16)) & 0x8000) != 0 )
            goto LABEL_36;
        }
      }
      if ( (v120 = 3, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120))
        && (v120 = 3, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120))
        && *(_BYTE *)(*(_QWORD *)(a1 + 16) + 508LL) == 8
        || (v120 = 4, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120))
        && (v120 = 4, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120))
        && v16
        || (v120 = 5, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v120))
        && (v120 = 5, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v120))
        && (*(_BYTE *)sub_1E5DCC07100(*(_QWORD *)(a1 + 16)) & 0x20) != 0 )
      {
LABEL_36:
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        return 0;
      }
      else
      {
        v123 = 0;
        v124 = 0.0;
        if ( sub_1E5DCDBA350(a1, *(_DWORD **)(a1 + 16), v4, (float *)&v123, 0) )
        {
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          strcpy((char *)&v127, "rage_hitscan");
          BYTE13(v127) = 0;
          HIWORD(v127) = 0;
          v19 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v134, &v127) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v20 = (void *)v127;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v20 = *(void **)(v127 - 8);
              if ( (unsigned __int64)(v127 - (_QWORD)v20 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v20);
          }
          if ( v19 )
            goto LABEL_44;
          v21 = *(_QWORD *)(a1 + 24) != 0;
          v22 = v123;
          v23 = v124;
          v24 = sub_1E5DCC07470(v4, (float *)&v140);
          v132 = v22;
          v133 = v23;
          v138 = *(_QWORD *)v24;
          v139 = *((_DWORD *)v24 + 2);
          result = sub_1E5DCDB7560(v25, v4, *(_QWORD *)(a1 + 16), (float *)&v138, &v132, v21);
          if ( result )
          {
LABEL_44:
            v26 = v123;
            v27 = v124;
            v28 = 54LL * (int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16));
            qword_1E5DD43E2A0[v28 + 60] = v26;
            *(float *)&qword_1E5DD43E2A0[v28 + 61] = v27;
            v29 = sub_1E5DCC07470(v4, (float *)&v140);
            if ( (float)((float)((float)(*(float *)&v123 - *v29) * (float)(*(float *)&v123 - *v29))
                       + (float)((float)(*((float *)&v123 + 1) - v29[1]) * (float)(*((float *)&v123 + 1) - v29[1]))) < 0.0 )
              sub_1E5DD1695E0(v30);
            *(float *)a4 = sub_1E5DD166610() * 57.295776;
            *(float *)(a4 + 4) = sub_1E5DD166610() * 57.295776;
            return 1;
          }
        }
        else
        {
          *(_QWORD *)(a1 + 16) = 0;
          *(_QWORD *)(a1 + 24) = 0;
          return 0;
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = 0;
      return 0;
    }
    return result;
  }
  v138 = 0;
  v31 = 9999.0;
  v135 = 0;
  v136 = 0;
  v143 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v142 = 0x7470745F65676172uLL;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v149, &v142) + 48LL);
  if ( v143.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v142;
    if ( (unsigned __int64)(v143.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v142 - 8);
      if ( (unsigned __int64)(v142 - (_QWORD)v32 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v32);
  }
  v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v143 = v33;
  LOBYTE(v142) = 0;
  v34 = *(_DWORD *)(a1 + 32);
  v126 = v34;
  if ( v34 < 0 || (v35 = qword_1E5DD3EA8B8, v34 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28)) )
  {
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    return 0;
  }
  v120 = v136;
  v36 = v135;
  v137 = v135;
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  while ( 1 )
  {
    v38 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 36);
    if ( v34 >= v38 || v34 > *(_DWORD *)(v35 + 28) )
      break;
    v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
            qword_1E5DD3EA8A0,
            (unsigned int)v34);
    v40 = v39;
    if ( v39 )
    {
      if ( v39 != v4 )
      {
        v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 32LL))(v39);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v41 + 64LL))(v41)
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v40 + 1048LL))(v40)
          && (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
               qword_1E5DD3EA8A8,
               v126,
               v159) )
        {
          v121 = 0;
          v122 = 0;
          *(_QWORD *)&v121 = sub_1E5DCC108E0(0x20u);
          v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
          v122 = v42;
          strcpy((char *)v121, "rage_max_distance");
          v44 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v150, &v121) + 48LL);
          if ( v122.m128i_i64[1] > 0xFuLL )
          {
            v45 = (void *)v121;
            if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
            {
              v45 = *(void **)(v121 - 8);
              if ( (unsigned __int64)(v121 - (_QWORD)v45 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v45);
          }
          if ( !v44 )
            goto LABEL_76;
          v46 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
          v47 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 72LL))(v40);
          v49 = v46[1] - v47[1];
          v50 = (float)((float)((float)(*v46 - *v47) * (float)(*v46 - *v47)) + (float)(v49 * v49))
              + (float)((float)(v46[2] - v47[2]) * (float)(v46[2] - v47[2]));
          if ( v50 < 0.0 )
            v51 = sub_1E5DD1695E0(v48);
          else
            *(float *)&v51 = fsqrt(v50);
          v127 = 0;
          si128 = 0;
          *(_QWORD *)&v127 = sub_1E5DCC108E0(0x20u);
          si128 = v42;
          strcpy((char *)v127, "rage_max_distance");
          v52 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v151, &v127) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v53 = (void *)v127;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v53 = *(void **)(v127 - 8);
              if ( (unsigned __int64)(v127 - (_QWORD)v53 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v53);
          }
          si128 = v33;
          LOBYTE(v127) = 0;
          if ( (int)*(float *)&v51 < v52 )
          {
LABEL_76:
            v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
            *(_QWORD *)&v121 = 0x6E67695F65676172LL;
            *((_QWORD *)&v121 + 1) = 6648431;
            v54 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v43, (__int64)v152, &v121) + 48LL);
            if ( v122.m128i_i64[1] > 0xFuLL )
            {
              v55 = (void *)v121;
              if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
              {
                v55 = *(void **)(v121 - 8);
                if ( (unsigned __int64)(v121 - (_QWORD)v55 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCDBBE3ALL);
                }
              }
              sub_1E5DD09C290(v55);
            }
            v122 = v33;
            LOBYTE(v121) = 0;
            v56 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v57 = v56 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 72LL))(v56) : -1;
            v58 = qword_1E5DD43E2A0[32 * (__int64)v57 + 13863];
            v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v60 = v59 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 72LL))(v59) : -1;
            v61 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)v60 + 13863]);
            v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v63 = v62 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 72LL))(v62) : -1;
            v64 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)v63 + 13863]);
            v65 = v54[3];
            v66 = *(_QWORD *)(v65 + 16 * (v54[6] & 0x4D25767F9DCE13F5LL) + 8);
            if ( v66 == v54[1] )
            {
LABEL_93:
              v66 = 0;
            }
            else
            {
              v67 = *(_QWORD *)(v65 + 16 * (v54[6] & 0x4D25767F9DCE13F5LL));
              while ( *(_DWORD *)(v66 + 16) )
              {
                if ( v66 == v67 )
                  goto LABEL_93;
                v66 = *(_QWORD *)(v66 + 8);
              }
            }
            if ( !v66 || (*(_DWORD *)v125 = 0, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125)) || !v58 )
            {
              v68 = v54[3];
              v69 = *(_QWORD *)(v68 + 16 * (v54[6] & 0xAD2ACA7747985764uLL) + 8);
              if ( v69 == v54[1] )
              {
LABEL_100:
                v69 = 0;
              }
              else
              {
                while ( *(_DWORD *)(v69 + 16) != 1 )
                {
                  if ( v69 == *(_QWORD *)(v68 + 16 * (v54[6] & 0xAD2ACA7747985764uLL)) )
                    goto LABEL_100;
                  v69 = *(_QWORD *)(v69 + 8);
                }
              }
              if ( !v69 || (*(_DWORD *)v125 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125)) || !v61 )
              {
                v70 = v54[3];
                v71 = *(_QWORD *)(v70 + 16 * (v54[6] & 0x8D1ACE904A398D17uLL) + 8);
                if ( v71 == v54[1] )
                {
LABEL_107:
                  v71 = 0;
                }
                else
                {
                  while ( *(_DWORD *)(v71 + 16) != 2 )
                  {
                    if ( v71 == *(_QWORD *)(v70 + 16 * (v54[6] & 0x8D1ACE904A398D17uLL)) )
                      goto LABEL_107;
                    v71 = *(_QWORD *)(v71 + 8);
                  }
                }
                if ( !v71
                  || (*(_DWORD *)v125 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125))
                  || (v72 = sub_1E5DCC06CB0(v40, (__int64)"m_fFlags")) == 0
                  || (*(_DWORD *)(v72 + v40) & 0x8000) == 0 )
                {
                  v73 = v54[3];
                  v74 = *(_QWORD *)(v73 + 16 * (v54[6] & 0xED202287F403D086uLL) + 8);
                  if ( v74 == v54[1] )
                  {
LABEL_115:
                    v74 = 0;
                  }
                  else
                  {
                    while ( *(_DWORD *)(v74 + 16) != 3 )
                    {
                      if ( v74 == *(_QWORD *)(v73 + 16 * (v54[6] & 0xED202287F403D086uLL)) )
                        goto LABEL_115;
                      v74 = *(_QWORD *)(v74 + 8);
                    }
                  }
                  if ( !v74
                    || (*(_DWORD *)v125 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125))
                    || *(_BYTE *)(v40 + 508) != 8 )
                  {
                    v75 = v54[3];
                    v76 = *(_QWORD *)(v75 + 16 * (v54[6] & 0xCD3AC65E44F721B1uLL) + 8);
                    if ( v76 == v54[1] )
                    {
LABEL_122:
                      v76 = 0;
                    }
                    else
                    {
                      while ( *(_DWORD *)(v76 + 16) != 4 )
                      {
                        if ( v76 == *(_QWORD *)(v75 + 16 * (v54[6] & 0xCD3AC65E44F721B1uLL)) )
                          goto LABEL_122;
                        v76 = *(_QWORD *)(v76 + 8);
                      }
                    }
                    if ( !v76 || (*(_DWORD *)v125 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125)) || !v64 )
                    {
                      *(_DWORD *)v125 = 5;
                      if ( !sub_1E5DCC0ECD0(v54, v125)
                        || (*(_DWORD *)v125 = 5, !*(_BYTE *)sub_1E5DCC0EF20(v54, v125))
                        || (*(_BYTE *)sub_1E5DCC07100(v40) & 0x20) == 0 )
                      {
                        v77 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, v40);
                        if ( sub_1E5DD09F6B0(*((_QWORD *)&xmmword_1E5DD769320 + 1), xmmword_1E5DD769330, v77) == (_QWORD)xmmword_1E5DD769330 )
                        {
                          v78 = 0;
                          sub_1E5DCC57020(&v129);
                          v80 = v130;
                          for ( i = v129; i != v80; i += 40 )
                          {
                            sub_1E5DCC0F400((__int64)v147, i);
                            v148 = *(_QWORD *)(i + 32);
                            v81 = v148;
                            v121 = 0;
                            v122 = 0u;
                            *(_QWORD *)&v121 = sub_1E5DCC108E0(0x20u);
                            v122.m128i_i64[0] = 20;
                            v122.m128i_i64[1] = 31;
                            strcpy((char *)v121, "should_aimbot_target");
                            if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v81, &v121) )
                            {
                              v82 = qword_1E5DD3EA590;
                              v83 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
                              if ( v83 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 72LL))(v83);
                              v82(v81);
                              v121 = 0;
                              v122 = 0u;
                              *(_QWORD *)&v121 = sub_1E5DCC108E0(0x20u);
                              v122.m128i_i64[0] = 20;
                              v122.m128i_i64[1] = 31;
                              strcpy((char *)v121, "should_aimbot_target");
                              sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v81, (__int64)&v121, 1u, 1);
                              if ( sub_1E5DCC55C00(v81, 0xFFFFFFFF) )
                                v78 = sub_1E5DCC52DC0(v81, 0xFFFFFFFF);
                              sub_1E5DCC55E80(v81, 1u);
                            }
                            sub_1E5DCC10CE0((__int64)v147);
                          }
                          if ( v78 )
                          {
                            sub_1E5DCC0EAC0(&v129);
                            v4 = a2;
                            goto LABEL_141;
                          }
                          v123 = 0;
                          v124 = 0.0;
                          v4 = a2;
                          if ( !sub_1E5DCDBA350(a1, (_DWORD *)v40, a2, (float *)&v123, 0) )
                          {
                            sub_1E5DCC0EAC0(&v129);
                            goto LABEL_141;
                          }
                          v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
                          strcpy((char *)&v121, "rage_hitscan");
                          BYTE13(v121) = 0;
                          HIWORD(v121) = 0;
                          v84 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v153, &v121)
                                         + 48LL);
                          sub_1E5DCC10CE0((__int64)&v121);
                          if ( !v84 )
                          {
                            v85 = *(_QWORD *)(a1 + 24) != 0;
                            v86 = v123;
                            v87 = v124;
                            v88 = sub_1E5DCC07470(a2, v146);
                            v144 = v86;
                            v145 = v87;
                            v140 = *(_QWORD *)v88;
                            v141 = *((_DWORD *)v88 + 2);
                            if ( !sub_1E5DCDB7560(v89, a2, v40, (float *)&v140, &v144, v85) )
                              goto LABEL_146;
                          }
                          v90 = v123;
                          v91 = v124;
                          v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
                          if ( v92 )
                            v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v92 + 72LL))(v92);
                          else
                            v93 = -1;
                          v94 = 54LL * v93;
                          qword_1E5DD43E2A0[v94 + 60] = v90;
                          *(float *)&qword_1E5DD43E2A0[v94 + 61] = v91;
                          v133 = 0.0;
                          if ( (float)((float)((float)(*(float *)&v123 - *(float *)&qword_1E5DD3D4A44)
                                             * (float)(*(float *)&v123 - *(float *)&qword_1E5DD3D4A44))
                                     + (float)((float)(*((float *)&v123 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                                             * (float)(*((float *)&v123 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
                            sub_1E5DD1695E0(v94 * 8);
                          *(float *)&v132 = sub_1E5DD166610() * 57.295776;
                          *((float *)&v132 + 1) = sub_1E5DD166610() * 57.295776;
                          v95 = sub_1E5DCC063D0(a3, (__int64)&v132);
                          v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
                          v121 = 0x766F665F65676172uLL;
                          v96 = v95 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                              (__int64)&qword_1E5DD76CAF0,
                                                              (__int64)v154,
                                                              &v121)
                                               + 48LL);
                          if ( v122.m128i_i64[1] > 0xFuLL )
                            sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
                          if ( !v96 )
                          {
                            *(_QWORD *)v125 = 0;
                            v97 = sub_1E5DCC07470(a2, &v134);
                            v99 = HIDWORD(v123);
                            v100 = (__m128)LODWORD(v124);
                            v100.m128_f32[0] = v124 - v97[2];
                            v101 = _mm_xor_ps(v100, (__m128)0x80000000).m128_u64[1];
                            if ( (float)((float)((float)(*(float *)&v123 - *v97) * (float)(*(float *)&v123 - *v97))
                                       + (float)((float)(*((float *)&v123 + 1) - v97[1])
                                               * (float)(*((float *)&v123 + 1) - v97[1]))) < 0.0 )
                              sub_1E5DD1695E0(v98);
                            v102.m128_u64[1] = v101;
                            *(double *)v102.m128_u64 = ((double (*)(void))sub_1E5DD166610)();
                            v103 = v102;
                            v103.m128_f32[0] = v102.m128_f32[0] * 57.295776;
                            v102.m128_u64[1] = *((_QWORD *)&v99 + 1);
                            *(double *)v102.m128_u64 = ((double (*)(void))sub_1E5DD166610)();
                            v104 = v102;
                            v104.m128_f32[0] = v102.m128_f32[0] * 57.295776;
                            v105 = 0.0;
                            v106 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
                            if ( v106 )
                              v107 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v106 + 72LL))(v106);
                            else
                              v107 = -1;
                            if ( BYTE1(qword_1E5DD43E2A0[32 * (__int64)v107 + 13863]) )
                            {
                              v105 = -1.0;
                            }
                            else
                            {
                              *((_QWORD *)&v121 + 1) = 116;
                              v122 = v37;
                              *(_QWORD *)&v121 = 0x726F735F65676172LL;
                              v108 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                              (__int64)&qword_1E5DD76CA70,
                                                              (__int64)v155,
                                                              &v121)
                                               + 48LL);
                              if ( v122.m128i_i64[1] > 0xFuLL )
                                sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
                              if ( v108 )
                              {
                                *((_QWORD *)&v121 + 1) = 116;
                                v122 = v37;
                                *(_QWORD *)&v121 = 0x726F735F65676172LL;
                                v109 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                (__int64)&qword_1E5DD76CA70,
                                                                (__int64)v156,
                                                                &v121)
                                                 + 48LL);
                                if ( v122.m128i_i64[1] > 0xFuLL )
                                  sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
                                if ( v109 == 1 )
                                {
                                  v110 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
                                  v111 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 72LL))(v40);
                                  v113 = v110[1] - v111[1];
                                  v114 = (float)((float)((float)(*v110 - *v111) * (float)(*v110 - *v111))
                                               + (float)(v113 * v113))
                                       + (float)((float)(v110[2] - v111[2]) * (float)(v110[2] - v111[2]));
                                  if ( v114 < 0.0 )
                                  {
                                    v115 = sub_1E5DD1695E0(v112);
                                    v105 = *(float *)&v115;
                                  }
                                  else
                                  {
                                    v105 = fsqrt(v114);
                                  }
                                }
                                else
                                {
                                  *((_QWORD *)&v121 + 1) = 116;
                                  v122 = v37;
                                  *(_QWORD *)&v121 = 0x726F735F65676172LL;
                                  v116 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                  (__int64)&qword_1E5DD76CA70,
                                                                  (__int64)v157,
                                                                  &v121)
                                                   + 48LL);
                                  if ( v122.m128i_i64[1] > 0xFuLL )
                                    sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
                                  if ( v116 == 2 )
                                  {
                                    v117 = sub_1E5DCC06CB0(v40, (__int64)"m_iHealth");
                                    if ( v117 )
                                      v118 = _mm_cvtsi32_si128(*(_DWORD *)(v117 + v40));
                                    else
                                      v118 = _mm_cvtsi32_si128(0);
                                  }
                                  else
                                  {
                                    *((_QWORD *)&v121 + 1) = 116;
                                    v122 = v37;
                                    *(_QWORD *)&v121 = 0x726F735F65676172LL;
                                    v119 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                    (__int64)&qword_1E5DD76CA70,
                                                                    (__int64)v158,
                                                                    &v121)
                                                     + 48LL);
                                    if ( v122.m128i_i64[1] > 0xFuLL )
                                      sub_1E5DCC11830((__int64)&v121, (void *)v121, v122.m128i_i64[1]);
                                    if ( v119 != 3 )
                                      goto LABEL_184;
                                    v118 = _mm_cvtsi32_si128((int)sub_1E5DD0C241C() % 100 + 1);
                                  }
                                  v105 = _mm_cvtepi32_ps(v118).m128_f32[0];
                                }
                              }
                              else
                              {
                                v105 = v95;
                              }
                            }
LABEL_184:
                            if ( v31 <= v105 )
                            {
                              v36 = v137;
                            }
                            else
                            {
                              v36 = _mm_unpacklo_ps(v103, v104).m128_u64[0];
                              v137 = v36;
                              v120 = 0;
                              v138 = v40;
                              v31 = v105;
                            }
LABEL_146:
                            sub_1E5DCC0EAC0(&v129);
                            v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                            goto LABEL_141;
                          }
                          sub_1E5DCC0EAC0(&v129);
                          v36 = v137;
                          v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_141:
    v34 = ++v126;
    v35 = qword_1E5DD3EA8B8;
  }
  if ( v138 )
  {
    *(_QWORD *)(a1 + 16) = v138;
    *(_QWORD *)a4 = v36;
    *(_DWORD *)(a4 + 8) = v120;
    return 1;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = v38;
    if ( v38 > *(_DWORD *)(v35 + 28) )
      *(_DWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    return 0;
  }
}

