// RVA 0x1BA690  EA 0x1E5DCDBA690  size 6060
// name sub_1E5DCDBA690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDBA690(__int64 a1, __int64 a2, float *a3, __int64 a4)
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
  float v30; // xmm1_4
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
  float v48; // xmm0_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  int v51; // ebx
  void *v52; // rcx
  _QWORD *v53; // rbx
  void *v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  char v57; // di
  __int64 v58; // rax
  int v59; // eax
  char v60; // si
  __int64 v61; // rax
  int v62; // eax
  char v63; // r14
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rax
  unsigned int v76; // eax
  bool v77; // r14
  __int64 i; // rdi
  __int64 v79; // r15
  __int64 v80; // rbx
  double (__fastcall *v81)(__int64); // rsi
  __int64 v82; // rax
  char v83; // bl
  unsigned __int8 v84; // bl
  __int64 v85; // xmm6_8
  float v86; // edi
  float *v87; // rax
  __int64 v88; // rcx
  __int64 v89; // xmm6_8
  float v90; // ebx
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // rcx
  float v94; // xmm1_4
  float v95; // xmm9_4
  bool v96; // bl
  float *v97; // rax
  __int128 v98; // xmm6
  __m128 v99; // xmm8
  unsigned __int64 v100; // xmm8_8^8
  float v101; // xmm1_4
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
  float v112; // xmm0_4
  float v113; // xmm2_4
  int v114; // ebx
  __int64 v115; // rax
  __m128i v116; // xmm6
  int v117; // ebx
  int v118; // [rsp+30h] [rbp-428h] BYREF
  __int128 v119; // [rsp+38h] [rbp-420h] BYREF
  __m128i v120; // [rsp+48h] [rbp-410h]
  __int64 v121; // [rsp+58h] [rbp-400h] BYREF
  float v122; // [rsp+60h] [rbp-3F8h]
  unsigned __int8 v123[16]; // [rsp+68h] [rbp-3F0h] BYREF
  unsigned int v124; // [rsp+78h] [rbp-3E0h]
  __int128 v125; // [rsp+80h] [rbp-3D8h] BYREF
  __m128i si128; // [rsp+90h] [rbp-3C8h]
  __int64 v127; // [rsp+A0h] [rbp-3B8h] BYREF
  __int64 v128; // [rsp+A8h] [rbp-3B0h]
  __m128i v129; // [rsp+B0h] [rbp-3A8h]
  __int64 v130; // [rsp+C0h] [rbp-398h] BYREF
  float v131; // [rsp+C8h] [rbp-390h]
  float v132; // [rsp+D0h] [rbp-388h] BYREF
  unsigned __int64 v133; // [rsp+D4h] [rbp-384h]
  int v134; // [rsp+DCh] [rbp-37Ch]
  unsigned __int64 v135; // [rsp+E0h] [rbp-378h]
  __int64 v136; // [rsp+F0h] [rbp-368h] BYREF
  int v137; // [rsp+F8h] [rbp-360h]
  __int64 v138; // [rsp+100h] [rbp-358h] BYREF
  int v139; // [rsp+108h] [rbp-350h]
  __int128 v140; // [rsp+110h] [rbp-348h] BYREF
  __m128i v141; // [rsp+120h] [rbp-338h]
  __int64 v142; // [rsp+130h] [rbp-328h] BYREF
  float v143; // [rsp+138h] [rbp-320h]
  float v144[4]; // [rsp+140h] [rbp-318h] BYREF
  _BYTE v145[32]; // [rsp+150h] [rbp-308h] BYREF
  __int64 v146; // [rsp+170h] [rbp-2E8h]
  char v147[16]; // [rsp+178h] [rbp-2E0h] BYREF
  char v148[16]; // [rsp+188h] [rbp-2D0h] BYREF
  char v149[16]; // [rsp+198h] [rbp-2C0h] BYREF
  char v150[16]; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v151[16]; // [rsp+1B8h] [rbp-2A0h] BYREF
  char v152[16]; // [rsp+1C8h] [rbp-290h] BYREF
  char v153[16]; // [rsp+1D8h] [rbp-280h] BYREF
  char v154[16]; // [rsp+1E8h] [rbp-270h] BYREF
  char v155[16]; // [rsp+1F8h] [rbp-260h] BYREF
  char v156[24]; // [rsp+208h] [rbp-250h] BYREF
  char v157[512]; // [rsp+220h] [rbp-238h] BYREF

  v4 = a2;
  v6 = 0;
  v118 = 0;
  v7 = false;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v125 = 0;
    *(_QWORD *)&v125 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v125, "rage_target_lock");
    v6 = 1;
    v118 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v132, &v125) + 48LL) )
      v7 = true;
  }
  if ( (v6 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v125;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v125 - 8);
      if ( (unsigned __int64)(v125 - (_QWORD)v8 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v8);
  }
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 1048LL))(v9)
      && (v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16)),
          !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10)) )
    {
      v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v127 = 0x6E67695F65676172LL;
      v128 = 6648431;
      v12 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v11, (__int64)&v132, &v127) + 48LL);
      if ( v129.m128i_i64[1] > 0xFuLL )
      {
        v13 = (void *)v127;
        if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
        {
          v13 = *(void **)(v127 - 8);
          if ( (unsigned __int64)(v127 - (_QWORD)v13 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v13);
      }
      v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v127) = 0;
      v14 = qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863];
      v15 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863]);
      v16 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16)) + 13863]);
      v118 = 0;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118) )
      {
        v118 = v17;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118) )
        {
          if ( v14 )
            goto LABEL_36;
        }
      }
      v118 = 1;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118) )
      {
        v118 = 1;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118) )
        {
          if ( v15 )
            goto LABEL_36;
        }
      }
      v118 = 2;
      if ( sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118) )
      {
        v118 = 2;
        if ( *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118) )
        {
          if ( (sub_1E5DCC07430(*(_QWORD *)(a1 + 16)) & 0x8000) != 0 )
            goto LABEL_36;
        }
      }
      if ( (v118 = 3, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118))
        && (v118 = 3, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118))
        && *(_BYTE *)(*(_QWORD *)(a1 + 16) + 508LL) == 8
        || (v118 = 4, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118))
        && (v118 = 4, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118))
        && v16
        || (v118 = 5, sub_1E5DCC0ECD0(v12, (unsigned __int8 *)&v118))
        && (v118 = 5, *(_BYTE *)sub_1E5DCC0EF20(v12, (unsigned __int8 *)&v118))
        && (*(_BYTE *)sub_1E5DCC07100(*(_QWORD *)(a1 + 16)) & 0x20) != 0 )
      {
LABEL_36:
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        return 0;
      }
      else
      {
        v121 = 0;
        v122 = 0.0;
        if ( sub_1E5DCDBA350(a1, *(_DWORD **)(a1 + 16), v4, (float *)&v121, 0) )
        {
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          strcpy((char *)&v125, "rage_hitscan");
          BYTE13(v125) = 0;
          HIWORD(v125) = 0;
          v19 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v132, &v125) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v20 = (void *)v125;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v20 = *(void **)(v125 - 8);
              if ( (unsigned __int64)(v125 - (_QWORD)v20 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v20);
          }
          if ( v19 )
            goto LABEL_44;
          v21 = *(_QWORD *)(a1 + 24) != 0;
          v22 = v121;
          v23 = v122;
          v24 = sub_1E5DCC07470(v4, (float *)&v138);
          v130 = v22;
          v131 = v23;
          v136 = *(_QWORD *)v24;
          v137 = *((_DWORD *)v24 + 2);
          result = sub_1E5DCDB7560(v25, v4, *(_QWORD *)(a1 + 16), (float *)&v136, &v130, v21);
          if ( result )
          {
LABEL_44:
            v26 = v121;
            v27 = v122;
            v28 = 54LL * (int)sub_1E5DCC07330(*(_QWORD *)(a1 + 16));
            qword_1E5DD43E2A0[v28 + 60] = v26;
            *(float *)&qword_1E5DD43E2A0[v28 + 61] = v27;
            v29 = sub_1E5DCC07470(v4, (float *)&v138);
            v30 = (float)((float)(*(float *)&v121 - *v29) * (float)(*(float *)&v121 - *v29))
                + (float)((float)(*((float *)&v121 + 1) - v29[1]) * (float)(*((float *)&v121 + 1) - v29[1]));
            if ( v30 < 0.0 )
              sqrtf(v30);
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
  v136 = 0;
  v31 = 9999.0;
  v133 = 0;
  v134 = 0;
  v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v140 = 0x7470745F65676172uLL;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v147, &v140) + 48LL);
  if ( v141.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v140;
    if ( (unsigned __int64)(v141.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v140 - 8);
      if ( (unsigned __int64)(v140 - (_QWORD)v32 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v32);
  }
  v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v141 = v33;
  LOBYTE(v140) = 0;
  v34 = *(_DWORD *)(a1 + 32);
  v124 = v34;
  if ( v34 < 0 || (v35 = qword_1E5DD3EA8B8, v34 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28)) )
  {
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    return 0;
  }
  v118 = v134;
  v36 = v133;
  v135 = v133;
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
               v124,
               v157) )
        {
          v119 = 0;
          v120 = 0;
          *(_QWORD *)&v119 = sub_1E5DCC108E0(0x20u);
          v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
          v120 = v42;
          strcpy((char *)v119, "rage_max_distance");
          v44 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v148, &v119) + 48LL);
          if ( v120.m128i_i64[1] > 0xFuLL )
          {
            v45 = (void *)v119;
            if ( (unsigned __int64)(v120.m128i_i64[1] + 1) >= 0x1000 )
            {
              v45 = *(void **)(v119 - 8);
              if ( (unsigned __int64)(v119 - (_QWORD)v45 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v45);
          }
          if ( !v44 )
            goto LABEL_76;
          v46 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
          v47 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 72LL))(v40);
          v48 = v46[1] - v47[1];
          v49 = (float)((float)((float)(*v46 - *v47) * (float)(*v46 - *v47)) + (float)(v48 * v48))
              + (float)((float)(v46[2] - v47[2]) * (float)(v46[2] - v47[2]));
          if ( v49 < 0.0 )
            v50 = sqrtf(v49);
          else
            v50 = fsqrt(v49);
          v125 = 0;
          si128 = 0;
          *(_QWORD *)&v125 = sub_1E5DCC108E0(0x20u);
          si128 = v42;
          strcpy((char *)v125, "rage_max_distance");
          v51 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v149, &v125) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v52 = (void *)v125;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v52 = *(void **)(v125 - 8);
              if ( (unsigned __int64)(v125 - (_QWORD)v52 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v52);
          }
          si128 = v33;
          LOBYTE(v125) = 0;
          if ( (int)v50 < v51 )
          {
LABEL_76:
            v120 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
            *(_QWORD *)&v119 = 0x6E67695F65676172LL;
            *((_QWORD *)&v119 + 1) = 6648431;
            v53 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v43, (__int64)v150, &v119) + 48LL);
            if ( v120.m128i_i64[1] > 0xFuLL )
            {
              v54 = (void *)v119;
              if ( (unsigned __int64)(v120.m128i_i64[1] + 1) >= 0x1000 )
              {
                v54 = *(void **)(v119 - 8);
                if ( (unsigned __int64)(v119 - (_QWORD)v54 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v54);
            }
            v120 = v33;
            LOBYTE(v119) = 0;
            v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v56 = v55 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 72LL))(v55) : -1;
            v57 = qword_1E5DD43E2A0[32 * (__int64)v56 + 13863];
            v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v59 = v58 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 72LL))(v58) : -1;
            v60 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)v59 + 13863]);
            v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
            v62 = v61 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v61 + 72LL))(v61) : -1;
            v63 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)v62 + 13863]);
            v64 = v53[3];
            v65 = *(_QWORD *)(v64 + 16 * (v53[6] & 0x4D25767F9DCE13F5LL) + 8);
            if ( v65 == v53[1] )
            {
LABEL_93:
              v65 = 0;
            }
            else
            {
              v66 = *(_QWORD *)(v64 + 16 * (v53[6] & 0x4D25767F9DCE13F5LL));
              while ( *(_DWORD *)(v65 + 16) )
              {
                if ( v65 == v66 )
                  goto LABEL_93;
                v65 = *(_QWORD *)(v65 + 8);
              }
            }
            if ( !v65 || (*(_DWORD *)v123 = 0, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123)) || !v57 )
            {
              v67 = v53[3];
              v68 = *(_QWORD *)(v67 + 16 * (v53[6] & 0xAD2ACA7747985764uLL) + 8);
              if ( v68 == v53[1] )
              {
LABEL_100:
                v68 = 0;
              }
              else
              {
                while ( *(_DWORD *)(v68 + 16) != 1 )
                {
                  if ( v68 == *(_QWORD *)(v67 + 16 * (v53[6] & 0xAD2ACA7747985764uLL)) )
                    goto LABEL_100;
                  v68 = *(_QWORD *)(v68 + 8);
                }
              }
              if ( !v68 || (*(_DWORD *)v123 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123)) || !v60 )
              {
                v69 = v53[3];
                v70 = *(_QWORD *)(v69 + 16 * (v53[6] & 0x8D1ACE904A398D17uLL) + 8);
                if ( v70 == v53[1] )
                {
LABEL_107:
                  v70 = 0;
                }
                else
                {
                  while ( *(_DWORD *)(v70 + 16) != 2 )
                  {
                    if ( v70 == *(_QWORD *)(v69 + 16 * (v53[6] & 0x8D1ACE904A398D17uLL)) )
                      goto LABEL_107;
                    v70 = *(_QWORD *)(v70 + 8);
                  }
                }
                if ( !v70
                  || (*(_DWORD *)v123 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123))
                  || (v71 = sub_1E5DCC06CB0(v40, (__int64)"m_fFlags")) == 0
                  || (*(_DWORD *)(v71 + v40) & 0x8000) == 0 )
                {
                  v72 = v53[3];
                  v73 = *(_QWORD *)(v72 + 16 * (v53[6] & 0xED202287F403D086uLL) + 8);
                  if ( v73 == v53[1] )
                  {
LABEL_115:
                    v73 = 0;
                  }
                  else
                  {
                    while ( *(_DWORD *)(v73 + 16) != 3 )
                    {
                      if ( v73 == *(_QWORD *)(v72 + 16 * (v53[6] & 0xED202287F403D086uLL)) )
                        goto LABEL_115;
                      v73 = *(_QWORD *)(v73 + 8);
                    }
                  }
                  if ( !v73
                    || (*(_DWORD *)v123 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123))
                    || *(_BYTE *)(v40 + 508) != 8 )
                  {
                    v74 = v53[3];
                    v75 = *(_QWORD *)(v74 + 16 * (v53[6] & 0xCD3AC65E44F721B1uLL) + 8);
                    if ( v75 == v53[1] )
                    {
LABEL_122:
                      v75 = 0;
                    }
                    else
                    {
                      while ( *(_DWORD *)(v75 + 16) != 4 )
                      {
                        if ( v75 == *(_QWORD *)(v74 + 16 * (v53[6] & 0xCD3AC65E44F721B1uLL)) )
                          goto LABEL_122;
                        v75 = *(_QWORD *)(v75 + 8);
                      }
                    }
                    if ( !v75 || (*(_DWORD *)v123 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123)) || !v63 )
                    {
                      *(_DWORD *)v123 = 5;
                      if ( !sub_1E5DCC0ECD0(v53, v123)
                        || (*(_DWORD *)v123 = 5, !*(_BYTE *)sub_1E5DCC0EF20(v53, v123))
                        || (*(_BYTE *)sub_1E5DCC07100(v40) & 0x20) == 0 )
                      {
                        v76 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, v40);
                        if ( (void *)`anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_4,unsigned int>(
                                       *((_QWORD *)&xmmword_1E5DD769320 + 1),
                                       xmmword_1E5DD769330,
                                       v76) == xmmword_1E5DD769330 )
                        {
                          v77 = 0;
                          sub_1E5DCC57020(&v127);
                          v79 = v128;
                          for ( i = v127; i != v79; i += 40 )
                          {
                            sub_1E5DCC0F400((__int64)v145, i);
                            v146 = *(_QWORD *)(i + 32);
                            v80 = v146;
                            v119 = 0;
                            v120 = 0u;
                            *(_QWORD *)&v119 = sub_1E5DCC108E0(0x20u);
                            v120.m128i_i64[0] = 20;
                            v120.m128i_i64[1] = 31;
                            strcpy((char *)v119, "should_aimbot_target");
                            if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v80, (size_t *)&v119) )
                            {
                              v81 = qword_1E5DD3EA590;
                              v82 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
                              if ( v82 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 72LL))(v82);
                              v81(v80);
                              v119 = 0;
                              v120 = 0u;
                              *(_QWORD *)&v119 = sub_1E5DCC108E0(0x20u);
                              v120.m128i_i64[0] = 20;
                              v120.m128i_i64[1] = 31;
                              strcpy((char *)v119, "should_aimbot_target");
                              sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v80, &v119, 1u, 1);
                              if ( sub_1E5DCC55C00(v80, 0xFFFFFFFF) )
                                v77 = sub_1E5DCC52DC0(v80, 0xFFFFFFFF);
                              sub_1E5DCC55E80(v80, 1u);
                            }
                            sub_1E5DCC10CE0((__int64)v145);
                          }
                          if ( v77 )
                          {
                            sub_1E5DCC0EAC0(&v127);
                            v4 = a2;
                            goto LABEL_141;
                          }
                          v121 = 0;
                          v122 = 0.0;
                          v4 = a2;
                          if ( !sub_1E5DCDBA350(a1, (_DWORD *)v40, a2, (float *)&v121, 0) )
                          {
                            sub_1E5DCC0EAC0(&v127);
                            goto LABEL_141;
                          }
                          v120 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
                          strcpy((char *)&v119, "rage_hitscan");
                          BYTE13(v119) = 0;
                          HIWORD(v119) = 0;
                          v83 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v151, &v119)
                                         + 48LL);
                          sub_1E5DCC10CE0((__int64)&v119);
                          if ( !v83 )
                          {
                            v84 = *(_QWORD *)(a1 + 24) != 0;
                            v85 = v121;
                            v86 = v122;
                            v87 = sub_1E5DCC07470(a2, v144);
                            v142 = v85;
                            v143 = v86;
                            v138 = *(_QWORD *)v87;
                            v139 = *((_DWORD *)v87 + 2);
                            if ( !sub_1E5DCDB7560(v88, a2, v40, (float *)&v138, &v142, v84) )
                              goto LABEL_146;
                          }
                          v89 = v121;
                          v90 = v122;
                          v91 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 32LL))(v40);
                          if ( v91 )
                            v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v91 + 72LL))(v91);
                          else
                            v92 = -1;
                          v93 = 54LL * v92;
                          qword_1E5DD43E2A0[v93 + 60] = v89;
                          *(float *)&qword_1E5DD43E2A0[v93 + 61] = v90;
                          v131 = 0.0;
                          v94 = (float)((float)(*(float *)&v121 - *(float *)&qword_1E5DD3D4A44)
                                      * (float)(*(float *)&v121 - *(float *)&qword_1E5DD3D4A44))
                              + (float)((float)(*((float *)&v121 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                                      * (float)(*((float *)&v121 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)));
                          if ( v94 < 0.0 )
                            sqrtf(v94);
                          *(float *)&v130 = sub_1E5DD166610() * 57.295776;
                          *((float *)&v130 + 1) = sub_1E5DD166610() * 57.295776;
                          v95 = sub_1E5DCC063D0(a3, (float *)&v130);
                          v120 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
                          v119 = 0x766F665F65676172uLL;
                          v96 = v95 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                              (__int64)&qword_1E5DD76CAF0,
                                                              (__int64)v152,
                                                              &v119)
                                               + 48LL);
                          if ( v120.m128i_i64[1] > 0xFuLL )
                            std::string::_Deallocate_for_capacity((__int64)&v119, (void *)v119, v120.m128i_i64[1]);
                          if ( !v96 )
                          {
                            *(_QWORD *)v123 = 0;
                            v97 = sub_1E5DCC07470(a2, &v132);
                            v98 = HIDWORD(v121);
                            v99 = (__m128)LODWORD(v122);
                            v99.m128_f32[0] = v122 - v97[2];
                            v100 = _mm_xor_ps(v99, (__m128)0x80000000).m128_u64[1];
                            v101 = (float)((float)(*(float *)&v121 - *v97) * (float)(*(float *)&v121 - *v97))
                                 + (float)((float)(*((float *)&v121 + 1) - v97[1])
                                         * (float)(*((float *)&v121 + 1) - v97[1]));
                            if ( v101 < 0.0 )
                              sqrtf(v101);
                            v102.m128_u64[1] = v100;
                            *(double *)v102.m128_u64 = ((double (*)(void))sub_1E5DD166610)();
                            v103 = v102;
                            v103.m128_f32[0] = v102.m128_f32[0] * 57.295776;
                            v102.m128_u64[1] = *((_QWORD *)&v98 + 1);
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
                              *((_QWORD *)&v119 + 1) = 116;
                              v120 = v37;
                              *(_QWORD *)&v119 = 0x726F735F65676172LL;
                              v108 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                              (__int64)&qword_1E5DD76CA70,
                                                              (__int64)v153,
                                                              &v119)
                                               + 48LL);
                              if ( v120.m128i_i64[1] > 0xFuLL )
                                std::string::_Deallocate_for_capacity((__int64)&v119, (void *)v119, v120.m128i_i64[1]);
                              if ( v108 )
                              {
                                *((_QWORD *)&v119 + 1) = 116;
                                v120 = v37;
                                *(_QWORD *)&v119 = 0x726F735F65676172LL;
                                v109 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                (__int64)&qword_1E5DD76CA70,
                                                                (__int64)v154,
                                                                &v119)
                                                 + 48LL);
                                if ( v120.m128i_i64[1] > 0xFuLL )
                                  std::string::_Deallocate_for_capacity((__int64)&v119, (void *)v119, v120.m128i_i64[1]);
                                if ( v109 == 1 )
                                {
                                  v110 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
                                  v111 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 72LL))(v40);
                                  v112 = v110[1] - v111[1];
                                  v113 = (float)((float)((float)(*v110 - *v111) * (float)(*v110 - *v111))
                                               + (float)(v112 * v112))
                                       + (float)((float)(v110[2] - v111[2]) * (float)(v110[2] - v111[2]));
                                  if ( v113 < 0.0 )
                                    v105 = sqrtf(v113);
                                  else
                                    v105 = fsqrt(v113);
                                }
                                else
                                {
                                  *((_QWORD *)&v119 + 1) = 116;
                                  v120 = v37;
                                  *(_QWORD *)&v119 = 0x726F735F65676172LL;
                                  v114 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                  (__int64)&qword_1E5DD76CA70,
                                                                  (__int64)v155,
                                                                  &v119)
                                                   + 48LL);
                                  if ( v120.m128i_i64[1] > 0xFuLL )
                                    std::string::_Deallocate_for_capacity(
                                      (__int64)&v119,
                                      (void *)v119,
                                      v120.m128i_i64[1]);
                                  if ( v114 == 2 )
                                  {
                                    v115 = sub_1E5DCC06CB0(v40, (__int64)"m_iHealth");
                                    if ( v115 )
                                      v116 = _mm_cvtsi32_si128(*(_DWORD *)(v115 + v40));
                                    else
                                      v116 = _mm_cvtsi32_si128(0);
                                  }
                                  else
                                  {
                                    *((_QWORD *)&v119 + 1) = 116;
                                    v120 = v37;
                                    *(_QWORD *)&v119 = 0x726F735F65676172LL;
                                    v117 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(
                                                                    (__int64)&qword_1E5DD76CA70,
                                                                    (__int64)v156,
                                                                    &v119)
                                                     + 48LL);
                                    if ( v120.m128i_i64[1] > 0xFuLL )
                                      std::string::_Deallocate_for_capacity(
                                        (__int64)&v119,
                                        (void *)v119,
                                        v120.m128i_i64[1]);
                                    if ( v117 != 3 )
                                      goto LABEL_184;
                                    v116 = _mm_cvtsi32_si128(rand() % 100 + 1);
                                  }
                                  v105 = _mm_cvtepi32_ps(v116).m128_f32[0];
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
                              v36 = v135;
                            }
                            else
                            {
                              v36 = _mm_unpacklo_ps(v103, v104).m128_u64[0];
                              v135 = v36;
                              v118 = 0;
                              v136 = v40;
                              v31 = v105;
                            }
LABEL_146:
                            sub_1E5DCC0EAC0(&v127);
                            v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                            goto LABEL_141;
                          }
                          sub_1E5DCC0EAC0(&v127);
                          v36 = v135;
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
    v34 = ++v124;
    v35 = qword_1E5DD3EA8B8;
  }
  if ( v136 )
  {
    *(_QWORD *)(a1 + 16) = v136;
    *(_QWORD *)a4 = v36;
    *(_DWORD *)(a4 + 8) = v118;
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

