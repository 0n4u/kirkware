// RVA 0x1a2400  size 4562 B  kind function
// class -
// symbol sub_1E5DCDA2400  category cheat
// body is Hex-Rays output, unmodified: 001a2400.c
// RVA 0x1A2400  EA 0x1E5DCDA2400  size 4562
// name sub_1E5DCDA2400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA2400(float *a1, float *a2, float *a3)
{
  int v7; // edi
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10; // xmm6_4
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // xmm11_4
  int v15; // xmm12_4
  int v16; // xmm13_4
  float v17; // xmm8_4
  double v18; // xmm0_8
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  float v22; // xmm6_4
  float v23; // xmm7_4
  __m128 v24; // xmm1
  __int64 v25; // rax
  __m128 v26; // xmm1
  float v27; // xmm2_4
  __m128 v28; // xmm10
  float v29; // xmm8_4
  float v30; // xmm7_4
  float v31; // xmm6_4
  __m128 v32; // xmm1
  __m128 v33; // xmm11
  __m128 v34; // xmm2
  __m128 v35; // xmm1
  __m128 v36; // xmm4
  bool v37; // r15
  bool v38; // si
  bool v39; // di
  bool v40; // r12
  bool v41; // r14
  void *v42; // rcx
  int v43; // ebx
  char v44; // r14
  void *v45; // rcx
  char v46; // di
  void *v47; // rcx
  unsigned __int64 v48; // [rsp+38h] [rbp-D0h] BYREF
  float v49; // [rsp+40h] [rbp-C8h]
  float v50; // [rsp+48h] [rbp-C0h]
  float v51; // [rsp+4Ch] [rbp-BCh]
  __int64 v52; // [rsp+50h] [rbp-B8h]
  __int64 v53; // [rsp+58h] [rbp-B0h]
  __int64 v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h]
  int v56; // [rsp+70h] [rbp-98h]
  __int16 v57; // [rsp+80h] [rbp-88h]
  __int128 v58; // [rsp+88h] [rbp-80h] BYREF
  __int128 v59; // [rsp+98h] [rbp-70h]
  __int64 v60; // [rsp+A8h] [rbp-60h]
  int v61; // [rsp+B0h] [rbp-58h]
  float v62; // [rsp+B4h] [rbp-54h]
  __int64 v63; // [rsp+B8h] [rbp-50h]
  int v64; // [rsp+C0h] [rbp-48h]
  __int16 v65; // [rsp+D0h] [rbp-38h]
  __int128 v66; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  unsigned __int64 v68; // [rsp+118h] [rbp+10h] BYREF
  int v69; // [rsp+120h] [rbp+18h]
  _QWORD v70[3]; // [rsp+128h] [rbp+20h] BYREF
  int v71; // [rsp+140h] [rbp+38h]
  __int128 v72; // [rsp+148h] [rbp+40h] BYREF
  __int128 v73; // [rsp+158h] [rbp+50h]
  __int64 v74; // [rsp+168h] [rbp+60h]
  int v75; // [rsp+170h] [rbp+68h]
  __int64 v76; // [rsp+178h] [rbp+70h]
  int v77; // [rsp+180h] [rbp+78h]
  __int16 v78; // [rsp+190h] [rbp+88h]
  _OWORD v79[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v80; // [rsp+1D8h] [rbp+D0h]
  int v81; // [rsp+1E8h] [rbp+E0h]
  _OWORD v82[2]; // [rsp+228h] [rbp+120h] BYREF
  int v83; // [rsp+248h] [rbp+140h]
  int v84; // [rsp+258h] [rbp+150h]
  _OWORD v85[2]; // [rsp+298h] [rbp+190h] BYREF
  int v86; // [rsp+2B8h] [rbp+1B0h]
  int v87; // [rsp+2C8h] [rbp+1C0h]
  _OWORD v88[2]; // [rsp+308h] [rbp+200h] BYREF
  int v89; // [rsp+328h] [rbp+220h]
  int v90; // [rsp+338h] [rbp+230h]
  _OWORD v91[2]; // [rsp+378h] [rbp+270h] BYREF
  int v92; // [rsp+398h] [rbp+290h]
  int v93; // [rsp+3A8h] [rbp+2A0h]
  _OWORD v94[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  int v95; // [rsp+408h] [rbp+300h]
  int v96; // [rsp+418h] [rbp+310h]
  _OWORD v97[2]; // [rsp+458h] [rbp+350h] BYREF
  int v98; // [rsp+478h] [rbp+370h]
  int v99; // [rsp+488h] [rbp+380h]
  _OWORD v100[2]; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v101; // [rsp+4E8h] [rbp+3E0h]
  int v102; // [rsp+4F8h] [rbp+3F0h]
  _OWORD v103[2]; // [rsp+538h] [rbp+430h] BYREF
  int v104; // [rsp+558h] [rbp+450h]
  int v105; // [rsp+568h] [rbp+460h]
  _OWORD v106[2]; // [rsp+5A8h] [rbp+4A0h] BYREF
  int v107; // [rsp+5C8h] [rbp+4C0h]
  int v108; // [rsp+5D8h] [rbp+4D0h]
  _OWORD v109[2]; // [rsp+618h] [rbp+510h] BYREF
  int v110; // [rsp+638h] [rbp+530h]
  int v111; // [rsp+648h] [rbp+540h]
  _OWORD v112[2]; // [rsp+688h] [rbp+580h] BYREF
  int v113; // [rsp+6A8h] [rbp+5A0h]
  int v114; // [rsp+6B8h] [rbp+5B0h]
  _OWORD v115[2]; // [rsp+6F8h] [rbp+5F0h] BYREF
  int v116; // [rsp+718h] [rbp+610h]
  int v117; // [rsp+728h] [rbp+620h]

  if ( !a1 )
    return 0xFFFFFFFFLL;
  sub_1E5DCDAF210(&xmmword_1E5DD769B60);
  v68 = *(_QWORD *)a2;
  if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
  {
    v72 = 0;
    v73 = 0;
    LODWORD(v74) = 0;
    *(_QWORD *)&v66 = CTraceFilter::vtable;
    si128.m128i_i32[2] = 0;
    *((_QWORD *)&v66 + 1) = a1;
    v60 = 0;
    v61 = 0;
    v63 = 0;
    v64 = 0;
    v8 = a2[2];
    v9 = *(float *)&v68;
    *(_QWORD *)&v58 = v68;
    v10 = *((float *)&v68 + 1);
    *((float *)&v58 + 2) = v8 + 40.0;
    *(float *)&v59 = *(float *)&v68 - *(float *)&v68;
    *((float *)&v59 + 1) = v10 - v10;
    *((float *)&v59 + 2) = (float)(v8 - 1000.0) - (float)(v8 + 40.0);
    v65 = 257;
    (*(void (__fastcall **)(__int64, __int128 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
      qword_1E5DD3EA898,
      &v58,
      33570827,
      &v66,
      &v72);
    v14 = DWORD1(v73);
    v15 = v73;
    v16 = HIDWORD(v72);
    v17 = (float)((float)((float)(v9 - *((float *)&v72 + 3)) * (float)(v9 - *((float *)&v72 + 3)))
                + (float)((float)(v10 - *(float *)&v73) * (float)(v10 - *(float *)&v73)))
        + (float)((float)(v8 - *((float *)&v73 + 1)) * (float)(v8 - *((float *)&v73 + 1)));
    if ( v17 < 0.0 )
      v18 = sub_1E5DD1695E0(v12);
    else
      *(float *)&v18 = fsqrt(v17);
    DWORD1(xmmword_1E5DD769B90) = v16;
    DWORD2(xmmword_1E5DD769B90) = v15;
    HIDWORD(xmmword_1E5DD769B90) = v14;
    v7 = (int)(float)((float)((float)((float)(*(float *)&v18 - 40.0) * 0.341019)
                            - (float)(sub_1E5DD168060(v12, v11, v13) * 0.00012894299))
                    - 65.806);
  }
  else
  {
    v7 = -1;
  }
  v19 = LookupNetvarOffset((__int64)a1, (__int64)"m_iHealth");
  if ( v19 )
    v20 = *(_DWORD *)((char *)a1 + v19);
  else
    v20 = 0;
  if ( v7 > v20 )
    return 4;
  v21 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMins");
  if ( v21 )
  {
    v24 = (__m128)*(unsigned __int64 *)((char *)a1 + v21);
    v69 = *(_DWORD *)((char *)a1 + v21 + 8);
    v23 = _mm_shuffle_ps(v24, v24, 85).m128_f32[0];
    v68 = v24.m128_u64[0];
    v22 = v24.m128_f32[0];
  }
  else
  {
    v22 = 0.0;
    v23 = 0.0;
  }
  v25 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMaxs");
  if ( v25 )
  {
    v26 = (__m128)*(unsigned __int64 *)((char *)a1 + v25);
    v69 = *(_DWORD *)((char *)a1 + v25 + 8);
    v27 = _mm_shuffle_ps(v26, v26, 85).m128_f32[0];
    v68 = v26.m128_u64[0];
  }
  else
  {
    v26.m128_i32[0] = 0;
    v27 = 0.0;
  }
  v28 = (__m128)0x41840000u;
  v28.m128_f32[0] = fminf(16.5, (float)(v26.m128_f32[0] - v22) * 0.5);
  v29 = fminf(16.5, (float)(v27 - v23) * 0.5);
  v30 = *((float *)&xmmword_1E5DD769B90 + 3) + a1[3626];
  *(_QWORD *)&v66 = CTraceFilter::vtable;
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v66 + 1) = a1;
  v58 = 0;
  v59 = 0;
  LODWORD(v60) = 0;
  v31 = *a2;
  v32 = (__m128)*(unsigned int *)a2;
  v32.m128_f32[0] = v32.m128_f32[0] + 0.0;
  v33 = (__m128)*((unsigned int *)a2 + 1);
  v34 = v33;
  v34.m128_f32[0] = v33.m128_f32[0] + 0.0;
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  v48 = _mm_unpacklo_ps(v32, v34).m128_u64[0];
  v49 = v30 + 5.0;
  v50 = (float)(v31 - 0.0) - v32.m128_f32[0];
  v51 = (float)(v33.m128_f32[0] - 0.0) - (float)(v33.m128_f32[0] + 0.0);
  *(float *)&v52 = (float)(v30 - 30.0) - (float)(v30 + 5.0);
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    &v66,
    &v58);
  if ( v62 < 1.0 && *(float *)&v60 < 0.70099998 )
    return 0;
  qword_1E5DD769B88 = __PAIR64__(v33.m128_u32[0], LODWORD(v31));
  *(float *)&xmmword_1E5DD769B90 = v30;
  memset(v82, 0, sizeof(v82));
  v83 = 0;
  memset(v85, 0, sizeof(v85));
  v86 = 0;
  memset(v88, 0, sizeof(v88));
  v89 = 0;
  memset(v91, 0, sizeof(v91));
  v92 = 0;
  memset(v94, 0, sizeof(v94));
  v95 = 0;
  memset(v97, 0, sizeof(v97));
  v98 = 0;
  memset(v100, 0, sizeof(v100));
  v101 = 0;
  memset(v103, 0, sizeof(v103));
  v104 = 0;
  memset(v106, 0, sizeof(v106));
  v107 = 0;
  memset(v109, 0, sizeof(v109));
  v110 = 0;
  memset(v112, 0, sizeof(v112));
  v113 = 0;
  memset(v115, 0, sizeof(v115));
  v116 = 0;
  memset(v79, 0, sizeof(v79));
  v80 = 0;
  v70[0] = CTraceFilter::vtable;
  v71 = 0;
  v70[1] = a1;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v35 = v28;
  v35.m128_f32[0] = v28.m128_f32[0] + v31;
  *(_QWORD *)&v72 = _mm_unpacklo_ps(v35, v33).m128_u64[0];
  *((float *)&v72 + 2) = v30;
  *(float *)&v73 = (float)(v31 - v28.m128_f32[0]) - (float)(v28.m128_f32[0] + v31);
  *((float *)&v73 + 1) = v33.m128_f32[0] - v33.m128_f32[0];
  *((float *)&v73 + 2) = v30 - v30;
  v78 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v72,
    33636363,
    v70,
    v82);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  LODWORD(v58) = qword_1E5DD769B88;
  *((float *)&v58 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  DWORD2(v58) = xmmword_1E5DD769B90;
  *(float *)&v59 = *(float *)&v58 - *(float *)&v58;
  *((float *)&v59 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29)
                       - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v85);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  *(float *)&v48 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v48 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  v49 = *(float *)&xmmword_1E5DD769B90;
  v50 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
      - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v51 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29) - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v52 = v49 - v49;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v88);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  *(float *)&v58 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v58 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v29;
  DWORD2(v58) = xmmword_1E5DD769B90;
  *(float *)&v59 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
                 - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v59 + 1) = (float)(v29 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v29);
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v91);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  *(float *)&v48 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  HIDWORD(v48) = HIDWORD(qword_1E5DD769B88);
  v49 = *(float *)&xmmword_1E5DD769B90 + 18.0;
  v50 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
      - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v51 = *((float *)&v48 + 1) - *((float *)&v48 + 1);
  *(float *)&v52 = v49 - v49;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v94);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  LODWORD(v58) = qword_1E5DD769B88;
  *((float *)&v58 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  *((float *)&v58 + 2) = *(float *)&xmmword_1E5DD769B90 + 18.0;
  *(float *)&v59 = *(float *)&v58 - *(float *)&v58;
  *((float *)&v59 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29)
                       - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v97);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  *(float *)&v48 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v48 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  v49 = *(float *)&xmmword_1E5DD769B90 + 18.0;
  v50 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
      - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v51 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29) - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v52 = v49 - v49;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v100);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  *(float *)&v58 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v58 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v29;
  *((float *)&v58 + 2) = *(float *)&xmmword_1E5DD769B90 + 18.0;
  *(float *)&v59 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
                 - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v59 + 1) = (float)(v29 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v29);
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v103);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  *(float *)&v48 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  HIDWORD(v48) = HIDWORD(qword_1E5DD769B88);
  v49 = *(float *)&xmmword_1E5DD769B90 + 54.0;
  v50 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
      - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v51 = *((float *)&v48 + 1) - *((float *)&v48 + 1);
  *(float *)&v52 = v49 - v49;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v106);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  LODWORD(v58) = qword_1E5DD769B88;
  *((float *)&v58 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  *((float *)&v58 + 2) = *(float *)&xmmword_1E5DD769B90 + 54.0;
  *(float *)&v59 = *(float *)&v58 - *(float *)&v58;
  *((float *)&v59 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29)
                       - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v109);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  *(float *)&v48 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v48 + 1) = v29 + *((float *)&qword_1E5DD769B88 + 1);
  v49 = *(float *)&xmmword_1E5DD769B90 + 54.0;
  v50 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
      - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v51 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v29) - (float)(v29 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v52 = v49 - v49;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v112);
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  *(float *)&v58 = v28.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v58 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v29;
  *((float *)&v58 + 2) = *(float *)&xmmword_1E5DD769B90 + 54.0;
  *(float *)&v59 = (float)(*(float *)&qword_1E5DD769B88 - v28.m128_f32[0])
                 - (float)(v28.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v59 + 1) = (float)(v29 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v29);
  *((float *)&v59 + 2) = *((float *)&v58 + 2) - *((float *)&v58 + 2);
  v65 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    33636363,
    v70,
    v115);
  v53 = 0;
  LODWORD(v54) = 0;
  v55 = 0;
  v56 = 0;
  v36 = (__m128)*(unsigned __int64 *)a3;
  v48 = qword_1E5DD769B88;
  v49 = *(float *)&xmmword_1E5DD769B90;
  v50 = v36.m128_f32[0] - *(float *)&qword_1E5DD769B88;
  v68 = v36.m128_u64[0];
  v51 = _mm_shuffle_ps(v36, v36, 85).m128_f32[0] - *((float *)&qword_1E5DD769B88 + 1);
  *(float *)&v52 = a3[2] - *(float *)&xmmword_1E5DD769B90;
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    33636363,
    v70,
    v79);
  byte_1E5DD769BFC = v81 != 0;
  v37 = !v84 && !v87 && !v90 && !v93;
  v38 = !v96 && !v99 && !v102 && !v105;
  v39 = !v108 && !v111 && !v114 && !v117;
  v40 = v30 > (float)(a3[2] + 36.0);
  v66 = 0;
  si128 = 0;
  *(_QWORD *)&v66 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v66, "misc_pathfinder_jump");
  v41 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v68, &v66) + 48LL) && v40 && v39;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v42 = (void *)v66;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v42 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v42 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v42);
  }
  v43 = 0;
  if ( v41 )
    return 0;
  if ( v40
    && v39
    && (v66 = 0,
        si128 = 0,
        *(_QWORD *)&v66 = operator_new(0x20u),
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0),
        strcpy((char *)v66, "misc_pathfinder_jump"),
        v43 = 2,
        *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v68, &v66) + 48LL)) )
  {
    v44 = 1;
  }
  else
  {
    v44 = 0;
    if ( !v43 )
      goto LABEL_61;
  }
  LOBYTE(v43) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v45 = (void *)v66;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v45 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v45 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v45);
  }
  if ( v44 )
    return 2;
LABEL_61:
  if ( !v37 || !v38 )
    goto LABEL_67;
  if ( v39 )
    return 1;
  v66 = 0;
  si128 = 0;
  *(_QWORD *)&v66 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v66, "misc_pathfinder_crouch");
  LOBYTE(v43) = v43 | 4;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v68, &v66) + 48LL) )
    v46 = 1;
  else
LABEL_67:
    v46 = 0;
  if ( (v43 & 4) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v47 = (void *)v66;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v47 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v47 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v47);
  }
  return v46 != 0 ? 3 : 0;
}

