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
  int v11; // xmm11_4
  int v12; // xmm12_4
  int v13; // xmm13_4
  float v14; // xmm8_4
  float v15; // xmm0_4
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  float v19; // xmm6_4
  float v20; // xmm7_4
  __m128 v21; // xmm1
  __int64 v22; // rax
  __m128 v23; // xmm1
  float v24; // xmm2_4
  __m128 v25; // xmm10
  float v26; // xmm8_4
  float v27; // xmm7_4
  float v28; // xmm6_4
  __m128 v29; // xmm1
  __m128 v30; // xmm11
  __m128 v31; // xmm2
  __m128 v32; // xmm1
  __m128 v33; // xmm4
  bool v34; // r15
  bool v35; // si
  bool v36; // di
  bool v37; // r12
  bool v38; // r14
  void *v39; // rcx
  int v40; // ebx
  char v41; // r14
  void *v42; // rcx
  char v43; // di
  void *v44; // rcx
  unsigned __int64 v45; // [rsp+38h] [rbp-D0h] BYREF
  float v46; // [rsp+40h] [rbp-C8h]
  float v47; // [rsp+48h] [rbp-C0h]
  float v48; // [rsp+4Ch] [rbp-BCh]
  __int64 v49; // [rsp+50h] [rbp-B8h]
  __int64 v50; // [rsp+58h] [rbp-B0h]
  __int64 v51; // [rsp+60h] [rbp-A8h]
  __int64 v52; // [rsp+68h] [rbp-A0h]
  int v53; // [rsp+70h] [rbp-98h]
  __int16 v54; // [rsp+80h] [rbp-88h]
  __int128 v55; // [rsp+88h] [rbp-80h] BYREF
  __int128 v56; // [rsp+98h] [rbp-70h]
  __int64 v57; // [rsp+A8h] [rbp-60h]
  int v58; // [rsp+B0h] [rbp-58h]
  float v59; // [rsp+B4h] [rbp-54h]
  __int64 v60; // [rsp+B8h] [rbp-50h]
  int v61; // [rsp+C0h] [rbp-48h]
  __int16 v62; // [rsp+D0h] [rbp-38h]
  __int128 v63; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  unsigned __int64 v65; // [rsp+118h] [rbp+10h] BYREF
  int v66; // [rsp+120h] [rbp+18h]
  _QWORD v67[3]; // [rsp+128h] [rbp+20h] BYREF
  int v68; // [rsp+140h] [rbp+38h]
  __int128 v69; // [rsp+148h] [rbp+40h] BYREF
  __int128 v70; // [rsp+158h] [rbp+50h]
  __int64 v71; // [rsp+168h] [rbp+60h]
  int v72; // [rsp+170h] [rbp+68h]
  __int64 v73; // [rsp+178h] [rbp+70h]
  int v74; // [rsp+180h] [rbp+78h]
  __int16 v75; // [rsp+190h] [rbp+88h]
  _OWORD v76[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v77; // [rsp+1D8h] [rbp+D0h]
  int v78; // [rsp+1E8h] [rbp+E0h]
  _OWORD v79[2]; // [rsp+228h] [rbp+120h] BYREF
  int v80; // [rsp+248h] [rbp+140h]
  int v81; // [rsp+258h] [rbp+150h]
  _OWORD v82[2]; // [rsp+298h] [rbp+190h] BYREF
  int v83; // [rsp+2B8h] [rbp+1B0h]
  int v84; // [rsp+2C8h] [rbp+1C0h]
  _OWORD v85[2]; // [rsp+308h] [rbp+200h] BYREF
  int v86; // [rsp+328h] [rbp+220h]
  int v87; // [rsp+338h] [rbp+230h]
  _OWORD v88[2]; // [rsp+378h] [rbp+270h] BYREF
  int v89; // [rsp+398h] [rbp+290h]
  int v90; // [rsp+3A8h] [rbp+2A0h]
  _OWORD v91[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  int v92; // [rsp+408h] [rbp+300h]
  int v93; // [rsp+418h] [rbp+310h]
  _OWORD v94[2]; // [rsp+458h] [rbp+350h] BYREF
  int v95; // [rsp+478h] [rbp+370h]
  int v96; // [rsp+488h] [rbp+380h]
  _OWORD v97[2]; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v98; // [rsp+4E8h] [rbp+3E0h]
  int v99; // [rsp+4F8h] [rbp+3F0h]
  _OWORD v100[2]; // [rsp+538h] [rbp+430h] BYREF
  int v101; // [rsp+558h] [rbp+450h]
  int v102; // [rsp+568h] [rbp+460h]
  _OWORD v103[2]; // [rsp+5A8h] [rbp+4A0h] BYREF
  int v104; // [rsp+5C8h] [rbp+4C0h]
  int v105; // [rsp+5D8h] [rbp+4D0h]
  _OWORD v106[2]; // [rsp+618h] [rbp+510h] BYREF
  int v107; // [rsp+638h] [rbp+530h]
  int v108; // [rsp+648h] [rbp+540h]
  _OWORD v109[2]; // [rsp+688h] [rbp+580h] BYREF
  int v110; // [rsp+6A8h] [rbp+5A0h]
  int v111; // [rsp+6B8h] [rbp+5B0h]
  _OWORD v112[2]; // [rsp+6F8h] [rbp+5F0h] BYREF
  int v113; // [rsp+718h] [rbp+610h]
  int v114; // [rsp+728h] [rbp+620h]

  if ( !a1 )
    return 0xFFFFFFFFLL;
  sub_1E5DCDAF210(&xmmword_1E5DD769B60);
  v65 = *(_QWORD *)a2;
  if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
  {
    v69 = 0;
    v70 = 0;
    LODWORD(v71) = 0;
    *(_QWORD *)&v63 = &CTraceFilter::`vftable';
    si128.m128i_i32[2] = 0;
    *((_QWORD *)&v63 + 1) = a1;
    v57 = 0;
    v58 = 0;
    v60 = 0;
    v61 = 0;
    v8 = a2[2];
    v9 = *(float *)&v65;
    *(_QWORD *)&v55 = v65;
    v10 = *((float *)&v65 + 1);
    *((float *)&v55 + 2) = v8 + 40.0;
    *(float *)&v56 = *(float *)&v65 - *(float *)&v65;
    *((float *)&v56 + 1) = v10 - v10;
    *((float *)&v56 + 2) = (float)(v8 - 1000.0) - (float)(v8 + 40.0);
    v62 = 257;
    (*(void (__fastcall **)(__int64, __int128 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
      qword_1E5DD3EA898,
      &v55,
      33570827,
      &v63,
      &v69);
    v11 = DWORD1(v70);
    v12 = v70;
    v13 = HIDWORD(v69);
    v14 = (float)((float)((float)(v9 - *((float *)&v69 + 3)) * (float)(v9 - *((float *)&v69 + 3)))
                + (float)((float)(v10 - *(float *)&v70) * (float)(v10 - *(float *)&v70)))
        + (float)((float)(v8 - *((float *)&v70 + 1)) * (float)(v8 - *((float *)&v70 + 1)));
    if ( v14 < 0.0 )
      v15 = sqrtf(v14);
    else
      v15 = fsqrt(v14);
    DWORD1(xmmword_1E5DD769B90) = v13;
    DWORD2(xmmword_1E5DD769B90) = v12;
    HIDWORD(xmmword_1E5DD769B90) = v11;
    v7 = (int)(float)((float)((float)((float)(v15 - 40.0) * 0.341019) - (float)(powf(v15, 2.0) * 0.00012894299)) - 65.806);
  }
  else
  {
    v7 = -1;
  }
  v16 = sub_1E5DCC06CB0((__int64)a1, (__int64)"m_iHealth");
  if ( v16 )
    v17 = *(_DWORD *)((char *)a1 + v16);
  else
    v17 = 0;
  if ( v7 > v17 )
    return 4;
  v18 = sub_1E5DCC06CB0((__int64)a1, (__int64)"m_vecMins");
  if ( v18 )
  {
    v21 = (__m128)*(unsigned __int64 *)((char *)a1 + v18);
    v66 = *(_DWORD *)((char *)a1 + v18 + 8);
    v20 = _mm_shuffle_ps(v21, v21, 85).m128_f32[0];
    v65 = v21.m128_u64[0];
    v19 = v21.m128_f32[0];
  }
  else
  {
    v19 = 0.0;
    v20 = 0.0;
  }
  v22 = sub_1E5DCC06CB0((__int64)a1, (__int64)"m_vecMaxs");
  if ( v22 )
  {
    v23 = (__m128)*(unsigned __int64 *)((char *)a1 + v22);
    v66 = *(_DWORD *)((char *)a1 + v22 + 8);
    v24 = _mm_shuffle_ps(v23, v23, 85).m128_f32[0];
    v65 = v23.m128_u64[0];
  }
  else
  {
    v23.m128_i32[0] = 0;
    v24 = 0.0;
  }
  v25 = (__m128)0x41840000u;
  v25.m128_f32[0] = fminf(16.5, (float)(v23.m128_f32[0] - v19) * 0.5);
  v26 = fminf(16.5, (float)(v24 - v20) * 0.5);
  v27 = *((float *)&xmmword_1E5DD769B90 + 3) + a1[3626];
  *(_QWORD *)&v63 = &CTraceFilter::`vftable';
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v63 + 1) = a1;
  v55 = 0;
  v56 = 0;
  LODWORD(v57) = 0;
  v28 = *a2;
  v29 = (__m128)*(unsigned int *)a2;
  v29.m128_f32[0] = v29.m128_f32[0] + 0.0;
  v30 = (__m128)*((unsigned int *)a2 + 1);
  v31 = v30;
  v31.m128_f32[0] = v30.m128_f32[0] + 0.0;
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  v45 = _mm_unpacklo_ps(v29, v31).m128_u64[0];
  v46 = v27 + 5.0;
  v47 = (float)(v28 - 0.0) - v29.m128_f32[0];
  v48 = (float)(v30.m128_f32[0] - 0.0) - (float)(v30.m128_f32[0] + 0.0);
  *(float *)&v49 = (float)(v27 - 30.0) - (float)(v27 + 5.0);
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    &v63,
    &v55);
  if ( v59 < 1.0 && *(float *)&v57 < 0.70099998 )
    return 0;
  qword_1E5DD769B88 = __PAIR64__(v30.m128_u32[0], LODWORD(v28));
  *(float *)&xmmword_1E5DD769B90 = v27;
  memset(v79, 0, sizeof(v79));
  v80 = 0;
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
  memset(v76, 0, sizeof(v76));
  v77 = 0;
  v67[0] = &CTraceFilter::`vftable';
  v68 = 0;
  v67[1] = a1;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v32 = v25;
  v32.m128_f32[0] = v25.m128_f32[0] + v28;
  *(_QWORD *)&v69 = _mm_unpacklo_ps(v32, v30).m128_u64[0];
  *((float *)&v69 + 2) = v27;
  *(float *)&v70 = (float)(v28 - v25.m128_f32[0]) - (float)(v25.m128_f32[0] + v28);
  *((float *)&v70 + 1) = v30.m128_f32[0] - v30.m128_f32[0];
  *((float *)&v70 + 2) = v27 - v27;
  v75 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v69,
    33636363,
    v67,
    v79);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  LODWORD(v55) = qword_1E5DD769B88;
  *((float *)&v55 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  DWORD2(v55) = xmmword_1E5DD769B90;
  *(float *)&v56 = *(float *)&v55 - *(float *)&v55;
  *((float *)&v56 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26)
                       - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v82);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  *(float *)&v45 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v45 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  v46 = *(float *)&xmmword_1E5DD769B90;
  v47 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
      - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v48 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26) - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v49 = v46 - v46;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v85);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  *(float *)&v55 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v55 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v26;
  DWORD2(v55) = xmmword_1E5DD769B90;
  *(float *)&v56 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
                 - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v56 + 1) = (float)(v26 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v26);
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v88);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  *(float *)&v45 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  HIDWORD(v45) = HIDWORD(qword_1E5DD769B88);
  v46 = *(float *)&xmmword_1E5DD769B90 + 18.0;
  v47 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
      - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v48 = *((float *)&v45 + 1) - *((float *)&v45 + 1);
  *(float *)&v49 = v46 - v46;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v91);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  LODWORD(v55) = qword_1E5DD769B88;
  *((float *)&v55 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  *((float *)&v55 + 2) = *(float *)&xmmword_1E5DD769B90 + 18.0;
  *(float *)&v56 = *(float *)&v55 - *(float *)&v55;
  *((float *)&v56 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26)
                       - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v94);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  *(float *)&v45 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v45 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  v46 = *(float *)&xmmword_1E5DD769B90 + 18.0;
  v47 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
      - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v48 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26) - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v49 = v46 - v46;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v97);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  *(float *)&v55 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v55 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v26;
  *((float *)&v55 + 2) = *(float *)&xmmword_1E5DD769B90 + 18.0;
  *(float *)&v56 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
                 - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v56 + 1) = (float)(v26 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v26);
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v100);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  *(float *)&v45 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  HIDWORD(v45) = HIDWORD(qword_1E5DD769B88);
  v46 = *(float *)&xmmword_1E5DD769B90 + 54.0;
  v47 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
      - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v48 = *((float *)&v45 + 1) - *((float *)&v45 + 1);
  *(float *)&v49 = v46 - v46;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v103);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  LODWORD(v55) = qword_1E5DD769B88;
  *((float *)&v55 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  *((float *)&v55 + 2) = *(float *)&xmmword_1E5DD769B90 + 54.0;
  *(float *)&v56 = *(float *)&v55 - *(float *)&v55;
  *((float *)&v56 + 1) = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26)
                       - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v106);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  *(float *)&v45 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v45 + 1) = v26 + *((float *)&qword_1E5DD769B88 + 1);
  v46 = *(float *)&xmmword_1E5DD769B90 + 54.0;
  v47 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
      - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  v48 = (float)(*((float *)&qword_1E5DD769B88 + 1) - v26) - (float)(v26 + *((float *)&qword_1E5DD769B88 + 1));
  *(float *)&v49 = v46 - v46;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v109);
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  *(float *)&v55 = v25.m128_f32[0] + *(float *)&qword_1E5DD769B88;
  *((float *)&v55 + 1) = *((float *)&qword_1E5DD769B88 + 1) - v26;
  *((float *)&v55 + 2) = *(float *)&xmmword_1E5DD769B90 + 54.0;
  *(float *)&v56 = (float)(*(float *)&qword_1E5DD769B88 - v25.m128_f32[0])
                 - (float)(v25.m128_f32[0] + *(float *)&qword_1E5DD769B88);
  *((float *)&v56 + 1) = (float)(v26 + *((float *)&qword_1E5DD769B88 + 1))
                       - (float)(*((float *)&qword_1E5DD769B88 + 1) - v26);
  *((float *)&v56 + 2) = *((float *)&v55 + 2) - *((float *)&v55 + 2);
  v62 = 257;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v55,
    33636363,
    v67,
    v112);
  v50 = 0;
  LODWORD(v51) = 0;
  v52 = 0;
  v53 = 0;
  v33 = (__m128)*(unsigned __int64 *)a3;
  v45 = qword_1E5DD769B88;
  v46 = *(float *)&xmmword_1E5DD769B90;
  v47 = v33.m128_f32[0] - *(float *)&qword_1E5DD769B88;
  v65 = v33.m128_u64[0];
  v48 = _mm_shuffle_ps(v33, v33, 85).m128_f32[0] - *((float *)&qword_1E5DD769B88 + 1);
  *(float *)&v49 = a3[2] - *(float *)&xmmword_1E5DD769B90;
  v54 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v45,
    33636363,
    v67,
    v76);
  byte_1E5DD769BFC = v78 != 0;
  v34 = !v81 && !v84 && !v87 && !v90;
  v35 = !v93 && !v96 && !v99 && !v102;
  v36 = !v105 && !v108 && !v111 && !v114;
  v37 = v27 > (float)(a3[2] + 36.0);
  v63 = 0;
  si128 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v63, "misc_pathfinder_jump");
  v38 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v65, &v63) + 48LL) && v37 && v36;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v39 = (void *)v63;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v39 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v39 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v39);
  }
  v40 = 0;
  if ( v38 )
    return 0;
  if ( v37
    && v36
    && (v63 = 0,
        si128 = 0,
        *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u),
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0),
        strcpy((char *)v63, "misc_pathfinder_jump"),
        v40 = 2,
        *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v65, &v63) + 48LL)) )
  {
    v41 = 1;
  }
  else
  {
    v41 = 0;
    if ( !v40 )
      goto LABEL_61;
  }
  LOBYTE(v40) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v42 = (void *)v63;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v42 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v42 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v42);
  }
  if ( v41 )
    return 2;
LABEL_61:
  if ( !v34 || !v35 )
    goto LABEL_67;
  if ( v36 )
    return 1;
  v63 = 0;
  si128 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v63, "misc_pathfinder_crouch");
  LOBYTE(v40) = v40 | 4;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v65, &v63) + 48LL) )
    v43 = 1;
  else
LABEL_67:
    v43 = 0;
  if ( (v40 & 4) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v44 = (void *)v63;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v44 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v44 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v44);
  }
  return v43 != 0 ? 3 : 0;
}

