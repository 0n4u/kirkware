// RVA 0x1BF8E0  EA 0x1E5DCDBF8E0  size 8478
// name sub_1E5DCDBF8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDBF8E0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdi
  float v8; // xmm7_4
  bool v9; // si
  int v10; // ebx
  void *v11; // rcx
  void *v12; // rcx
  __m128i v13; // xmm6
  char v14; // si
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rsi
  char v21; // r14
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  float v26; // xmm2_4
  float v27; // xmm3_4
  int v28; // ebx
  bool v29; // r14
  void *v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // r14
  __int64 v33; // xmm7_8
  float v34; // r12d
  float v35; // xmm3_4
  __m128 v36; // xmm7
  __m128 v37; // xmm10
  float v38; // xmm11_4
  __int64 v39; // rax
  int v40; // xmm1_4
  int v41; // xmm2_4
  char v42; // r14
  void *v43; // rcx
  int v44; // r14d
  int v45; // ebx
  unsigned __int64 v46; // xmm6_8
  int v47; // ebx
  __int64 v48; // rax
  __int64 v49; // rbx
  __int64 v50; // rax
  float v51; // xmm4_4
  float v52; // xmm2_4
  int v53; // eax
  float v54; // xmm6_4
  int v55; // ebx
  int v56; // r13d
  int v57; // r14d
  int v58; // r12d
  int v59; // ebx
  float v60; // xmm7_4
  float v61; // xmm8_4
  float v62; // xmm9_4
  int v63; // ebx
  __m128 v64; // xmm3
  float v65; // xmm1_4
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // ebx
  int v69; // eax
  __int128 v71; // [rsp+30h] [rbp-288h] BYREF
  __m128i si128; // [rsp+40h] [rbp-278h]
  unsigned __int64 v73; // [rsp+50h] [rbp-268h] BYREF
  int v74; // [rsp+58h] [rbp-260h]
  __int128 v75; // [rsp+60h] [rbp-258h] BYREF
  __m128i v76; // [rsp+70h] [rbp-248h]
  unsigned __int64 v77; // [rsp+80h] [rbp-238h] BYREF
  float v78; // [rsp+88h] [rbp-230h]
  unsigned __int64 v79; // [rsp+90h] [rbp-228h] BYREF
  float v80; // [rsp+98h] [rbp-220h]
  __int128 v81; // [rsp+A0h] [rbp-218h] BYREF
  __m128i v82; // [rsp+B0h] [rbp-208h]
  char v83[14]; // [rsp+C0h] [rbp-1F8h] BYREF
  __int16 v84; // [rsp+CEh] [rbp-1EAh]
  __m128i v85; // [rsp+D0h] [rbp-1E8h]
  __int64 v86; // [rsp+E0h] [rbp-1D8h] BYREF
  int v87; // [rsp+E8h] [rbp-1D0h]
  unsigned __int64 v88; // [rsp+F0h] [rbp-1C8h] BYREF
  int v89; // [rsp+F8h] [rbp-1C0h]
  __int64 v90; // [rsp+100h] [rbp-1B8h]
  float v91; // [rsp+108h] [rbp-1B0h]
  __int64 v92; // [rsp+110h] [rbp-1A8h]
  int v93; // [rsp+118h] [rbp-1A0h]
  __int64 v94; // [rsp+120h] [rbp-198h]
  int v95; // [rsp+128h] [rbp-190h]
  __int16 v96; // [rsp+138h] [rbp-180h]
  __int128 v97; // [rsp+140h] [rbp-178h] BYREF
  __int128 v98; // [rsp+150h] [rbp-168h]
  int v99; // [rsp+160h] [rbp-158h]
  __int64 v100; // [rsp+198h] [rbp-120h]
  __int128 v101; // [rsp+1B0h] [rbp-108h] BYREF
  __int128 v102; // [rsp+1C0h] [rbp-F8h]
  int v103; // [rsp+1D0h] [rbp-E8h]
  int nVirtKey; // [rsp+2C8h] [rbp+10h] BYREF
  int v105; // [rsp+2D0h] [rbp+18h]

  nVirtKey = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
  *(_QWORD *)(a1 + 40) = v2;
  if ( !v2 )
  {
    byte_1E5DD3EA107 = 0;
    return v2;
  }
  nVirtKey = 6;
  v4 = *(_QWORD **)sub_1E5DCDC1A00(v3, &v73, &nVirtKey);
  if ( !v4[7] )
    sub_1E5DCC15030();
  v5 = *(__int64 **)(v4[4] + 8 * (v4[6] & (v4[5] - 1LL)));
  if ( !v5
    || (v5[7] & 0xFFFFFFFFFFFFFFFCuLL) == 0
    || (unsigned int)sub_1E5DD0BDDFC((v5[7] & 0xFFFFFFFFFFFFFFFCuLL) + 8, &qword_1E5DD3D7D18) )
  {
    sub_1E5DCDBF640();
  }
  v7 = *v5;
  LOBYTE(v6) = 2;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, v6);
  *(_QWORD *)(a1 + 48) = v2;
  if ( !v2 )
  {
    byte_1E5DD3EA107 = 0;
    return v2;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 680LL))(qword_1E5DD3EA8A8)
    && !byte_1E5DD3CE9BC
    && (!sub_1E5DCC1D4B0() || byte_1E5DD76BC70) )
  {
    v8 = 0.0;
    v86 = 0;
    v87 = 0;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v86);
    if ( byte_1E5DD3E8FAC )
    {
      *(_DWORD *)(v7 + 56) = dword_1E5DD76E7EC;
      *(_DWORD *)(v7 + 60) = dword_1E5DD76E7FC;
    }
    *((_QWORD *)&v71 + 1) = 109;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
    *(_QWORD *)&v71 = 0x6F6F7A5F6373696DLL;
    nVirtKey = 1;
    v9 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, &v71) + 48LL) )
    {
      v76.m128i_i64[0] = 13;
      v76.m128i_i64[1] = 15;
      strcpy((char *)&v75, "misc_zoom_key");
      HIWORD(v75) = 0;
      if ( sub_1E5DCC065E0(&v75, 0) )
        v9 = true;
    }
    v10 = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v11 = (void *)v71;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v11 = *(void **)(v71 - 8);
        if ( (unsigned __int64)(v71 - (_QWORD)v11 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v11);
    }
    if ( v9 )
    {
      v75 = 0;
      v76 = 0;
      *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
      v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v75, "misc_zoom_amount");
      *(_DWORD *)(v7 + 56) = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v73, &v75)
                                       + 48LL);
      if ( v76.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v75;
        if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v75 - 8);
          if ( (unsigned __int64)(v75 - (_QWORD)v12 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v12);
      }
      v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v76 = v13;
      LOBYTE(v75) = 0;
      *(_DWORD *)(v7 + 60) = 0;
    }
    else
    {
      v81 = 0;
      v82 = 0;
      *(_QWORD *)&v81 = sub_1E5DCC108E0(0x20u);
      v82 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v81, "misc_fov_changer");
      v14 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v83, &v81) + 48LL);
      if ( v82.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)v81;
        if ( (unsigned __int64)(v82.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(v81 - 8);
          if ( (unsigned __int64)(v81 - (_QWORD)v15 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v15);
      }
      v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v82 = v13;
      LOBYTE(v81) = 0;
      if ( v14 )
      {
        v71 = 0;
        si128 = 0;
        *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
        strcpy((char *)v71, "misc_fov_changer_deg");
        *(float *)(v7 + 56) = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v73, &v71)
                                       + 48LL)
                            + *(float *)(v7 + 56);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v16 = (void *)v71;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v16 = *(void **)(v71 - 8);
            if ( (unsigned __int64)(v71 - (_QWORD)v16 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v16);
        }
        v71 = 0;
        si128 = 0;
        *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
        strcpy((char *)v71, "misc_fov_viewmodel_deg");
        *(float *)(v7 + 60) = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v79, &v71)
                                       + 48LL)
                            + *(float *)(v7 + 60);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v17 = (void *)v71;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v17 = *(void **)(v71 - 8);
            if ( (unsigned __int64)(v71 - (_QWORD)v17 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_212;
            }
          }
          sub_1E5DD09C290(v17);
        }
        si128 = v13;
        LOBYTE(v71) = 0;
      }
    }
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v18);
    v20 = v19;
    if ( !v19 )
      goto LABEL_49;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v19 + 1048LL))(v19) )
      goto LABEL_49;
    v85 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    strcpy(v83, "rage_norecoil");
    v84 = 0;
    v10 = 2;
    nVirtKey = 2;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, v83) + 48LL) )
      goto LABEL_49;
    v75 = 0;
    v76 = 0;
    *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
    v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v75, "rage_norecoil_visual");
    v10 = 6;
    nVirtKey = 6;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, &v75) + 48LL) )
      goto LABEL_49;
    v71 = 0;
    si128 = 0;
    *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v71, "exploits_cusercmd_override");
    v10 = 14;
    nVirtKey = 14;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, &v71) + 48LL) )
      v21 = 1;
    else
LABEL_49:
      v21 = 0;
    if ( (v10 & 8) == 0 )
      goto LABEL_56;
    v10 &= ~8u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_55:
      si128 = v13;
      LOBYTE(v71) = 0;
LABEL_56:
      if ( (v10 & 4) == 0 )
        goto LABEL_62;
      v10 &= ~4u;
      if ( v76.m128i_i64[1] <= 0xFuLL )
      {
LABEL_61:
        v76 = v13;
        LOBYTE(v75) = 0;
LABEL_62:
        if ( (v10 & 2) == 0 )
          goto LABEL_67;
        v10 &= ~2u;
        if ( v85.m128i_i64[1] <= 0xFuLL )
          goto LABEL_67;
        v24 = *(void **)v83;
        if ( (unsigned __int64)(v85.m128i_i64[1] + 1) < 0x1000
          || (v24 = *(void **)(*(_QWORD *)v83 - 8LL), (unsigned __int64)(*(_QWORD *)v83 - (_QWORD)v24 - 8LL) <= 0x1F) )
        {
          sub_1E5DD09C290(v24);
LABEL_67:
          if ( v21 )
          {
            v25 = sub_1E5DCC06CB0(v20, (__int64)"m_vecPunchAngle");
            if ( v25 )
            {
              v27 = *(float *)(v25 + v20 + 8);
              v26 = _mm_shuffle_ps(
                      (__m128)*(unsigned __int64 *)(v25 + v20),
                      (__m128)*(unsigned __int64 *)(v25 + v20),
                      85).m128_f32[0];
              v73 = *(_QWORD *)(v25 + v20);
              v8 = *(float *)&v73;
            }
            else
            {
              v26 = 0.0;
              v27 = 0.0;
            }
            *(float *)(v7 + 76) = *(float *)(v7 + 76) - v8;
            *(float *)(v7 + 80) = *(float *)(v7 + 80) - v26;
            *(float *)(v7 + 84) = *(float *)(v7 + 84) - v27;
          }
          if ( byte_1E5DD3EA567 && v20 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 1048LL))(v20) )
            *(float *)(v7 + 72) = *(float *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 72LL))(v20) + 8)
                                + 64.0;
          v71 = 0;
          si128 = 0;
          *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v71, "misc_thirdperson");
          v28 = v10 | 0x10;
          nVirtKey = v28;
          v29 = false;
          if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, &v71) + 48LL) )
          {
            v75 = 0;
            v76 = 0u;
            *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
            v76.m128i_i64[0] = 20;
            v76.m128i_i64[1] = 31;
            strcpy((char *)v75, "misc_thirdperson_key");
            if ( sub_1E5DCC065E0(&v75, 0) )
              v29 = true;
          }
          if ( (v28 & 0x10) != 0 )
          {
            v28 &= ~0x10u;
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v30 = (void *)v71;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v30 = *(void **)(v71 - 8);
                if ( (unsigned __int64)(v71 - (_QWORD)v30 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v30);
            }
            si128 = v13;
            LOBYTE(v71) = 0;
          }
          if ( v29 )
          {
            v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
            v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                    qword_1E5DD3EA8A0,
                    v31);
            if ( v32 )
            {
              *(_DWORD *)(v7 + 96) = 1176255488;
              *(_DWORD *)(v7 + 60) = 0;
              *(_QWORD *)v83 = *(_QWORD *)(v7 + 64);
              v33 = *(_QWORD *)v83;
              v34 = *(float *)(v7 + 72);
              *(_QWORD *)&v81 = 0;
              DWORD2(v81) = 0;
              v79 = 0;
              v80 = 0.0;
              v77 = 0;
              v78 = 0.0;
              sub_1E5DCC06020((__int64)&v86, (float *)&v81, (float *)&v79, (float *)&v77);
              v88 = 0;
              v89 = 0;
              v90 = 0;
              v91 = 0.0;
              v92 = 0;
              v93 = 0;
              v94 = 0;
              v95 = 0;
              v97 = 0;
              v98 = 0;
              v99 = 0;
              *(_QWORD *)&v71 = &CTraceFilter::`vftable';
              si128.m128i_i32[2] = 0;
              *((_QWORD *)&v71 + 1) = v32;
              v75 = 0;
              v76 = 0;
              *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
              v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
              strcpy((char *)v75, "misc_thirdperson_dis");
              v35 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v73, &v75) + 48LL)
                  * 25.0;
              v77 = _mm_unpacklo_ps((__m128)0x41600000u, (__m128)0x41600000u).m128_u64[0];
              v78 = 14.0;
              v73 = _mm_unpacklo_ps((__m128)0xC1600000, (__m128)0xC1600000).m128_u64[0];
              v74 = -1050673152;
              *(float *)&v79 = *(float *)v83 - (float)(*(float *)&v81 * v35);
              *((float *)&v79 + 1) = *(float *)&v83[4] - (float)(*((float *)&v81 + 1) * v35);
              v80 = v34 - (float)(*((float *)&v81 + 2) * v35);
              *(_QWORD *)v83 = v33;
              *(float *)&v83[8] = v34;
              sub_1E5DCDBF6E0((__int64)&v88, (float *)v83, (float *)&v79, (float *)&v73, (float *)&v77);
              if ( v76.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v75, (void *)v75, v76.m128i_i64[1]);
              v76 = v13;
              LOBYTE(v75) = 0;
              (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                qword_1E5DD3EA898,
                &v88,
                16395,
                &v71,
                &v97);
              v36 = (__m128)HIDWORD(v97);
              v37 = (__m128)(unsigned int)v98;
              v38 = *((float *)&v98 + 1);
              v101 = 0;
              v102 = 0;
              v103 = 0;
              v75 = 0;
              v76 = 0;
              *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
              v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
              strcpy((char *)v75, "misc_thirdperson_height");
              v39 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v81, &v75);
              v73 = _mm_unpacklo_ps((__m128)0x41600000u, (__m128)0x41600000u).m128_u64[0];
              v74 = 1096810496;
              *(_QWORD *)v83 = _mm_unpacklo_ps((__m128)0xC1600000, (__m128)0xC1600000).m128_u64[0];
              *(_DWORD *)&v83[8] = -1050673152;
              v79 = __PAIR64__(v37.m128_u32[0], v36.m128_u32[0]);
              v80 = (float)(*(float *)(*(_QWORD *)v39 + 48LL) * 10.0) + v38;
              *(_QWORD *)&v81 = _mm_unpacklo_ps(v36, v37).m128_u64[0];
              *((float *)&v81 + 2) = v38;
              sub_1E5DCDBF6E0((__int64)&v88, (float *)&v81, (float *)&v79, (float *)v83, (float *)&v73);
              if ( v76.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v75, (void *)v75, v76.m128i_i64[1]);
              v76 = v13;
              LOBYTE(v75) = 0;
              (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                qword_1E5DD3EA898,
                &v88,
                16395,
                &v71,
                &v101);
              v40 = v102;
              v41 = DWORD1(v102);
              *(_DWORD *)(v7 + 64) = HIDWORD(v101);
              *(_DWORD *)(v7 + 68) = v40;
              *(_DWORD *)(v7 + 72) = v41;
              byte_1E5DD3D4A1C = 1;
              byte_1E5DD76BD3E = 1;
            }
          }
          else if ( byte_1E5DD76BD3E )
          {
            byte_1E5DD3D4A1C = 0;
            byte_1E5DD76BD3E = 0;
          }
          if ( dword_1E5DD76E7E8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                               + (unsigned int)TlsIndex)
                                             + 16LL) )
          {
            sub_1E5DD09BE68(&dword_1E5DD76E7E8);
            if ( dword_1E5DD76E7E8 == -1 )
            {
              qword_1E5DD76E7F0 = *(_QWORD *)(v7 + 64);
              dword_1E5DD76E7F8 = *(_DWORD *)(v7 + 72);
              sub_1E5DD09BDFC(&dword_1E5DD76E7E8);
            }
          }
          if ( !v20 )
            goto LABEL_100;
          v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          strcpy((char *)&v75, "misc_freecam");
          BYTE13(v75) = 0;
          HIWORD(v75) = 0;
          v28 |= 0x20u;
          nVirtKey = v28;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v73, &v75) + 48LL) )
            goto LABEL_100;
          v71 = 0;
          si128 = 0u;
          *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
          si128.m128i_i64[0] = 16;
          si128.m128i_i64[1] = 31;
          strcpy((char *)v71, "misc_freecam_key");
          if ( sub_1E5DCC065E0(&v71, 0) )
            v42 = 1;
          else
LABEL_100:
            v42 = 0;
          if ( (v28 & 0x20) != 0 && v76.m128i_i64[1] > 0xFuLL )
          {
            v43 = (void *)v75;
            if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
            {
              v43 = *(void **)(v75 - 8);
              if ( (unsigned __int64)(v75 - (_QWORD)v43 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCDC19FCLL);
              }
            }
            sub_1E5DD09C290(v43);
          }
          if ( !v42 )
          {
            if ( byte_1E5DD76BD3C )
              byte_1E5DD76BD3C = 0;
            byte_1E5DD76BD3D = 0;
            byte_1E5DD3EA107 = 0;
            qword_1E5DD3D4A88 = v86;
            v69 = v87;
            dword_1E5DD3D4A90 = v87;
            *(_QWORD *)(a1 + 28) = v86;
            *(_DWORD *)(a1 + 36) = v69;
            *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 64);
            *(_DWORD *)(a1 + 24) = *(_DWORD *)(v7 + 72);
            qword_1E5DD76E7F0 = *(_QWORD *)(v7 + 64);
            LODWORD(v2) = *(_DWORD *)(v7 + 72);
            dword_1E5DD76E7F8 = v2;
LABEL_197:
            dword_1E5DD2FA184 = -1;
            byte_1E5DD3EA106 = 0;
LABEL_198:
            byte_1E5DD3CE9BD = 1;
            return v2;
          }
          byte_1E5DD3EA107 = 1;
          if ( !byte_1E5DD76BD3D )
          {
            v71 = 0;
            si128 = 0;
            *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
            strcpy((char *)v71, "misc_freecam_spectate_key");
            v44 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
            v71 = 0;
            si128 = 0;
            *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
            strcpy((char *)v71, "misc_freecam_stop_spectate_key");
            v45 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
            if ( v44 )
              GetAsyncKeyState(v44);
            if ( v45 )
              GetAsyncKeyState(v45);
            byte_1E5DD76BD3D = 1;
          }
          v73 = *(_QWORD *)(v7 + 76);
          v46 = v73;
          v74 = *(_DWORD *)(v7 + 84);
          v47 = v74;
          *(_DWORD *)(v7 + 96) = 1176255488;
          *(_DWORD *)(v7 + 60) = 0;
          byte_1E5DD76BD3C = 1;
          v77 = 0;
          v78 = 0.0;
          *(_QWORD *)&v81 = 0;
          DWORD2(v81) = 0;
          v79 = 0;
          v80 = 0.0;
          sub_1E5DCC06020((__int64)&v73, (float *)&v77, (float *)&v81, (float *)&v79);
          *(_QWORD *)(a1 + 28) = v46;
          *(_DWORD *)(a1 + 36) = v47;
          sub_1E5DCC05C50(a1 + 28);
          if ( byte_1E5DD3EA106 && dword_1E5DD2FA184 > 0 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
              && v20
              && dword_1E5DD2FA184 <= *(_DWORD *)(qword_1E5DD3EA8B8 + 28)
              && (v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0),
                  (v49 = v48) != 0)
              && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v48 + 1056LL))(v48)
              && ((*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v49 + 1048LL))(v49)
               || (v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 32LL))(v49),
                   (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v50 + 64LL))(v50)))
              && (unsigned int)sub_1E5DCC07330(v49) == dword_1E5DD2FA184 )
            {
              if ( byte_1E5DD3EA105 )
              {
                sub_1E5DCC07470(v49, (float *)&v79);
                *(_QWORD *)&v81 = 0;
                DWORD2(v81) = 0;
                sub_1E5DCC05F00(a1 + 28, (float *)&v81);
                sub_1E5DCC05C50(a1 + 28);
                v51 = v80 - (float)(*((float *)&v81 + 2) * 150.0);
                v52 = *((float *)&v79 + 1) - (float)(*((float *)&v81 + 1) * 150.0);
                *(float *)(v7 + 64) = *(float *)&v79 - (float)(*(float *)&v81 * 150.0);
                *(float *)(v7 + 68) = v52;
                *(float *)(v7 + 72) = v51;
                *(_QWORD *)(v7 + 76) = *(_QWORD *)(a1 + 28);
                v53 = *(_DWORD *)(a1 + 36);
              }
              else
              {
                sub_1E5DCC07470(v49, (float *)&v73);
                sub_1E5DCC2B890(v49, (__int64)v83);
                *(_QWORD *)(v7 + 64) = v73;
                *(_DWORD *)(v7 + 72) = v74;
                *(_QWORD *)(v7 + 76) = *(_QWORD *)v83;
                v53 = *(_DWORD *)&v83[8];
              }
              *(_DWORD *)(v7 + 84) = v53;
              qword_1E5DD76E7F0 = *(_QWORD *)(v7 + 64);
              dword_1E5DD76E7F8 = *(_DWORD *)(v7 + 72);
              *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 64);
              *(_DWORD *)(a1 + 24) = *(_DWORD *)(v7 + 72);
              *(_QWORD *)(a1 + 28) = *(_QWORD *)(v7 + 76);
              *(_DWORD *)(a1 + 36) = *(_DWORD *)(v7 + 84);
              sub_1E5DCC05C50(a1 + 28);
            }
            else
            {
              byte_1E5DD3EA106 = 0;
              dword_1E5DD2FA184 = -1;
            }
          }
          else
          {
            byte_1E5DD3EA106 = 0;
            dword_1E5DD2FA184 = -1;
            if ( sub_1E5DCC065B0() && !byte_1E5DD76BC18 && !byte_1E5DD76BC19 && byte_1E5DD2F9E42 )
            {
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
              strcpy((char *)v71, "misc_freecam_speed");
              v54 = (float)(*(float *)(qword_1E5DD3EA8B8 + 24) * 100.0)
                  * *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
              strcpy((char *)v71, "misc_freecam_speed_key");
              v55 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              if ( v55 && GetKeyState(v55) < 0 )
                v54 = v54 * 1.75;
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
              strcpy((char *)v71, "misc_freecam_forward_key");
              v56 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
              strcpy((char *)v71, "misc_freecam_back_key");
              nVirtKey = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
              strcpy((char *)v71, "misc_freecam_left_key");
              v57 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
              strcpy((char *)v71, "misc_freecam_right_key");
              v105 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              sub_1E5DCC10CE0((__int64)&v71);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
              strcpy((char *)v71, "misc_freecam_up_key");
              v58 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v71, (void *)v71, si128.m128i_i64[1]);
              v71 = 0;
              si128 = 0;
              *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
              strcpy((char *)v71, "misc_freecam_down_key");
              v59 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
              sub_1E5DCC10CE0((__int64)&v71);
              if ( v56 && GetKeyState(v56) < 0 )
              {
                *(float *)&qword_1E5DD76E7F0 = *(float *)&qword_1E5DD76E7F0 + (float)(*(float *)&v77 * v54);
                *((float *)&qword_1E5DD76E7F0 + 1) = *((float *)&qword_1E5DD76E7F0 + 1)
                                                   + (float)(*((float *)&v77 + 1) * v54);
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 + (float)(v78 * v54);
              }
              if ( v57 && GetKeyState(v57) < 0 )
              {
                v60 = *(float *)&v81;
                *(float *)&qword_1E5DD76E7F0 = *(float *)&qword_1E5DD76E7F0 - (float)(*(float *)&v81 * v54);
                v61 = *((float *)&v81 + 1);
                *((float *)&qword_1E5DD76E7F0 + 1) = *((float *)&qword_1E5DD76E7F0 + 1)
                                                   - (float)(*((float *)&v81 + 1) * v54);
                v62 = *((float *)&v81 + 2);
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 - (float)(*((float *)&v81 + 2) * v54);
              }
              else
              {
                v62 = *((float *)&v81 + 2);
                v61 = *((float *)&v81 + 1);
                v60 = *(float *)&v81;
              }
              if ( nVirtKey && GetKeyState(nVirtKey) < 0 )
              {
                *(float *)&qword_1E5DD76E7F0 = *(float *)&qword_1E5DD76E7F0 - (float)(*(float *)&v77 * v54);
                *((float *)&qword_1E5DD76E7F0 + 1) = *((float *)&qword_1E5DD76E7F0 + 1)
                                                   - (float)(*((float *)&v77 + 1) * v54);
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 - (float)(v78 * v54);
              }
              if ( v105 && GetKeyState(v105) < 0 )
              {
                *(float *)&qword_1E5DD76E7F0 = *(float *)&qword_1E5DD76E7F0 + (float)(v60 * v54);
                *((float *)&qword_1E5DD76E7F0 + 1) = *((float *)&qword_1E5DD76E7F0 + 1) + (float)(v61 * v54);
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 + (float)(v62 * v54);
              }
              if ( v58 && GetKeyState(v58) < 0 )
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 + v54;
              if ( v59 && GetKeyState(v59) < 0 )
                *(float *)&dword_1E5DD76E7F8 = *(float *)&dword_1E5DD76E7F8 - v54;
            }
            *(_QWORD *)(v7 + 64) = qword_1E5DD76E7F0;
            *(_DWORD *)(v7 + 72) = dword_1E5DD76E7F8;
            *(_QWORD *)(a1 + 16) = qword_1E5DD76E7F0;
            *(_DWORD *)(a1 + 24) = dword_1E5DD76E7F8;
          }
          LOBYTE(v2) = sub_1E5DCC065B0();
          if ( !(_BYTE)v2 || byte_1E5DD76BC18 || byte_1E5DD76BC19 || !byte_1E5DD2F9E42 )
            goto LABEL_198;
          v71 = 0;
          si128 = 0;
          *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
          strcpy((char *)v71, "misc_freecam_spectate_key");
          v63 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
          sub_1E5DCC10CE0((__int64)&v71);
          if ( !v63 || (GetAsyncKeyState(v63) & 1) == 0 || !v20 )
            goto LABEL_187;
          if ( byte_1E5DD3EA106 )
          {
            byte_1E5DD3EA105 = byte_1E5DD3EA105 == 0;
            goto LABEL_187;
          }
          v97 = 0;
          v98 = 0;
          v99 = 0;
          v92 = 0;
          v93 = 0;
          v94 = 0;
          v95 = 0;
          *(_QWORD *)&v71 = &CTraceFilter::`vftable';
          si128.m128i_i32[2] = 0;
          *((_QWORD *)&v71 + 1) = v20;
          v64 = (__m128)*(unsigned __int64 *)(v7 + 64);
          v88 = v64.m128_u64[0];
          v89 = *(_DWORD *)(v7 + 72);
          *(float *)&v90 = (float)((float)(*(float *)&v77 * 8192.0) + *(float *)(v7 + 64)) - v64.m128_f32[0];
          v65 = (float)(*((float *)&v77 + 1) * 8192.0) + *(float *)(v7 + 68);
          v73 = v64.m128_u64[0];
          *((float *)&v90 + 1) = v65 - _mm_shuffle_ps(v64, v64, 85).m128_f32[0];
          v91 = (float)((float)(v78 * 8192.0) + *(float *)(v7 + 72)) - *(float *)(v7 + 72);
          v96 = 257;
          (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                               + 32LL))(
            qword_1E5DD3EA898,
            &v88,
            1174421507,
            &v71,
            &v97);
          if ( !v100 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v100 + 1056LL))(v100) )
          {
LABEL_187:
            v71 = 0;
            si128 = 0;
            *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
            strcpy((char *)v71, "misc_freecam_stop_spectate_key");
            v68 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v73, &v71) + 48LL);
            sub_1E5DCC10CE0((__int64)&v71);
            LOBYTE(v2) = sub_1E5DCC065B0();
            if ( !(_BYTE)v2 )
              goto LABEL_198;
            if ( byte_1E5DD76BC18 )
              goto LABEL_198;
            if ( byte_1E5DD76BC19 )
              goto LABEL_198;
            if ( !byte_1E5DD2F9E42 )
              goto LABEL_198;
            if ( !v68 )
              goto LABEL_198;
            LOBYTE(v2) = GetAsyncKeyState(v68);
            if ( (v2 & 1) == 0 )
              goto LABEL_198;
            goto LABEL_197;
          }
          v66 = v100;
          if ( v100 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v100 + 1048LL))(v100) )
              goto LABEL_186;
            v66 = v100;
          }
          v67 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 32LL))(v66);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v67 + 64LL))(v67) )
            goto LABEL_187;
LABEL_186:
          dword_1E5DD2FA184 = sub_1E5DCC07330(v100);
          byte_1E5DD3EA106 = 1;
          byte_1E5DD3EA105 = 0;
          goto LABEL_187;
        }
LABEL_214:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      v23 = (void *)v75;
      if ( (unsigned __int64)(v76.m128i_i64[1] + 1) < 0x1000
        || (v23 = *(void **)(v75 - 8), (unsigned __int64)(v75 - (_QWORD)v23 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v23);
        goto LABEL_61;
      }
LABEL_213:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_214;
    }
    v22 = (void *)v71;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v22 = *(void **)(v71 - 8), (unsigned __int64)(v71 - (_QWORD)v22 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v22);
      goto LABEL_55;
    }
LABEL_212:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_213;
  }
  byte_1E5DD3EA107 = 0;
  if ( byte_1E5DD76BD3E )
  {
    byte_1E5DD3D4A1C = 0;
    byte_1E5DD76BD3E = 0;
  }
  LOBYTE(v2) = sub_1E5DCC1D4B0();
  if ( (_BYTE)v2 && !byte_1E5DD76BC70 )
  {
    dword_1E5DD76E7EC = *(_DWORD *)(v7 + 56);
    dword_1E5DD76E7FC = *(_DWORD *)(v7 + 60);
  }
  return v2;
}

