// RVA 0x2CA300  EA 0x1E5DCECA300  size 3485
// name sub_1E5DCECA300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCECA300(unsigned __int64 a1)
{
  __int64 v1; // rdx
  unsigned int *v2; // rax
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned __int64 v5; // rbx
  char *v6; // rdi
  unsigned __int64 v7; // rbx
  char *v8; // rsi
  __int64 v9; // rbx
  char *v10; // rbx
  _QWORD *v11; // rax
  __m128i si128; // xmm6
  __m128i v13; // xmm6
  __m128i v14; // xmm6
  __m128i v15; // xmm6
  __m128i v16; // xmm15
  char *v17; // rax
  __m128i v18; // xmm14
  __int64 v19; // r12
  _QWORD *v20; // r12
  _QWORD *v21; // r15
  __int64 v22; // r8
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  __m128i v26; // xmm1
  __int128 *v27; // rdx
  __int64 v28; // r9
  unsigned __int64 i; // rcx
  _QWORD *v30; // rax
  _OWORD *v31; // rdx
  _QWORD *v32; // r14
  _QWORD *v33; // rsi
  float v34; // xmm11_4
  float v35; // xmm13_4
  float v36; // xmm10_4
  float v37; // xmm12_4
  __int64 *v38; // rax
  _QWORD *v39; // rdi
  _QWORD *v40; // rbx
  __int128 *v41; // r13
  __int64 v42; // rdx
  __int128 *v43; // rdx
  float v44; // xmm1_4
  float v45; // xmm0_4
  int v46; // ecx
  float v47; // xmm0_4
  int v48; // ecx
  float v49; // xmm0_4
  int v50; // eax
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // rdx
  unsigned __int64 v54; // r13
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdx
  void *v57; // rcx
  void *v58; // rcx
  void *v59; // rcx
  void *v60; // rcx
  __int64 j; // rbx
  __int64 v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rax
  bool v67; // zf
  float *v68; // rcx
  float v69; // xmm6_4
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // r9
  char *v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int128 v82; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v83; // [rsp+58h] [rbp-B0h]
  __int128 v84; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+78h] [rbp-90h]
  __int128 v86; // [rsp+80h] [rbp-88h] BYREF
  __int128 v87; // [rsp+90h] [rbp-78h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-68h]
  __int128 v89; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v90; // [rsp+B8h] [rbp-50h]
  __int64 v91; // [rsp+C8h] [rbp-40h] BYREF
  char *v92; // [rsp+D8h] [rbp-30h]
  __int128 v93; // [rsp+E0h] [rbp-28h]
  char *v94; // [rsp+F0h] [rbp-18h]
  __int128 v95; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v96; // [rsp+108h] [rbp+0h]
  __int128 v97; // [rsp+118h] [rbp+10h] BYREF
  __m128i v98; // [rsp+128h] [rbp+20h]
  __int128 v99; // [rsp+138h] [rbp+30h] BYREF
  __m128i v100; // [rsp+148h] [rbp+40h]
  int v101; // [rsp+158h] [rbp+50h]
  __int64 v102; // [rsp+160h] [rbp+58h]
  __int64 v103; // [rsp+168h] [rbp+60h]
  __int64 v104; // [rsp+178h] [rbp+70h] BYREF
  LPVOID v105[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v106; // [rsp+190h] [rbp+88h] BYREF
  __int128 v107; // [rsp+198h] [rbp+90h]
  __int64 v108; // [rsp+1A8h] [rbp+A0h]
  __int64 v109; // [rsp+1B0h] [rbp+A8h]
  __int64 v110; // [rsp+1B8h] [rbp+B0h]
  char v111[192]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned __int64 v112; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int64 v113; // [rsp+2D0h] [rbp+1C8h]
  char *v114; // [rsp+2D8h] [rbp+1D0h]
  char *v115; // [rsp+2E0h] [rbp+1D8h]

  v112 = a1;
  v82 = 0;
  v83.m128i_i64[0] = 4;
  v83.m128i_i64[1] = 15;
  strcpy((char *)&v82, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v2 = (unsigned int *)(v1 + 544);
  else
    v2 = (unsigned int *)(v1 + 592);
  v3 = (__m128)*v2;
  v3.m128_f32[0] = v3.m128_f32[0] - *(float *)(v1 + 256);
  v4 = (__m128)v2[1];
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("signals", _mm_unpacklo_ps(v3, v4).m128_i64[0], 0, (__int64 *)&v82);
  v112 = (unsigned __int64)&unk_1E5DD2FA230;
  sub_1E5DCC29070((__int64)&unk_1E5DD2FA230);
  v93 = 0;
  v92 = nullptr;
  v94 = nullptr;
  v5 = ((__int64)xmmword_1E5DD76B518 - qword_1E5DD76B510) >> 3;
  v6 = nullptr;
  if ( v5 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_110;
    v7 = 8 * v5;
    v8 = (char *)sub_1E5DCC108E0(v7);
    v115 = v8;
    *(_QWORD *)&v93 = v8;
    v92 = &v8[v7];
    v94 = &v8[v7];
    v9 = xmmword_1E5DD76B518 - qword_1E5DD76B510;
    sub_1E5DD16B4D0(v8, qword_1E5DD76B510, xmmword_1E5DD76B518 - qword_1E5DD76B510);
    v6 = &v8[8 * (v9 >> 3)];
    v10 = v6;
    *((_QWORD *)&v93 + 1) = v6;
  }
  else
  {
    __SET_PAIR__((unsigned __int64)v10, (unsigned __int64)v8, v93);
    v115 = (char *)v93;
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA230);
  if ( v8 == v6 )
  {
    sub_1E5DCE08980("no signals found");
  }
  else
  {
    LODWORD(v104) = 0;
    v105[0] = nullptr;
    v105[1] = nullptr;
    v11 = (_QWORD *)sub_1E5DD09BEE4(64);
    *v11 = v11;
    v11[1] = v11;
    v105[0] = v11;
    v106 = 0;
    v107 = 0;
    v108 = 7;
    v109 = 8;
    LODWORD(v104) = 1065353216;
    sub_1E5DCC11280((__int64)&v106, 0x10u, (unsigned __int64)v11);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F10);
    v82 = 0;
    v83 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v82, "client");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v104, &v86, &v82) + 48LL) = si128;
    if ( v83.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v82, (void *)v82, v83.m128i_i64[1]);
    v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F50);
    v82 = 0;
    v83 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)&v82, "menu");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v104, &v86, &v82) + 48LL) = v13;
    if ( v83.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v82, (void *)v82, v83.m128i_i64[1]);
    v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F90);
    v82 = 0;
    v83 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v82, "server");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v104, &v86, &v82) + 48LL) = v14;
    if ( v83.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v82, (void *)v82, v83.m128i_i64[1]);
    v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F70);
    v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
    v83 = v16;
    v82 = 0x6E776F6E6B6E75uLL;
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v104, &v86, &v82) + 48LL) = v15;
    sub_1E5DCC10CE0((__int64)&v82);
    v84 = 0;
    v85 = 0;
    sub_1E5DCEE4000(&v84, 128);
    v17 = v8;
    v114 = v8;
    if ( v8 != v10 )
    {
      v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      do
      {
        v19 = *(_QWORD *)v17;
        v110 = v19;
        if ( v19 )
        {
          v20 = *(_QWORD **)(v19 + 8);
          v21 = (_QWORD *)*v20;
          if ( (_QWORD *)*v20 != v20 )
          {
            do
            {
              v22 = v21[2];
              v91 = v22;
              v23 = 7;
              v113 = 7;
              v90.m128i_i64[0] = 7;
              v24 = 15;
              v112 = 15;
              v90.m128i_i64[1] = 15;
              v89 = 0x6E776F6E6B6E75uLL;
              if ( v22 )
              {
                v25 = sub_1E5DCC572C0((__int64)&v82, v22);
                if ( &v89 != (__int128 *)v25 )
                {
                  v89 = *(_OWORD *)v25;
                  v90 = *(__m128i *)(v25 + 16);
                  v26 = v90;
                  *(_QWORD *)(v25 + 16) = 0;
                  *(_QWORD *)(v25 + 24) = 15;
                  *(_BYTE *)v25 = 0;
                  v24 = _mm_srli_si128(v26, 8).m128i_u64[0];
                  v112 = v24;
                  v23 = v26.m128i_i64[0];
                  v113 = v26.m128i_i64[0];
                }
                sub_1E5DCC10CE0((__int64)&v82);
              }
              HIWORD(v82) = 0;
              v83 = v16;
              strcpy((char *)&v82, "unknown");
              WORD4(v82) = 0;
              *(_DWORD *)((char *)&v82 + 10) = 0;
              v86 = *(_OWORD *)(*(_QWORD *)sub_1E5DCEE5D30(&v104, v111, &v82) + 48LL);
              if ( v83.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v82, (void *)v82, v83.m128i_i64[1]);
              v27 = &v89;
              if ( v24 > 0xF )
                v27 = (__int128 *)v89;
              v28 = 0xCBF29CE484222325uLL;
              for ( i = 0; i < v23; ++i )
                v28 = 0x100000001B3LL * (*((unsigned __int8 *)v27 + i) ^ (unsigned __int64)v28);
              v30 = sub_1E5DCC10F60(&v104, &v87, &v89, v28);
              v31 = v105[0];
              if ( v30[1] )
                v31 = (_OWORD *)v30[1];
              if ( v31 != v105[0] )
                v86 = v31[3];
              v32 = (_QWORD *)v21[4];
              v33 = (_QWORD *)*v32;
              if ( (_QWORD *)*v32 != v32 )
              {
                v34 = *((float *)&v86 + 3);
                v35 = *((float *)&v86 + 2);
                v36 = *((float *)&v86 + 1);
                v37 = *(float *)&v86;
                do
                {
                  v38 = v33 + 2;
                  v39 = (_QWORD *)v33[7];
                  v40 = (_QWORD *)*v39;
                  if ( (_QWORD *)*v39 != v39 )
                  {
                    while ( 1 )
                    {
                      v41 = (__int128 *)(v40 + 2);
                      v95 = 0;
                      v96 = v18;
                      LOBYTE(v95) = 0;
                      v97 = 0;
                      v98 = v18;
                      LOBYTE(v97) = 0;
                      v99 = 0;
                      v100 = v18;
                      LOBYTE(v99) = 0;
                      v101 = 0;
                      v102 = 0;
                      v103 = 0;
                      if ( &v95 != (__int128 *)v38 )
                      {
                        v42 = (__int64)v38;
                        if ( (unsigned __int64)v38[3] > 0xF )
                          v42 = *v38;
                        sub_1E5DCC2A700((__int64)&v95, v42, v38[2]);
                      }
                      if ( &v97 != v41 )
                      {
                        if ( v40[5] > 0xFu )
                          v41 = *(__int128 **)v41;
                        sub_1E5DCC2A700((__int64)&v97, (__int64)v41, v40[4]);
                      }
                      v43 = &v89;
                      if ( v112 > 0xF )
                        v43 = (__int128 *)v89;
                      sub_1E5DCC2A700((__int64)&v99, (__int64)v43, v113);
                      if ( v37 >= 0.0 )
                        v44 = fminf(1.0, v37);
                      else
                        v44 = 0.0;
                      if ( v36 >= 0.0 )
                        v45 = fminf(1.0, v36);
                      else
                        v45 = 0.0;
                      v46 = (int)(float)((float)(v44 * 255.0) + 0.5) | ((int)(float)((float)(v45 * 255.0) + 0.5) << 8);
                      if ( v35 >= 0.0 )
                        v47 = fminf(1.0, v35);
                      else
                        v47 = 0.0;
                      v48 = ((int)(float)((float)(v47 * 255.0) + 0.5) << 16) | v46;
                      if ( v34 >= 0.0 )
                        v49 = fminf(1.0, v34);
                      else
                        v49 = 0.0;
                      v50 = v48 | ((int)(float)((float)(v49 * 255.0) + 0.5) << 24);
                      v101 = v50;
                      v51 = v110;
                      v102 = v110;
                      v52 = v91;
                      v103 = v91;
                      v53 = *((_QWORD *)&v84 + 1);
                      if ( *((_QWORD *)&v84 + 1) == v85 )
                      {
                        sub_1E5DCEEAF00(&v84, *((_QWORD *)&v84 + 1), &v95);
                        v55 = v100.m128i_u64[1];
                        v54 = v98.m128i_u64[1];
                        v112 = v96.m128i_u64[1];
                      }
                      else
                      {
                        **((_OWORD **)&v84 + 1) = v95;
                        *(__m128i *)(v53 + 16) = v96;
                        v112 = 15;
                        LOBYTE(v95) = 0;
                        *(_OWORD *)(v53 + 32) = v97;
                        *(__m128i *)(v53 + 48) = v98;
                        v54 = 15;
                        LOBYTE(v97) = 0;
                        *(_OWORD *)(v53 + 64) = v99;
                        *(__m128i *)(v53 + 80) = v100;
                        v55 = 15;
                        LOBYTE(v99) = 0;
                        *(_DWORD *)(v53 + 96) = v50;
                        *(_QWORD *)(v53 + 104) = v51;
                        *(_QWORD *)(v53 + 112) = v52;
                        *((_QWORD *)&v84 + 1) += 120LL;
                      }
                      if ( v55 > 0xF )
                      {
                        v56 = v55 + 1;
                        v57 = (void *)v99;
                        if ( v56 >= 0x1000 )
                        {
                          v57 = *(void **)(v99 - 8);
                          if ( (unsigned __int64)(v99 - (_QWORD)v57 - 8) > 0x1F )
                          {
LABEL_111:
                            sub_1E5DD0C2024(0, 0, 0, 0, 0);
                            goto LABEL_112;
                          }
                        }
                        sub_1E5DD09C290(v57);
                      }
                      if ( v54 > 0xF )
                      {
                        v58 = (void *)v97;
                        if ( v54 + 1 >= 0x1000 )
                        {
                          v58 = *(void **)(v97 - 8);
                          if ( (unsigned __int64)(v97 - (_QWORD)v58 - 8) > 0x1F )
                            goto LABEL_111;
                        }
                        sub_1E5DD09C290(v58);
                      }
                      if ( v112 > 0xF )
                      {
                        v59 = (void *)v95;
                        if ( v112 + 1 >= 0x1000 )
                        {
                          v59 = *(void **)(v95 - 8);
                          if ( (unsigned __int64)(v95 - (_QWORD)v59 - 8) > 0x1F )
                            goto LABEL_111;
                        }
                        sub_1E5DD09C290(v59);
                      }
                      v40 = (_QWORD *)*v40;
                      if ( v40 == v39 )
                      {
                        v24 = v90.m128i_u64[1];
                        v112 = v90.m128i_u64[1];
                        v113 = v90.m128i_i64[0];
                        goto LABEL_79;
                      }
                      v112 = v90.m128i_u64[1];
                      v113 = v90.m128i_i64[0];
                      v38 = v33 + 2;
                    }
                  }
                  v24 = v112;
LABEL_79:
                  v33 = (_QWORD *)*v33;
                }
                while ( v33 != v32 );
              }
              if ( v24 > 0xF )
              {
                v60 = (void *)v89;
                if ( v24 + 1 >= 0x1000 )
                {
                  v60 = *(void **)(v89 - 8);
                  if ( (unsigned __int64)(v89 - (_QWORD)v60 - 8) > 0x1F )
                  {
LABEL_112:
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    JUMPOUT(0x1E5DCECB09CLL);
                  }
                }
                sub_1E5DD09C290(v60);
              }
              v21 = (_QWORD *)*v21;
            }
            while ( v21 != v20 );
            v17 = v114;
            v10 = *((char **)&v93 + 1);
          }
        }
        v17 += 8;
        v114 = v17;
      }
      while ( v17 != v10 );
      v8 = v115;
    }
    if ( (_QWORD)v84 == *((_QWORD *)&v84 + 1) )
    {
      sub_1E5DCE08980("no active bindings");
    }
    else
    {
      sub_1E5DCEE4EA0(
        v84,
        *((_QWORD *)&v84 + 1),
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v84 + 1) - v84) >> 3),
        (unsigned __int8)v112);
      v87 = 0;
      v88 = 0;
      sub_1E5DCEE4000(&v87, 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v84 + 1) - v84) >> 3));
      v62 = *((_QWORD *)&v84 + 1);
      for ( j = v84; j != v62; j += 120 )
      {
        if ( sub_1E5DCE8B4E0(j) )
        {
          if ( *((_QWORD *)&v87 + 1) == v88 )
          {
            sub_1E5DCEEB0B0(&v87, *((_QWORD *)&v87 + 1), j);
          }
          else
          {
            sub_1E5DCEF0600(v63, *((_QWORD *)&v87 + 1), j);
            *((_QWORD *)&v87 + 1) += 120LL;
          }
        }
      }
      v64 = qword_1E5DD3EA8C8;
      *(float *)&v112 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      *((float *)&v112 + 1) = *(float *)&dword_1E5DD2FAA50 * 6.0;
      sub_1E5DCDC7AC0(14, &v112);
      v65 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v66 = *(_QWORD *)(v65 + 16456);
      if ( *(_QWORD *)(v66 + 424) || (v67 = *(_QWORD *)(v65 + 19944) == 0, v68 = (float *)(v66 + 592), !v67) )
        v68 = (float *)(v66 + 544);
      sub_1E5DCE8A430(
        *(_QWORD *)(v66 + 664),
        _mm_unpacklo_ps((__m128)*(unsigned int *)(v66 + 256), (__m128)*(unsigned int *)(v66 + 260)).m128_i64[0],
        fmaxf(1.0, *v68 - *(float *)(v66 + 256)),
        byte_1E5DD27E91C,
        (unsigned __int64)"signal registry",
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v87 + 1) - v87) >> 3),
        *(float *)&dword_1E5DD2FAA50);
      *(float *)&v112 = *(float *)&dword_1E5DD2FAA50 * 7.0;
      *((float *)&v112 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
      sub_1E5DCDC7AC0(11, &v112);
      v69 = *(float *)(v64 + 14644) * 0.89999998;
      v70 = qword_1E5DD3EA8C8;
      LODWORD(v91) = 12;
      HIDWORD(v91) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
      sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v91);
      *(float *)(v70 + 14644) = v69;
      v71 = qword_1E5DD3EA8C8;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
      *(_DWORD *)(v71 + 18848) = -1082130432;
      v112 = 0;
      sub_1E5DCE150E0(
        "##sigfilter",
        "filter by signal, connection, or state...",
        (unsigned __int8 *)byte_1E5DD76C650,
        160,
        &v112,
        0,
        nullptr,
        0);
      sub_1E5DCDC7B50(2);
      if ( (_QWORD)v87 == *((_QWORD *)&v87 + 1) )
      {
        sub_1E5DCE0CA10();
        sub_1E5DCE08980("no rows match filter");
      }
      else
      {
        sub_1E5DCE0CA10();
        sub_1E5DCE8BD90((__int64)"##sig_registry", (__int64 *)&v87, v72, v73);
      }
      sub_1E5DCDC7B50(1);
      sub_1E5DCEE40B0(&v87);
    }
    sub_1E5DCEE40B0(&v84);
    sub_1E5DCC0E9C0((__int64)&v106);
    sub_1E5DCC0F0B0(v105);
  }
  if ( v8 )
  {
    v74 = v8;
    if ( ((v92 - v8) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000
      || (v8 = *((char **)v8 - 1), (unsigned __int64)(v74 - v8 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v8);
      goto LABEL_108;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_110:
    sub_1E5DCC21F50();
  }
LABEL_108:
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v76, v75, v77);
  return sub_1E5DCDCDC50(v79, v78, v80);
}

