// RVA 0x296E50  EA 0x1E5DCE96E50  size 6816
// name sub_1E5DCE96E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE96E50(__int64 a1)
{
  __int64 result; // rax
  char v3; // di
  void *v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 *v8; // rax
  void *v9; // rcx
  __m128i v10; // xmm11
  ULONGLONG TickCount64; // rax
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  int v15; // eax
  int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  char v20; // bl
  __int64 v21; // rax
  int v22; // eax
  __int64 *v23; // rax
  unsigned __int64 *v24; // rax
  unsigned __int64 *v25; // rax
  __int64 *v26; // rcx
  __int64 *v27; // rbx
  __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  __int128 *v32; // rdx
  _QWORD *v33; // rcx
  char v34; // bl
  __int64 *v35; // rax
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  __int128 *v38; // rdx
  _QWORD *v39; // rcx
  char v40; // bl
  __int64 *v41; // rax
  unsigned __int64 *v42; // rax
  unsigned __int64 *v43; // rax
  __int128 *v44; // rdx
  _QWORD *v45; // rcx
  char v46; // bl
  void *v47; // rcx
  __int64 v48; // rax
  const char *v49; // rax
  unsigned __int64 *v50; // rax
  __int128 v51; // xmm7
  __m128i v52; // xmm6
  __int128 *v53; // rdx
  __int64 v54; // r14
  __int64 v55; // r12
  __int128 *v56; // rax
  __int128 *v57; // rcx
  __int64 v58; // r15
  unsigned __int64 v59; // rbx
  __int128 *v60; // rsi
  __int128 *v61; // rdx
  unsigned __int64 *v62; // rax
  void *v63; // rcx
  unsigned __int8 *v64; // rax
  __int64 v65; // rbx
  float v66; // xmm0_4
  __m128 v67; // xmm7
  __m128 v68; // xmm6
  float v69; // xmm1_4
  __int64 v70; // rbx
  __int64 v71; // r10
  unsigned int v72; // eax
  __int64 v73; // r9
  __int64 v74; // rcx
  __m128 v75; // xmm5
  __m128 v76; // xmm4
  __m128 v77; // xmm3
  __m128 v78; // xmm2
  __int64 v79; // r10
  __int64 v80; // r8
  float *v81; // r10
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // r10
  __m128 v85; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v86; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v87; // [rsp+78h] [rbp-90h]
  __int128 v88; // [rsp+88h] [rbp-80h] BYREF
  __m128i v89; // [rsp+98h] [rbp-70h]
  __int128 v90; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v91; // [rsp+B8h] [rbp-50h]
  __int128 v92; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v93; // [rsp+D8h] [rbp-30h]
  __int128 v94; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v95; // [rsp+F8h] [rbp-10h]
  __int128 v96; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h]
  __int128 v98; // [rsp+128h] [rbp+20h] BYREF
  __int128 v99; // [rsp+138h] [rbp+30h]
  __m128i v100; // [rsp+148h] [rbp+40h] BYREF
  __int128 v101; // [rsp+158h] [rbp+50h] BYREF
  __int128 v102; // [rsp+168h] [rbp+60h]
  __int128 v103; // [rsp+178h] [rbp+70h] BYREF
  __m128i v104; // [rsp+188h] [rbp+80h]
  __int128 v105; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int64 v106; // [rsp+1A8h] [rbp+A0h]
  unsigned __int64 v107; // [rsp+1B0h] [rbp+A8h]
  __int128 v108; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v109; // [rsp+1C8h] [rbp+C0h]
  __int128 v110; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v111; // [rsp+1E8h] [rbp+E0h]
  __int128 v112; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int64 v113; // [rsp+208h] [rbp+100h]
  unsigned __int64 v114; // [rsp+210h] [rbp+108h]
  __int128 v115; // [rsp+218h] [rbp+110h] BYREF
  __int128 v116; // [rsp+228h] [rbp+120h]
  __int128 v117; // [rsp+238h] [rbp+130h] BYREF
  __int128 v118; // [rsp+248h] [rbp+140h]
  _OWORD v119[2]; // [rsp+258h] [rbp+150h] BYREF
  _OWORD v120[2]; // [rsp+278h] [rbp+170h] BYREF
  int v121; // [rsp+298h] [rbp+190h]
  unsigned __int64 v122[4]; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v123[4]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v124[4]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v125[4]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v126[4]; // [rsp+320h] [rbp+218h] BYREF
  __int64 v127[4]; // [rsp+340h] [rbp+238h] BYREF
  __int64 v128[5]; // [rsp+360h] [rbp+258h] BYREF
  _BYTE v129[16]; // [rsp+388h] [rbp+280h] BYREF
  _BYTE v130[8]; // [rsp+398h] [rbp+290h] BYREF
  _BYTE v131[376]; // [rsp+3A0h] [rbp+298h] BYREF
  unsigned __int64 v132; // [rsp+560h] [rbp+458h] BYREF
  __int64 v133; // [rsp+568h] [rbp+460h]
  __int64 v134; // [rsp+570h] [rbp+468h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v96, "menu_watermark");
  HIBYTE(v96) = 0;
  result = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v86, &v96);
  v3 = *(_BYTE *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v96;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v96 - 8);
      if ( (unsigned __int64)(v96 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_90;
      }
    }
    result = sub_1E5DD09C290(v4);
  }
  if ( v3 )
  {
    v85.m128_u64[0] = 0xAEEC6DF8E389A9F6uLL;
    v85.m128_u64[1] = 0x972C3BA9F9BAF6A8uLL;
    v100.m128i_i64[0] = 0xCB9F199D91EACC85uLL;
    v100.m128i_i64[1] = 0x972C3BCC9AD380DAuLL;
    v85 = _mm_xor_ps((__m128)_mm_load_si128(&v100), v85);
    v98 = 0;
    v99 = 0;
    v5 = -1;
    do
      ++v5;
    while ( v85.m128_i8[v5] );
    sub_1E5DCC0CA90((__int64 *)&v98, (__int64)&v85, v5);
    v85.m128_u64[0] = 0xCB9F19FFE486AFABuLL;
    v85.m128_u64[1] = 0x972C3BCC9AD380DAuLL;
    v100.m128i_i64[0] = 0xCB9F199D91EACC85uLL;
    v100.m128i_i64[1] = 0x972C3BCC9AD380DAuLL;
    v85 = _mm_xor_ps((__m128)_mm_load_si128(&v100), v85);
    v101 = 0;
    v102 = 0;
    v6 = -1;
    do
      ++v6;
    while ( v85.m128_i8[v6] );
    sub_1E5DCC0CA90((__int64 *)&v101, (__int64)&v85, v6);
    v103 = 0;
    v104 = 0;
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(a1 + v7) );
    sub_1E5DCC0CA90((__int64 *)&v103, a1, v7);
    v8 = sub_1E5DCC20E50((unsigned __int64 *)&v103, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
    v92 = 0;
    v93 = 0u;
    v92 = *(_OWORD *)v8;
    v93 = *((_OWORD *)v8 + 1);
    *(_BYTE *)v8 = 0;
    v8[2] = 0;
    v8[3] = 15;
    if ( v104.m128i_i64[1] <= 0xFuLL )
      goto LABEL_16;
    v9 = (void *)v103;
    if ( (unsigned __int64)(v104.m128i_i64[1] + 1) < 0x1000
      || (v9 = *(void **)(v103 - 8), (unsigned __int64)(v103 - (_QWORD)v9 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v9);
LABEL_16:
      v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v104 = v10;
      LOBYTE(v103) = 0;
      v96 = 0;
      si128.m128i_i64[0] = 0;
      v100.m128i_i64[0] = 15;
      si128.m128i_i64[1] = 15;
      LOBYTE(v96) = 0;
      v112 = 0;
      v113 = 0;
      v134 = 15;
      v114 = 15;
      LOBYTE(v112) = 0;
      v105 = 0;
      v106 = 0;
      v133 = 15;
      v107 = 15;
      LOBYTE(v105) = 0;
      v110 = 0;
      v111.m128i_i64[0] = 0;
      v111.m128i_i64[1] = 15;
      LOBYTE(v110) = 0;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 216LL))(qword_1E5DD3EA8A8) )
      {
        TickCount64 = GetTickCount64();
        if ( (TickCount64 & 0x8000000000000000uLL) != 0LL )
          v12 = (float)(int)(TickCount64 & 1 | (TickCount64 >> 1)) + (float)(int)(TickCount64 & 1 | (TickCount64 >> 1));
        else
          v12 = (float)(int)TickCount64;
        v13 = v12 / 1000.0;
        if ( (float)(v13 - *(float *)&dword_1E5DD76C730) >= 1.0 )
        {
          dword_1E5DD76C730 = LODWORD(v13);
          v14 = *(float *)(qword_1E5DD3EA8B8 + 8);
          if ( v14 <= 0.0 )
            v15 = 0;
          else
            v15 = (int)(float)(1.0 / v14);
          dword_1E5DD76C530 = v15;
          v16 = 0;
          v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
          if ( (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                 qword_1E5DD3EA8A0,
                 v17) )
          {
            v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
            if ( v18 )
              v16 = (int)(float)((*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, 0) * 1000.0);
          }
          dword_1E5DD76C21C = v16;
        }
        v88 = 0;
        v89 = 0;
        *(_QWORD *)&v88 = sub_1E5DCC108E0(0x20u);
        v89 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
        strcpy((char *)v88, "menu_watermark_extras");
        v19 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v86, &v88) + 48LL);
        LODWORD(v132) = 0;
        v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v19, (__int64)&v90, (unsigned __int8 *)&v132) + 20LL);
        if ( v89.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v88, (void *)v88, v89.m128i_i64[1]);
        v89 = v10;
        LOBYTE(v88) = 0;
        if ( v20 )
        {
          v21 = qword_1E5DD76C1B0;
          if ( (qword_1E5DD76C1B0
             || (v21 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                         qword_1E5DD3EA888,
                         "fps_max"),
                 (qword_1E5DD76C1B0 = v21) != 0))
            && (v22 = *(_DWORD *)(v21 + 88) ^ v21) != 0 )
          {
            v27 = sub_1E5DCC17160(v126, v22);
            v28 = sub_1E5DCC17160(v125, dword_1E5DD76C530);
            v29 = sub_1E5DCC20E50((unsigned __int64 *)v28, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
            v108 = 0;
            v109 = 0;
            v108 = *(_OWORD *)v29;
            v109 = *((__m128i *)v29 + 1);
            v29[3] = 15;
            *(_BYTE *)v29 = 0;
            v29[2] = 0;
            v30 = sub_1E5DCC2A7F0((unsigned __int64 *)&v108, (__int64)" / ", 3u);
            v119[0] = *(_OWORD *)v30;
            v119[1] = *((_OWORD *)v30 + 1);
            v30[3] = 15;
            *(_BYTE *)v30 = 0;
            v30[2] = 0;
            sub_1E5DCC62CC0(v122, (unsigned __int8)v132, v119, v27);
            v31 = sub_1E5DCC2A7F0(v122, (__int64)" fps", 4u);
            v90 = *(_OWORD *)v31;
            v91 = *((_OWORD *)v31 + 1);
            *(_BYTE *)v31 = 0;
            v31[2] = 0;
            v31[3] = 15;
            sub_1E5DCC1EB30((__int64)&v105, (__int64)&v90);
            sub_1E5DCC10CE0((__int64)&v90);
            sub_1E5DCC10CE0((__int64)v122);
            sub_1E5DCC10CE0((__int64)v119);
            sub_1E5DCC10CE0((__int64)&v108);
            sub_1E5DCC10CE0((__int64)v125);
            v26 = v126;
          }
          else
          {
            v23 = sub_1E5DCC17160(v124, dword_1E5DD76C530);
            v24 = sub_1E5DCC20E50((unsigned __int64 *)v23, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
            v115 = 0;
            v116 = 0;
            v115 = *(_OWORD *)v24;
            v116 = *((_OWORD *)v24 + 1);
            v24[3] = 15;
            *(_BYTE *)v24 = 0;
            v24[2] = 0;
            v25 = sub_1E5DCC2A7F0((unsigned __int64 *)&v115, (__int64)" fps", 4u);
            v90 = *(_OWORD *)v25;
            v91 = *((_OWORD *)v25 + 1);
            *(_BYTE *)v25 = 0;
            v25[2] = 0;
            v25[3] = 15;
            sub_1E5DCC1EB30((__int64)&v105, (__int64)&v90);
            sub_1E5DCC10CE0((__int64)&v90);
            sub_1E5DCC10CE0((__int64)&v115);
            v26 = v124;
          }
          sub_1E5DCC10CE0((__int64)v26);
          v32 = &v105;
          if ( v107 > 0xF )
            v32 = (__int128 *)v105;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v92, (__int64)v32, v106);
          v133 = v107;
        }
        v88 = 0;
        v89 = 0;
        *(_QWORD *)&v88 = sub_1E5DCC108E0(0x20u);
        v89 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
        strcpy((char *)v88, "menu_watermark_extras");
        v33 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v90, &v88) + 48LL);
        LODWORD(v132) = 1;
        v34 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v33, (__int64)&v86, (unsigned __int8 *)&v132) + 20LL);
        if ( v89.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v88, (void *)v88, v89.m128i_i64[1]);
        v89 = v10;
        LOBYTE(v88) = 0;
        if ( v34 )
        {
          v35 = sub_1E5DCC17160(v127, (int)(float)((float)(1.0 / (float)*(double *)(qword_1E5DD3EA8B8 + 40)) + 0.5));
          v36 = sub_1E5DCC20E50((unsigned __int64 *)v35, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
          v86 = 0;
          v87 = 0;
          v86 = *(__m128 *)v36;
          v87 = *((__m128i *)v36 + 1);
          v36[3] = 15;
          *(_BYTE *)v36 = 0;
          v36[2] = 0;
          v37 = sub_1E5DCC2A7F0((unsigned __int64 *)&v86, (__int64)" TPS", 4u);
          v90 = *(_OWORD *)v37;
          v91 = *((_OWORD *)v37 + 1);
          *(_BYTE *)v37 = 0;
          v37[2] = 0;
          v37[3] = 15;
          sub_1E5DCC1EB30((__int64)&v96, (__int64)&v90);
          if ( *((_QWORD *)&v91 + 1) > 0xFu )
            sub_1E5DCC11830((__int64)&v90, (void *)v90, *((__int64 *)&v91 + 1));
          if ( v87.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v86, (void *)v86.m128_u64[0], v87.m128i_i64[1]);
          v87 = v10;
          v86.m128_i8[0] = 0;
          sub_1E5DCC10CE0((__int64)v127);
          v38 = &v96;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v38 = (__int128 *)v96;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v92, (__int64)v38, si128.m128i_u64[0]);
          v100.m128i_i64[0] = si128.m128i_i64[1];
        }
        v108 = 0;
        v109 = 0;
        *(_QWORD *)&v108 = sub_1E5DCC108E0(0x20u);
        v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
        strcpy((char *)v108, "menu_watermark_extras");
        v39 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v90, &v108) + 48LL);
        LODWORD(v132) = 2;
        v40 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v39, (__int64)&v86, (unsigned __int8 *)&v132) + 20LL);
        sub_1E5DCC10CE0((__int64)&v108);
        if ( v40 )
        {
          v41 = sub_1E5DCC17160(v128, dword_1E5DD76C21C);
          v42 = sub_1E5DCC20E50((unsigned __int64 *)v41, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
          v117 = 0;
          v118 = 0;
          v117 = *(_OWORD *)v42;
          v118 = *((_OWORD *)v42 + 1);
          v42[3] = 15;
          *(_BYTE *)v42 = 0;
          v42[2] = 0;
          v43 = sub_1E5DCC2A7F0((unsigned __int64 *)&v117, (__int64)" ms", 3u);
          v90 = *(_OWORD *)v43;
          v91 = *((_OWORD *)v43 + 1);
          *(_BYTE *)v43 = 0;
          v43[2] = 0;
          v43[3] = 15;
          sub_1E5DCC1EB30((__int64)&v112, (__int64)&v90);
          if ( *((_QWORD *)&v91 + 1) > 0xFu )
            sub_1E5DCC11830((__int64)&v90, (void *)v90, *((__int64 *)&v91 + 1));
          sub_1E5DCC10CE0((__int64)&v117);
          sub_1E5DCC10CE0((__int64)v128);
          v44 = &v112;
          if ( v114 > 0xF )
            v44 = (__int128 *)v112;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v92, (__int64)v44, v113);
          v134 = v114;
        }
      }
      v103 = 0;
      v104 = 0;
      *(_QWORD *)&v103 = sub_1E5DCC108E0(0x20u);
      v104 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v103, "menu_watermark_extras");
      v45 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v90, &v103) + 48LL);
      LODWORD(v132) = 3;
      v46 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v45, (__int64)&v86, (unsigned __int8 *)&v132) + 20LL);
      if ( v104.m128i_i64[1] <= 0xFuLL )
      {
LABEL_59:
        if ( v46 )
        {
          v85.m128_u64[0] = sub_1E5DD0A2818() / 10000000;
          v48 = sub_1E5DD0D2CEC(&v85);
          v120[0] = *(_OWORD *)v48;
          v120[1] = *(_OWORD *)(v48 + 16);
          v121 = *(_DWORD *)(v48 + 32);
          sub_1E5DCC79690((__int64)v129, 1);
          *(_QWORD *)&v90 = v120;
          v49 = "%I:%M %p";
          *((_QWORD *)&v90 + 1) = "%I:%M %p";
          *(_QWORD *)&v91 = "%I:%M %p";
          do
            ++v49;
          while ( *v49 );
          *(_QWORD *)&v91 = v49;
          sub_1E5DCEE3500(v130, &v90);
          sub_1E5DCC39A80((__int64)v131, (__int64)v123);
          v50 = sub_1E5DCC20E50(v123, 0, (unsigned __int64)&unk_1E5DD27A6B0, 3u);
          v51 = *(_OWORD *)v50;
          v52 = *((__m128i *)v50 + 1);
          *(_BYTE *)v50 = 0;
          v50[2] = 0;
          v50[3] = 15;
          v110 = v51;
          v111 = v52;
          sub_1E5DCC10CE0((__int64)v123);
          v53 = &v110;
          if ( _mm_srli_si128(v52, 8).m128i_u64[0] > 0xF )
            v53 = (__int128 *)v51;
          sub_1E5DCC2A7F0((unsigned __int64 *)&v92, (__int64)v53, v52.m128i_u64[0]);
          sub_1E5DCC734C0((__int64)v129);
        }
        v54 = v99;
        v55 = v102;
        if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v99 >= (unsigned __int64)v102 )
        {
          v56 = &v98;
          if ( *((_QWORD *)&v99 + 1) > 0xFu )
            v56 = (__int128 *)v98;
          v132 = (unsigned __int64)v56;
          v57 = &v101;
          if ( *((_QWORD *)&v102 + 1) > 0xFu )
            v57 = (__int128 *)v101;
          v85.m128_u64[0] = (unsigned __int64)v57;
          v88 = 0;
          v89 = 0;
          v58 = v102 + v99;
          v59 = 15;
          v60 = &v88;
          if ( (_QWORD)v102 + (_QWORD)v99 > 0xFu )
          {
            v59 = v58 | 0xF;
            if ( (v58 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v59 < 0x16 )
                v59 = 22;
            }
            else
            {
              v59 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v60 = (__int128 *)sub_1E5DCC108E0(v59 + 1);
            *(_QWORD *)&v88 = v60;
            v56 = (__int128 *)v132;
          }
          v89.m128i_i64[0] = v55 + v54;
          v89.m128i_i64[1] = v59;
          sub_1E5DD16B4D0(v60, v56, v54);
          sub_1E5DD16B4D0((char *)v60 + v54, v85.m128_u64[0], v55);
          *((_BYTE *)v60 + v58) = 0;
          v61 = &v92;
          if ( *((_QWORD *)&v93 + 1) > 0xFu )
            v61 = (__int128 *)v92;
          v62 = sub_1E5DCC2A7F0((unsigned __int64 *)&v88, (__int64)v61, v93);
          v94 = 0;
          v95 = 0;
          v94 = *(_OWORD *)v62;
          v95 = *((_OWORD *)v62 + 1);
          *(_BYTE *)v62 = 0;
          v62[2] = 0;
          v62[3] = 15;
          if ( v89.m128i_i64[1] > 0xFuLL )
          {
            v63 = (void *)v88;
            if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
            {
              v63 = *(void **)(v88 - 8);
              if ( (unsigned __int64)(v88 - (_QWORD)v63 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v63);
          }
          v89 = v10;
          LOBYTE(v88) = 0;
          v64 = (unsigned __int8 *)&v94;
          if ( *((_QWORD *)&v95 + 1) > 0xFu )
            v64 = (unsigned __int8 *)v94;
          v65 = qword_1E5DD3EA8C8;
          if ( v64 )
          {
            sub_1E5DCDFF070(
              *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
              (float *)&v132,
              *(float *)(qword_1E5DD3EA8C8 + 15744),
              3.4028235e38,
              -1.0,
              v64,
              0,
              nullptr);
            v66 = (float)(int)(float)(*(float *)&v132 + 0.99998999);
          }
          else
          {
            v66 = 0.0;
          }
          v67 = (__m128)(unsigned int)dword_1E5DD2FAA50;
          v67.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 15.0) + v66;
          v68 = (__m128)(unsigned int)dword_1E5DD2FAA50;
          v68.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 25.0;
          v69 = *(float *)&dword_1E5DD2FAA50 * 10.0;
          *(_DWORD *)(v65 + 18936) |= 1u;
          *(float *)(v65 + 18952) = (float)(*(float *)(v65 + 16) - v67.m128_f32[0]) - v69;
          *(float *)(v65 + 18956) = v69;
          *(_QWORD *)(v65 + 18960) = 0;
          *(_DWORD *)(v65 + 18940) = 1;
          v85.m128_i32[0] = 5;
          *(unsigned __int64 *)((char *)v85.m128_u64 + 4) = *(_QWORD *)(v65 + 14600);
          sub_1E5DCDDEFD0((int *)(v65 + 19072), (__int64)&v85);
          v132 = _mm_unpacklo_ps(v67, v68).m128_u64[0];
          *(_QWORD *)(v65 + 14600) = v132;
          v70 = qword_1E5DD3EA8C8;
          v85.m128_i32[0] = 2;
          *(unsigned __int64 *)((char *)v85.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
          sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v85);
          *(_QWORD *)(v70 + 14584) = 0;
          sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 4.0);
          sub_1E5DCDC7A40(4, 0.0);
          sub_1E5DCDD0520("##watermark", nullptr, 303);
          sub_1E5DCDD3750(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), (float *)&v132, 0);
          sub_1E5DCDCAA90(**(_QWORD **)(v71 + 19216), 0, (__int64)"##Background");
          v85 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
          v85.m128_f32[3] = _mm_shuffle_ps(v85, v85, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v72 = sub_1E5DCDC7170(v85.m128_f32);
          v74 = *(_QWORD *)(v73 + 16456);
          v75 = (__m128)*(unsigned int *)(v74 + 32);
          v76 = (__m128)*(unsigned int *)(v74 + 36);
          v77 = v75;
          v77.m128_f32[0] = v75.m128_f32[0] + *(float *)(v74 + 40);
          v78 = v76;
          v78.m128_f32[0] = v76.m128_f32[0] + *(float *)(v74 + 44);
          v85.m128_f32[0] = (float)(unsigned __int8)v72 * 0.0039215689;
          v85.m128_f32[1] = (float)BYTE1(v72) * 0.0039215689;
          v85.m128_f32[2] = (float)BYTE2(v72) * 0.0039215689;
          v85.m128_f32[3] = (float)HIBYTE(v72) * 0.0039215689;
          sub_1E5DCE820B0(
            v74,
            _mm_unpacklo_ps(v75, v76).m128_u64[0],
            _mm_unpacklo_ps(v77, v78).m128_u64[0],
            v85.m128_f32,
            *(float *)(v73 + 14592) + 4.0,
            4.0,
            v79);
          v80 = qword_1E5DD3EA8C8;
          *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
          v81 = *(float **)(v80 + 16456);
          v86 = *(__m128 *)(v80 + 14948);
          v86.m128_f32[3] = _mm_shuffle_ps(v86, v86, 255).m128_f32[0] * *(float *)(v80 + 14576);
          *(float *)&v132 = v81[8] + v81[10];
          *((float *)&v132 + 1) = v81[9] + v81[11];
          v85.m128_u64[0] = *((_QWORD *)v81 + 4);
          v82 = sub_1E5DCDC7170(v86.m128_f32);
          sub_1E5DCDF9EB0(*(_QWORD *)(v84 + 664), v85.m128_f32, (float *)&v132, v82, *(float *)(v83 + 14592), 0, 1.0);
          *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
          JUMPOUT(0x1E5DCC05CF0LL);
        }
        sub_1E5DCC05CE0();
      }
      v47 = (void *)v103;
      if ( (unsigned __int64)(v104.m128i_i64[1] + 1) < 0x1000
        || (v47 = *(void **)(v103 - 8), (unsigned __int64)(v103 - (_QWORD)v47 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v47);
        goto LABEL_59;
      }
LABEL_91:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
LABEL_90:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_91;
  }
  return result;
}

