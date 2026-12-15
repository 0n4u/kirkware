// RVA 0x302CD0  EA 0x1E5DCF02CD0  size 6034
// name sub_1E5DCF02CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCF02CD0()
{
  float *result; // rax
  float v1; // xmm0_4
  float v2; // xmm7_4
  __int64 v3; // rbx
  float v4; // xmm6_4
  unsigned __int64 v5; // rcx
  float v6; // xmm0_4
  __int64 v7; // rcx
  float v8; // xmm1_4
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rsi
  __int64 v14; // rbx
  char *v15; // rdi
  float v16; // xmm2_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  HANDLE Thread; // rax
  __int64 v20; // rbx
  float v21; // xmm0_4
  float v22; // xmm0_4
  float v23; // xmm11_4
  char *v24; // rdi
  char *v25; // rbx
  __m128 v26; // xmm7
  __m128 v27; // xmm8
  int *v28; // rbx
  __int128 *v29; // rax
  __m128 v30; // xmm0
  int v31; // eax
  __int64 v32; // r10
  unsigned __int64 v33; // rbx
  __int64 v34; // r15
  __m128i si128; // xmm7
  __int64 v36; // r14
  __int64 v37; // r10
  unsigned __int64 v38; // r9
  unsigned __int64 *v39; // rax
  unsigned __int8 *v40; // rdi
  __int64 v41; // r12
  __int64 v42; // r8
  __int64 v43; // r13
  __int64 v44; // r9
  unsigned __int64 v45; // r8
  unsigned __int64 *v46; // rax
  _QWORD *v47; // rdx
  unsigned __int64 *v48; // rax
  __int64 v49; // rsi
  float v50; // xmm0_4
  __int64 v51; // rcx
  float v52; // xmm2_4
  __int64 v53; // rax
  void *v54; // rcx
  void *v55; // rcx
  __int64 v56; // r13
  float *v57; // rdx
  unsigned __int8 *v58; // rdi
  __int64 v59; // r10
  unsigned __int64 v60; // r9
  unsigned __int64 *v61; // r12
  _QWORD *v62; // rsi
  __int64 v63; // r9
  unsigned __int64 v64; // r8
  unsigned __int64 *v65; // rax
  unsigned __int8 *v66; // r14
  float v67; // xmm8_4
  unsigned __int64 v68; // r8
  unsigned __int64 *v69; // rax
  float *v70; // rsi
  float v71; // xmm6_4
  float v72; // xmm0_4
  __int64 v73; // rax
  __int64 v74; // rcx
  void *v75; // rcx
  void *v76; // rcx
  __int64 v77; // rdi
  __int64 v78; // rbx
  float v79; // xmm7_4
  int v80; // esi
  float v81; // xmm6_4
  __int64 v82; // rcx
  float v83; // xmm3_4
  float v84; // xmm2_4
  float v85; // xmm1_4
  int v86; // eax
  __int64 v87; // r8
  __int64 v88; // r10
  __int64 v89; // rbx
  float v90; // xmm7_4
  float v91; // xmm6_4
  int v92; // edi
  __int64 v93; // r8
  float v94; // xmm4_4
  float v95; // xmm0_4
  float v96; // xmm2_4
  float v97; // xmm6_4
  float v98; // xmm3_4
  float v99; // xmm1_4
  float v100; // xmm4_4
  float v101; // xmm3_4
  float v102; // xmm2_4
  float v103; // xmm1_4
  float v104; // xmm2_4
  float v105; // xmm3_4
  float v106; // xmm1_4
  int v107; // eax
  __int64 v108; // r10
  __int64 v109; // r11
  __int64 v110; // rdi
  __int64 v111; // rbx
  float v112; // xmm7_4
  int v113; // esi
  float v114; // xmm6_4
  __int64 v115; // rcx
  int v116; // [rsp+38h] [rbp-D0h]
  __m128 v117; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v118; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v119[3]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v120; // [rsp+90h] [rbp-78h]
  __int128 v121; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v122; // [rsp+B0h] [rbp-58h]
  _BYTE v123[24]; // [rsp+D5h] [rbp-33h] BYREF
  _BYTE v124[24]; // [rsp+EDh] [rbp-1Bh] BYREF
  _BYTE v125[24]; // [rsp+105h] [rbp-3h] BYREF
  _BYTE v126[3]; // [rsp+11Dh] [rbp+15h] BYREF
  void *v127; // [rsp+120h] [rbp+18h]
  float v128[46]; // [rsp+128h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+220h] [rbp+118h] BYREF
  unsigned __int64 fPending; // [rsp+228h] [rbp+120h] BYREF
  float v131; // [rsp+230h] [rbp+128h] BYREF
  float v132; // [rsp+234h] [rbp+12Ch]
  float v133; // [rsp+238h] [rbp+130h] BYREF
  float v134; // [rsp+240h] [rbp+138h] BYREF
  float v135; // [rsp+244h] [rbp+13Ch]

  result = (float *)&retaddr;
  if ( byte_1E5DD76C870 )
    return result;
  v1 = *(float *)(qword_1E5DD3EA8C8 + 24);
  if ( v1 >= 0.0 )
    v2 = fminf(0.02, v1);
  else
    v2 = 0.0;
  v3 = (unsigned int)TlsIndex;
  if ( dword_1E5DD7812F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7812F0);
    if ( dword_1E5DD7812F0 == -1 )
    {
      qword_1E5DD77F328 = GetTickCount64();
      sub_1E5DD09BDFC(&dword_1E5DD7812F0);
    }
  }
  v4 = v2 * 21.0;
  *(float *)&dword_1E5DD76C978 = (float)((float)(*(float *)&dword_1E5DD3C1D60 - *(float *)&dword_1E5DD76C978)
                                       * (float)(v2 * 21.0))
                               + *(float *)&dword_1E5DD76C978;
  *(float *)&dword_1E5DD76C87C = (float)((float)(*(float *)&dword_1E5DD76C938 - *(float *)&dword_1E5DD76C87C)
                                       * (float)(v2 * 21.0))
                               + *(float *)&dword_1E5DD76C87C;
  if ( dword_1E5DD781254 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v3) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD781254);
    if ( dword_1E5DD781254 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18D520);
      sub_1E5DD09BDFC(&dword_1E5DD781254);
    }
  }
  if ( dword_1E5DD7812E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v3) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7812E0);
    if ( dword_1E5DD7812E0 == -1 )
    {
      v118.m128_u64[0] = (unsigned __int64)"verifying session..";
      v118.m128_u64[1] = (unsigned __int64)"verified!";
      v119[0] = 0;
      v117.m128_u64[0] = (unsigned __int64)&v118;
      v117.m128_u64[1] = (unsigned __int64)&v119[1];
      sub_1E5DCC366F0((unsigned __int64 *)&qword_1E5DD77F310, (__int64 *)&v117);
      sub_1E5DD09C278(sub_1E5DD18D4A0);
      sub_1E5DD09BDFC(&dword_1E5DD7812E0);
    }
  }
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
    goto LABEL_148;
  if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
    goto LABEL_151;
  sub_1E5DCC2B4F0((int)&unk_1E5DD781210, 64, (int)"welcome back, %s", qword_1E5DD76BC88 + 4);
  *(_QWORD *)(qword_1E5DD77F310 + 16) = &unk_1E5DD781210;
  sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
    goto LABEL_148;
  if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
    goto LABEL_151;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3);
  v6 = (v5 & 0x8000000000000000uLL) != 0LL
     ? (float)(int)(v5 & 1 | (v5 >> 1)) + (float)(int)(v5 & 1 | (v5 >> 1))
     : (float)(int)v5;
  v7 = ((__int64)xmmword_1E5DD77F318 - qword_1E5DD77F310) >> 3;
  if ( v7 < 0 )
  {
    v9 = (((__int64)xmmword_1E5DD77F318 - qword_1E5DD77F310) >> 3) & 1 | ((unsigned __int64)v7 >> 1);
    v8 = (float)(int)v9 + (float)(int)v9;
  }
  else
  {
    v8 = (float)(int)v7;
  }
  *(float *)&dword_1E5DD76C874 = v6 / v8;
  sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
  *(float *)&dword_1E5DD76C9BC = (float)((float)(*(float *)&dword_1E5DD76C874 - *(float *)&dword_1E5DD76C9BC) * v4)
                               + *(float *)&dword_1E5DD76C9BC;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
LABEL_148:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
    goto LABEL_151;
  v13 = 0;
  v14 = xmmword_1E5DD76C950;
  v15 = (char *)qword_1E5DD76C948;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3) )
  {
    v16 = 1.0 - sub_1E5DD168060(v11, v10, v12);
    v17 = 0;
    do
    {
      *(float *)&v15[v17 + 32] = (float)((float)(1.0 - *(float *)&v15[v17 + 32]) * v16) + *(float *)&v15[v17 + 32];
      if ( v13 == 0xCCCCCCCCCCCCCCCDuLL * ((v14 - (__int64)v15) >> 3) - 1 )
        v18 = 1.0;
      else
        v18 = 0.5;
      *(float *)((char *)qword_1E5DD76C948 + v17 + 36) = (float)((float)(v18
                                                                       - *(float *)((char *)qword_1E5DD76C948 + v17 + 36))
                                                               * v4)
                                                       + *(float *)((char *)qword_1E5DD76C948 + v17 + 36);
      ++v13;
      v17 += 40;
      v14 = xmmword_1E5DD76C950;
      v15 = (char *)qword_1E5DD76C948;
    }
    while ( v13 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3) );
  }
  sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
  if ( !InitOnceBeginInitialize(&InitOnce, 0, (PBOOL)&fPending, nullptr) )
    sub_1E5DD0CEBC4();
  if ( (_DWORD)fPending )
  {
    Thread = CreateThread(nullptr, 0, sub_1E5DCF04640, nullptr, 0, nullptr);
    if ( Thread )
      CloseHandle(Thread);
    if ( !InitOnceComplete(&InitOnce, 0, nullptr) )
      sub_1E5DCCE2F70();
  }
  if ( GetTickCount64() - 300 > qword_1E5DD77F328 && !byte_1E5DD76C941 )
    dword_1E5DD76C938 = 1065353216;
  v20 = ((__int64)xmmword_1E5DD77F318 - qword_1E5DD77F310) >> 3;
  if ( GetTickCount64() - 1400 * v20 <= qword_1E5DD77F328 )
  {
    if ( !byte_1E5DD76C941 )
      goto LABEL_58;
LABEL_45:
    v21 = *(float *)&dword_1E5DD76C938;
    goto LABEL_46;
  }
  if ( byte_1E5DD76C941 )
    goto LABEL_45;
  if ( !byte_1E5DD3D4A64 )
  {
LABEL_58:
    v23 = *(float *)&dword_1E5DD76C978;
    goto LABEL_59;
  }
  byte_1E5DD76C941 = 1;
  v21 = 0.0;
  dword_1E5DD76C938 = 0;
LABEL_46:
  if ( *(float *)&dword_1E5DD76C87C < 0.001 && v21 == 0.0 )
  {
    v22 = 0.0;
    dword_1E5DD3C1D60 = 0;
  }
  else
  {
    v22 = *(float *)&dword_1E5DD3C1D60;
  }
  v23 = *(float *)&dword_1E5DD76C978;
  if ( *(float *)&dword_1E5DD76C978 < 0.001 && v22 == 0.0 )
  {
    byte_1E5DD76C870 = 1;
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
      goto LABEL_148;
    if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
      goto LABEL_151;
    v24 = (char *)xmmword_1E5DD76C950;
    v25 = (char *)qword_1E5DD76C948;
    if ( qword_1E5DD76C948 != (LPVOID)xmmword_1E5DD76C950 )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v25);
        v25 += 40;
      }
      while ( v25 != v24 );
      *(_QWORD *)&xmmword_1E5DD76C950 = qword_1E5DD76C948;
    }
    sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
    goto LABEL_58;
  }
LABEL_59:
  v117.m128_u64[0] = 0x3F8000003F800000LL;
  v117.m128_i32[2] = 1065353216;
  v26 = (__m128)*(unsigned int *)(qword_1E5DD3EA8C8 + 16);
  v27 = (__m128)*(unsigned int *)(qword_1E5DD3EA8C8 + 20);
  v28 = (int *)sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v29 = sub_1E5DCDC1FC0();
  v30 = _mm_shuffle_ps(v117, v117, 147);
  v30.m128_f32[0] = v23;
  v117 = _mm_shuffle_ps(v30, v30, 57);
  sub_1E5DCDC2450(
    (__int64)v29,
    v28,
    _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_i64[0],
    _mm_unpacklo_ps(v26, v27).m128_i64[0],
    (__int64)&v117,
    0,
    v116,
    v23);
  sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v117.m128_u64[0] = 0;
  v117.m128_i32[2] = 0;
  v117.m128_f32[3] = *(float *)&dword_1E5DD76C978 * 0.75;
  fPending = 0;
  v31 = sub_1E5DCDC7170(v117.m128_f32);
  sub_1E5DCDF9FB0(v32, (int *)&fPending, (int *)(qword_1E5DD3EA8C8 + 16), v31, 0.0, 0);
  v127 = &unk_1E5DD3C1D00;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
    goto LABEL_148;
  if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
  {
LABEL_151:
    dword_1E5DD3C1D4C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v33 = 0;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3) )
  {
    v34 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v36 = sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
      v37 = (__int64)v123;
      v38 = v33;
      do
      {
        *(_BYTE *)--v37 = v38 % 0xA + 48;
        v38 /= 0xAu;
      }
      while ( v38 );
      v121 = 0;
      v122 = 0;
      if ( (_BYTE *)v37 == v123 )
      {
        v122 = si128;
        LOBYTE(v121) = 0;
      }
      else
      {
        sub_1E5DCC0CA90((__int64 *)&v121, v37, (unsigned __int64)&v123[-v37]);
      }
      v39 = sub_1E5DCC2A7F0((unsigned __int64 *)&v121, (__int64)".", 1u);
      v40 = (unsigned __int8 *)v39;
      if ( v39[3] > 0xF )
        v40 = (unsigned __int8 *)*v39;
      v118 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
      v118.m128_f32[3] = _mm_shuffle_ps(v118, v118, 255).m128_f32[0]
                       * (float)((float)((float)(*(float *)&dword_1E5DD76C87C
                                               * *(float *)((char *)qword_1E5DD76C948 + v34 + 32))
                                       * *(float *)((char *)qword_1E5DD76C948 + v34 + 36))
                               * *(float *)(qword_1E5DD3EA8C8 + 14576));
      v41 = (unsigned int)sub_1E5DCDC7170(v118.m128_f32);
      v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 56) + 96LL) + 16LL);
      v44 = (__int64)v124;
      v45 = v33;
      do
      {
        *(_BYTE *)--v44 = v45 % 0xA + 48;
        v45 /= 0xAu;
      }
      while ( v45 );
      *(_OWORD *)&v119[1] = 0;
      v120 = 0;
      if ( (_BYTE *)v44 == v124 )
      {
        v120 = si128;
        LOBYTE(v119[1]) = 0;
      }
      else
      {
        sub_1E5DCC0CA90(&v119[1], v44, (unsigned __int64)&v124[-v44]);
      }
      v46 = sub_1E5DCC2A7F0(&v119[1], (__int64)". ", 2u);
      v47 = (char *)qword_1E5DD76C948 + v34;
      if ( *(_QWORD *)((char *)qword_1E5DD76C948 + v34 + 24) > 0xFu )
        v47 = (_QWORD *)*v47;
      v48 = sub_1E5DCC2A7F0(v46, (__int64)v47, *(_QWORD *)((char *)qword_1E5DD76C948 + v34 + 16));
      if ( v48[3] > 0xF )
        v48 = (unsigned __int64 *)*v48;
      v49 = qword_1E5DD3EA8C8;
      v131 = (float)(*(float *)(v49 + 16) * 0.5)
           - (float)(*sub_1E5DCDFF070(
                        v43,
                        v128,
                        *(float *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL) + 16LL) + 20LL),
                        3.4028235e38,
                        0.0,
                        (unsigned __int8 *)v48,
                        0,
                        nullptr)
                   * 0.5);
      if ( (v33 & 0x8000000000000000uLL) != 0LL )
        v50 = (float)(int)(v33 & 1 | (v33 >> 1)) + (float)(int)(v33 & 1 | (v33 >> 1));
      else
        v50 = (float)(int)v33;
      v132 = (float)((float)((float)(*(float *)(v49 + 15744) + 2.0) * v50)
                   * *(float *)((char *)qword_1E5DD76C948 + v34 + 32))
           + (float)((float)(*(float *)(v49 + 20) * 0.5) + 35.0);
      v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 56) + 96LL) + 16LL);
      v52 = *(float *)(v51 + 20);
      if ( (v41 & 0xFF000000) != 0 )
      {
        v53 = -1;
        do
          ++v53;
        while ( v40[v53] );
        if ( v40 != &v40[v53] )
        {
          if ( !v51 )
            v51 = *(_QWORD *)(*(_QWORD *)(v36 + 56) + 8LL);
          if ( v52 == 0.0 )
            v52 = *(float *)(*(_QWORD *)(v36 + 56) + 16LL);
          v118 = *(__m128 *)(v36 + 136);
          sub_1E5DCDFF2D0(v51, (int *)v36, v52, &v131, v41, v118.m128_f32, v40, (unsigned __int64)&v40[v53], 0.0, 0);
          v49 = qword_1E5DD3EA8C8;
        }
      }
      if ( v120.m128i_i64[1] > 0xFuLL )
      {
        v54 = (void *)v119[1];
        if ( (unsigned __int64)(v120.m128i_i64[1] + 1) >= 0x1000 )
        {
          v54 = *(void **)(v119[1] - 8LL);
          if ( (unsigned __int64)(v119[1] - (_QWORD)v54 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_153:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_154:
            sub_1E5DD0C2024(0, 0, 0, 0, v41);
            JUMPOUT(0x1E5DCF04461LL);
          }
        }
        sub_1E5DD09C290(v54);
        v49 = qword_1E5DD3EA8C8;
      }
      v120 = si128;
      LOBYTE(v119[1]) = 0;
      if ( v122.m128i_i64[1] > 0xFuLL )
      {
        v55 = (void *)v121;
        if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
        {
          v55 = *(void **)(v121 - 8);
          if ( (unsigned __int64)(v121 - (_QWORD)v55 - 8) > 0x1F )
            goto LABEL_153;
        }
        sub_1E5DD09C290(v55);
        v49 = qword_1E5DD3EA8C8;
      }
      v122 = si128;
      LOBYTE(v121) = 0;
      v56 = sub_1E5DCDCAA90(**(_QWORD **)(v49 + 19216), 0, (__int64)"##Background");
      v57 = (float *)((char *)qword_1E5DD76C948 + v34);
      v58 = (unsigned __int8 *)qword_1E5DD76C948 + v34;
      if ( *(_QWORD *)((char *)qword_1E5DD76C948 + v34 + 24) > 0xFu )
        v58 = *(unsigned __int8 **)v57;
      v118 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v118.m128_f32[3] = _mm_shuffle_ps(v118, v118, 255).m128_f32[0]
                       * (float)((float)((float)(*(float *)&dword_1E5DD76C87C * v57[8]) * v57[9])
                               * *(float *)(qword_1E5DD3EA8C8 + 14576));
      LODWORD(fPending) = sub_1E5DCDC7170(v118.m128_f32);
      v59 = (__int64)v125;
      v60 = v33;
      do
      {
        *(_BYTE *)--v59 = v60 % 0xA + 48;
        v60 /= 0xAu;
      }
      while ( v60 );
      *(_OWORD *)&v119[1] = 0;
      v120 = 0;
      if ( (_BYTE *)v59 == v125 )
      {
        v120 = si128;
        LOBYTE(v119[1]) = 0;
      }
      else
      {
        sub_1E5DCC0CA90(&v119[1], v59, (unsigned __int64)&v125[-v59]);
      }
      v61 = sub_1E5DCC2A7F0(&v119[1], (__int64)". ", 2u);
      v62 = (char *)qword_1E5DD76C948 + v34;
      v118.m128_u64[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL) + 16LL);
      v63 = (__int64)v126;
      v64 = v33;
      do
      {
        *(_BYTE *)--v63 = v64 % 0xA + 48;
        v64 /= 0xAu;
      }
      while ( v64 );
      v121 = 0;
      v122 = 0;
      if ( (_BYTE *)v63 == v126 )
      {
        v122 = si128;
        LOBYTE(v121) = 0;
      }
      else
      {
        sub_1E5DCC0CA90((__int64 *)&v121, v63, (unsigned __int64)&v126[-v63]);
      }
      v65 = sub_1E5DCC2A7F0((unsigned __int64 *)&v121, (__int64)". ", 2u);
      v66 = (unsigned __int8 *)v65;
      if ( v65[3] > 0xF )
        v66 = (unsigned __int8 *)*v65;
      v67 = *(float *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL) + 16LL) + 20LL);
      v68 = v62[2];
      if ( v62[3] > 0xFu )
        v62 = (_QWORD *)*v62;
      v69 = sub_1E5DCC2A7F0(v61, (__int64)v62, v68);
      if ( v69[3] > 0xF )
        v69 = (unsigned __int64 *)*v69;
      v70 = (float *)qword_1E5DD3EA8C8;
      v41 = 0;
      if ( v69 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
          &v133,
          *(float *)(qword_1E5DD3EA8C8 + 15744),
          3.4028235e38,
          -1.0,
          (unsigned __int8 *)v69,
          0,
          nullptr);
        v71 = (float)(int)(float)(v133 + 0.99998999);
        v133 = v71;
      }
      else
      {
        v71 = 0.0;
      }
      v134 = (float)((float)(v70[4] * 0.5) - (float)(v71 * 0.5))
           + *sub_1E5DCDFF070(v118.m128_i64[0], v117.m128_f32, v67, 3.4028235e38, 0.0, v66, 0, nullptr);
      if ( (v33 & 0x8000000000000000uLL) != 0LL )
        v72 = (float)(int)(v33 & 1 | (v33 >> 1)) + (float)(int)(v33 & 1 | (v33 >> 1));
      else
        v72 = (float)(int)v33;
      v135 = (float)((float)((float)(v70[3936] + 2.0) * v72) * *(float *)((char *)qword_1E5DD76C948 + v34 + 32))
           + (float)((float)(v70[5] * 0.5) + 34.0);
      if ( (fPending & 0xFF000000) != 0 )
      {
        v73 = -1;
        do
          ++v73;
        while ( v58[v73] );
        if ( v58 != &v58[v73] )
        {
          v74 = *(_QWORD *)(v56 + 56);
          v118 = *(__m128 *)(v56 + 136);
          sub_1E5DCDFF2D0(
            *(_QWORD *)(v74 + 8),
            (int *)v56,
            *(float *)(v74 + 16),
            &v134,
            fPending,
            v118.m128_f32,
            v58,
            (unsigned __int64)&v58[v73],
            0.0,
            0);
        }
      }
      if ( v122.m128i_i64[1] > 0xFuLL )
      {
        v75 = (void *)v121;
        if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
        {
          v75 = *(void **)(v121 - 8);
          if ( (unsigned __int64)(v121 - (_QWORD)v75 - 8) > 0x1F )
            goto LABEL_154;
        }
        sub_1E5DD09C290(v75);
      }
      v122 = si128;
      LOBYTE(v121) = 0;
      if ( v120.m128i_i64[1] > 0xFuLL )
      {
        v76 = (void *)v119[1];
        if ( (unsigned __int64)(v120.m128i_i64[1] + 1) >= 0x1000 )
        {
          v76 = *(void **)(v119[1] - 8LL);
          if ( (unsigned __int64)(v119[1] - (_QWORD)v76 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_148;
          }
        }
        sub_1E5DD09C290(v76);
      }
      v120 = si128;
      LOBYTE(v119[1]) = 0;
      ++v33;
      v34 += 40;
    }
    while ( v33 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76C950 - (_QWORD)qword_1E5DD76C948) >> 3) );
  }
  sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
  v77 = sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v78 = qword_1E5DD3EA8C8;
  v117 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v79 = *(float *)&dword_1E5DD76C87C;
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0]
                   * (float)(*(float *)&dword_1E5DD76C87C * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v80 = sub_1E5DCDC7170(v117.m128_f32);
  sub_1E5DCDFF070(
    *(_QWORD *)(v78 + 15736),
    (float *)&fPending,
    *(float *)(v78 + 15744),
    3.4028235e38,
    -1.0,
    "secretservice.club",
    0,
    nullptr);
  v81 = (float)(*(float *)(v78 + 16) * 0.5) - (float)((float)(int)(float)(*(float *)&fPending + 0.99998999) * 0.5);
  sub_1E5DCDFF070(
    *(_QWORD *)(v78 + 15736),
    &v131,
    *(float *)(v78 + 15744),
    3.4028235e38,
    -1.0,
    "secretservice.club",
    0,
    nullptr);
  *(float *)&fPending = v81;
  *((float *)&fPending + 1) = (float)((float)(*(float *)(v78 + 20) * 0.5) - (float)(v132 * 0.5)) - (float)(v79 * 10.0);
  if ( (v80 & 0xFF000000) != 0 )
  {
    v82 = *(_QWORD *)(v77 + 56);
    v117 = *(__m128 *)(v77 + 136);
    sub_1E5DCDFF2D0(
      *(_QWORD *)(v82 + 8),
      (int *)v77,
      *(float *)(v82 + 16),
      (float *)&fPending,
      v80,
      v117.m128_f32,
      "kirkware",
      (unsigned __int64)"",
      0.0,
      0);
    v78 = qword_1E5DD3EA8C8;
  }
  sub_1E5DCDCAA90(**(_QWORD **)(v78 + 19216), 0, (__int64)"##Background");
  v117 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0]
                   * (float)(*(float *)&dword_1E5DD76C87C * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v83 = *(float *)(qword_1E5DD3EA8C8 + 16) * 0.5;
  v84 = (float)(*(float *)(qword_1E5DD3EA8C8 + 16) / 5.0) * 0.5;
  *(float *)&fPending = v84 + v83;
  v85 = *(float *)(qword_1E5DD3EA8C8 + 20) * 0.5;
  *((float *)&fPending + 1) = (float)(v85 + 3.0) + (float)(*(float *)&dword_1E5DD76C87C * 10.0);
  v131 = v83 - v84;
  v132 = (float)(v85 - 3.0) + (float)(*(float *)&dword_1E5DD76C87C * 10.0);
  v86 = sub_1E5DCDC7170(v117.m128_f32);
  sub_1E5DCDF9FB0(v88, (int *)&v131, (int *)&fPending, v86, *(float *)(v87 + 14644), 0);
  v89 = sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v90 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  v117 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v91 = *(float *)&dword_1E5DD76C87C;
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0]
                   * (float)(*(float *)&dword_1E5DD76C87C * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v92 = sub_1E5DCDC7170(v117.m128_f32);
  v94 = *(float *)(v93 + 16) * 0.5;
  v95 = (float)(*(float *)(v93 + 16) / 5.0) * 0.5;
  v96 = v95 + v94;
  v97 = v91 * 10.0;
  v98 = *(float *)(v93 + 20) * 0.5;
  v99 = (float)(v98 + 3.0) + v97;
  v100 = v94 - v95;
  v101 = (float)(v98 - 3.0) + v97;
  if ( (v92 & 0xFF000000) != 0 )
  {
    v131 = v100 + 0.5;
    v132 = v101 + 0.5;
    if ( (*(_BYTE *)(v89 + 48) & 1) != 0 )
    {
      v102 = v96 - 0.5;
      v103 = v99 - 0.5;
    }
    else
    {
      v102 = v96 - 0.49000001;
      v103 = v99 - 0.49000001;
    }
    fPending = __PAIR64__(LODWORD(v103), LODWORD(v102));
    sub_1E5DCDF9A50(v89, (__int64)&v131, (__int64)&fPending, v90, 0);
    sub_1E5DCDF7B00(v89, *(float **)(v89 + 128), *(_DWORD *)(v89 + 120), v92, 1, 1.0);
    *(_DWORD *)(v89 + 120) = 0;
    v93 = qword_1E5DD3EA8C8;
  }
  sub_1E5DCDCAA90(**(_QWORD **)(v93 + 19216), 0, (__int64)"##Background");
  v117 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0]
                   * (float)(*(float *)&dword_1E5DD76C87C * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v104 = *(float *)(qword_1E5DD3EA8C8 + 16) / 5.0;
  v105 = (float)(*(float *)(qword_1E5DD3EA8C8 + 16) * 0.5) - (float)(v104 * 0.5);
  *(float *)&fPending = (float)(v104 * *(float *)&dword_1E5DD76C9BC) + v105;
  v106 = *(float *)(qword_1E5DD3EA8C8 + 20) * 0.5;
  *((float *)&fPending + 1) = (float)(v106 + 3.0) + (float)(*(float *)&dword_1E5DD76C87C * 10.0);
  v131 = v105;
  v132 = (float)(v106 - 3.0) + (float)(*(float *)&dword_1E5DD76C87C * 10.0);
  v107 = sub_1E5DCDC7170(v117.m128_f32);
  sub_1E5DCDF9FB0(v109, (int *)&v131, (int *)&fPending, v107, *(float *)(v108 + 14644), 0);
  v110 = sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v111 = qword_1E5DD3EA8C8;
  v117 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v112 = *(float *)&dword_1E5DD76C87C;
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0]
                   * (float)(*(float *)&dword_1E5DD76C87C * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v113 = sub_1E5DCDC7170(v117.m128_f32);
  sub_1E5DCDFF070(
    *(_QWORD *)(v111 + 15736),
    (float *)&fPending,
    *(float *)(v111 + 15744),
    3.4028235e38,
    -1.0,
    "secretservice.club",
    0,
    nullptr);
  sub_1E5DCDFF070(
    *(_QWORD *)(v111 + 15736),
    &v131,
    *(float *)(v111 + 15744),
    3.4028235e38,
    -1.0,
    "kirkware",
    0,
    nullptr);
  v114 = (float)((float)(*(float *)(v111 + 16) * 0.5)
               - (float)((float)(int)(float)(*(float *)&fPending + 0.99998999) * 0.5))
       + (float)(int)(float)(v131 + 0.99998999);
  result = sub_1E5DCDFF070(
             *(_QWORD *)(v111 + 15736),
             &v131,
             *(float *)(v111 + 15744),
             3.4028235e38,
             -1.0,
             "secretservice.club",
             0,
             nullptr);
  *(float *)&fPending = v114;
  *((float *)&fPending + 1) = (float)((float)(*(float *)(v111 + 20) * 0.5) - (float)(v132 * 0.5)) - (float)(v112 * 10.0);
  if ( (v113 & 0xFF000000) != 0 )
  {
    v115 = *(_QWORD *)(v110 + 56);
    v117 = *(__m128 *)(v110 + 136);
    return (float *)sub_1E5DCDFF2D0(
                      *(_QWORD *)(v115 + 8),
                      (int *)v110,
                      *(float *)(v115 + 16),
                      (float *)&fPending,
                      v113,
                      v117.m128_f32,
                      (unsigned __int8 *)"",
                      (unsigned __int64)"",
                      0.0,
                      0);
  }
  return result;
}

