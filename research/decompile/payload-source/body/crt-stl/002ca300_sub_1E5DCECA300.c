// RVA 0x2ca300  size 3485 B  kind function
// class -
// symbol sub_1E5DCECA300  category crt-stl
// body is Hex-Rays output, unmodified: 002ca300.c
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
  size_t *v38; // rax
  _QWORD *v39; // rdi
  _QWORD *v40; // rbx
  __int128 *v41; // r13
  const void *v42; // rdx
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
  char *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int128 v80; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v81; // [rsp+58h] [rbp-B0h]
  __int128 v82; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v83; // [rsp+78h] [rbp-90h]
  __int128 v84; // [rsp+80h] [rbp-88h] BYREF
  __int128 v85; // [rsp+90h] [rbp-78h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-68h]
  __int128 v87; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v88; // [rsp+B8h] [rbp-50h]
  __int64 v89; // [rsp+C8h] [rbp-40h] BYREF
  char *v90; // [rsp+D8h] [rbp-30h]
  __int128 v91; // [rsp+E0h] [rbp-28h]
  char *v92; // [rsp+F0h] [rbp-18h]
  __int128 v93; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v94; // [rsp+108h] [rbp+0h]
  __int128 v95; // [rsp+118h] [rbp+10h] BYREF
  __m128i v96; // [rsp+128h] [rbp+20h]
  __int128 v97; // [rsp+138h] [rbp+30h] BYREF
  __m128i v98; // [rsp+148h] [rbp+40h]
  int v99; // [rsp+158h] [rbp+50h]
  __int64 v100; // [rsp+160h] [rbp+58h]
  __int64 v101; // [rsp+168h] [rbp+60h]
  __int64 v102; // [rsp+178h] [rbp+70h] BYREF
  LPVOID v103[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v104; // [rsp+190h] [rbp+88h] BYREF
  __int128 v105; // [rsp+198h] [rbp+90h]
  __int64 v106; // [rsp+1A8h] [rbp+A0h]
  __int64 v107; // [rsp+1B0h] [rbp+A8h]
  __int64 v108; // [rsp+1B8h] [rbp+B0h]
  char v109[192]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned __int64 v110; // [rsp+2C8h] [rbp+1C0h] BYREF
  size_t v111; // [rsp+2D0h] [rbp+1C8h]
  char *v112; // [rsp+2D8h] [rbp+1D0h]
  char *v113; // [rsp+2E0h] [rbp+1D8h]

  v110 = a1;
  v80 = 0;
  v81.m128i_i64[0] = 4;
  v81.m128i_i64[1] = 15;
  strcpy((char *)&v80, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v2 = (unsigned int *)(v1 + 544);
  else
    v2 = (unsigned int *)(v1 + 592);
  v3 = (__m128)*v2;
  v3.m128_f32[0] = v3.m128_f32[0] - *(float *)(v1 + 256);
  v4 = (__m128)v2[1];
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("signals", _mm_unpacklo_ps(v3, v4).m128_i64[0], 0, (const void **)&v80);
  v110 = (unsigned __int64)&unk_1E5DD2FA230;
  sub_1E5DCC29070((__int64)&unk_1E5DD2FA230);
  v91 = 0;
  v90 = nullptr;
  v92 = nullptr;
  v5 = ((__int64)xmmword_1E5DD76B518 - qword_1E5DD76B510) >> 3;
  v6 = nullptr;
  if ( v5 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v7 = 8 * v5;
    v8 = (char *)operator_new(v7);
    v113 = v8;
    *(_QWORD *)&v91 = v8;
    v90 = &v8[v7];
    v92 = &v8[v7];
    v9 = xmmword_1E5DD76B518 - qword_1E5DD76B510;
    memmove(v8, (const void *)qword_1E5DD76B510, xmmword_1E5DD76B518 - qword_1E5DD76B510);
    v6 = &v8[8 * (v9 >> 3)];
    v10 = v6;
    *((_QWORD *)&v91 + 1) = v6;
  }
  else
  {
    __SET_PAIR__((unsigned __int64)v10, (unsigned __int64)v8, v91);
    v113 = (char *)v91;
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA230);
  if ( v8 == v6 )
  {
    sub_1E5DCE08980("no signals found");
  }
  else
  {
    LODWORD(v102) = 0;
    v103[0] = nullptr;
    v103[1] = nullptr;
    v11 = (_QWORD *)sub_1E5DD09BEE4(64);
    *v11 = v11;
    v11[1] = v11;
    v103[0] = v11;
    v104 = 0;
    v105 = 0;
    v106 = 7;
    v107 = 8;
    LODWORD(v102) = 1065353216;
    sub_1E5DCC11280((__int64)&v104, 0x10u, (unsigned __int64)v11);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F10);
    v80 = 0;
    v81 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v80, "client");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v102, &v84, &v80) + 48LL) = si128;
    if ( v81.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
    v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F50);
    v80 = 0;
    v81 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)&v80, "menu");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v102, &v84, &v80) + 48LL) = v13;
    if ( v81.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
    v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F90);
    v80 = 0;
    v81 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v80, "server");
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v102, &v84, &v80) + 48LL) = v14;
    if ( v81.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
    v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F70);
    v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
    v81 = v16;
    v80 = 0x6E776F6E6B6E75uLL;
    *(__m128i *)(*(_QWORD *)sub_1E5DCEE5D30(&v102, &v84, &v80) + 48LL) = v15;
    std::string::_Tidy_deallocate((__int64)&v80);
    v82 = 0;
    v83 = 0;
    sub_1E5DCEE4000(&v82, 128);
    v17 = v8;
    v112 = v8;
    if ( v8 != v10 )
    {
      v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      do
      {
        v19 = *(_QWORD *)v17;
        v108 = v19;
        if ( v19 )
        {
          v20 = *(_QWORD **)(v19 + 8);
          v21 = (_QWORD *)*v20;
          if ( (_QWORD *)*v20 != v20 )
          {
            do
            {
              v22 = v21[2];
              v89 = v22;
              v23 = 7;
              v111 = 7;
              v88.m128i_i64[0] = 7;
              v24 = 15;
              v110 = 15;
              v88.m128i_i64[1] = 15;
              v87 = 0x6E776F6E6B6E75uLL;
              if ( v22 )
              {
                v25 = sub_1E5DCC572C0((__int64)&v80, v22);
                if ( &v87 != (__int128 *)v25 )
                {
                  v87 = *(_OWORD *)v25;
                  v88 = *(__m128i *)(v25 + 16);
                  v26 = v88;
                  *(_QWORD *)(v25 + 16) = 0;
                  *(_QWORD *)(v25 + 24) = 15;
                  *(_BYTE *)v25 = 0;
                  v24 = _mm_srli_si128(v26, 8).m128i_u64[0];
                  v110 = v24;
                  v23 = v26.m128i_i64[0];
                  v111 = v26.m128i_i64[0];
                }
                std::string::_Tidy_deallocate((__int64)&v80);
              }
              HIWORD(v80) = 0;
              v81 = v16;
              strcpy((char *)&v80, "unknown");
              WORD4(v80) = 0;
              *(_DWORD *)((char *)&v80 + 10) = 0;
              v84 = *(_OWORD *)(*(_QWORD *)sub_1E5DCEE5D30(&v102, v109, &v80) + 48LL);
              if ( v81.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
              v27 = &v87;
              if ( v24 > 0xF )
                v27 = (__int128 *)v87;
              v28 = 0xCBF29CE484222325uLL;
              for ( i = 0; i < v23; ++i )
                v28 = 0x100000001B3LL * (*((unsigned __int8 *)v27 + i) ^ (unsigned __int64)v28);
              v30 = sub_1E5DCC10F60(&v102, &v85, (size_t *)&v87, v28);
              v31 = v103[0];
              if ( v30[1] )
                v31 = (_OWORD *)v30[1];
              if ( v31 != v103[0] )
                v84 = v31[3];
              v32 = (_QWORD *)v21[4];
              v33 = (_QWORD *)*v32;
              if ( (_QWORD *)*v32 != v32 )
              {
                v34 = *((float *)&v84 + 3);
                v35 = *((float *)&v84 + 2);
                v36 = *((float *)&v84 + 1);
                v37 = *(float *)&v84;
                do
                {
                  v38 = v33 + 2;
                  v39 = (_QWORD *)v33[7];
                  v40 = (_QWORD *)*v39;
                  if ( (_QWORD *)*v39 == v39 )
                  {
                    v24 = v110;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v41 = (__int128 *)(v40 + 2);
                      v93 = 0;
                      v94 = v18;
                      LOBYTE(v93) = 0;
                      v95 = 0;
                      v96 = v18;
                      LOBYTE(v95) = 0;
                      v97 = 0;
                      v98 = v18;
                      LOBYTE(v97) = 0;
                      v99 = 0;
                      v100 = 0;
                      v101 = 0;
                      if ( &v93 != (__int128 *)v38 )
                      {
                        v42 = v38;
                        if ( v38[3] > 0xF )
                          v42 = (const void *)*v38;
                        sub_1E5DCC2A700((__int64)&v93, v42, v38[2]);
                      }
                      if ( &v95 != v41 )
                      {
                        if ( v40[5] > 0xFu )
                          v41 = *(__int128 **)v41;
                        sub_1E5DCC2A700((__int64)&v95, v41, v40[4]);
                      }
                      v43 = &v87;
                      if ( v110 > 0xF )
                        v43 = (__int128 *)v87;
                      sub_1E5DCC2A700((__int64)&v97, v43, v111);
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
                      v99 = v50;
                      v51 = v108;
                      v100 = v108;
                      v52 = v89;
                      v101 = v89;
                      v53 = *((_QWORD *)&v82 + 1);
                      if ( *((_QWORD *)&v82 + 1) == v83 )
                      {
                        sub_1E5DCEEAF00(&v82, *((_QWORD *)&v82 + 1), &v93);
                        v55 = v98.m128i_u64[1];
                        v54 = v96.m128i_u64[1];
                        v110 = v94.m128i_u64[1];
                      }
                      else
                      {
                        **((_OWORD **)&v82 + 1) = v93;
                        *(__m128i *)(v53 + 16) = v94;
                        v110 = 15;
                        LOBYTE(v93) = 0;
                        *(_OWORD *)(v53 + 32) = v95;
                        *(__m128i *)(v53 + 48) = v96;
                        v54 = 15;
                        LOBYTE(v95) = 0;
                        *(_OWORD *)(v53 + 64) = v97;
                        *(__m128i *)(v53 + 80) = v98;
                        v55 = 15;
                        LOBYTE(v97) = 0;
                        *(_DWORD *)(v53 + 96) = v50;
                        *(_QWORD *)(v53 + 104) = v51;
                        *(_QWORD *)(v53 + 112) = v52;
                        *((_QWORD *)&v82 + 1) += 120LL;
                      }
                      if ( v55 > 0xF )
                      {
                        v56 = v55 + 1;
                        v57 = (void *)v97;
                        if ( v56 >= 0x1000 )
                        {
                          v57 = *(void **)(v97 - 8);
                          if ( (unsigned __int64)(v97 - (_QWORD)v57 - 8) > 0x1F )
LABEL_111:
                            invalid_parameter_noinfo_noreturn();
                        }
                        operator_delete(v57);
                      }
                      if ( v54 > 0xF )
                      {
                        v58 = (void *)v95;
                        if ( v54 + 1 >= 0x1000 )
                        {
                          v58 = *(void **)(v95 - 8);
                          if ( (unsigned __int64)(v95 - (_QWORD)v58 - 8) > 0x1F )
                            goto LABEL_111;
                        }
                        operator_delete(v58);
                      }
                      if ( v110 > 0xF )
                      {
                        v59 = (void *)v93;
                        if ( v110 + 1 >= 0x1000 )
                        {
                          v59 = *(void **)(v93 - 8);
                          if ( (unsigned __int64)(v93 - (_QWORD)v59 - 8) > 0x1F )
                            goto LABEL_111;
                        }
                        operator_delete(v59);
                      }
                      v40 = (_QWORD *)*v40;
                      if ( v40 == v39 )
                        break;
                      v110 = v88.m128i_u64[1];
                      v111 = v88.m128i_i64[0];
                      v38 = v33 + 2;
                    }
                    v24 = v88.m128i_u64[1];
                    v110 = v88.m128i_u64[1];
                    v111 = v88.m128i_i64[0];
                  }
                  v33 = (_QWORD *)*v33;
                }
                while ( v33 != v32 );
              }
              if ( v24 > 0xF )
              {
                v60 = (void *)v87;
                if ( v24 + 1 >= 0x1000 )
                {
                  v60 = *(void **)(v87 - 8);
                  if ( (unsigned __int64)(v87 - (_QWORD)v60 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v60);
              }
              v21 = (_QWORD *)*v21;
            }
            while ( v21 != v20 );
            v17 = v112;
            v10 = *((char **)&v91 + 1);
          }
        }
        v17 += 8;
        v112 = v17;
      }
      while ( v17 != v10 );
      v8 = v113;
    }
    if ( (_QWORD)v82 == *((_QWORD *)&v82 + 1) )
    {
      sub_1E5DCE08980("no active bindings");
    }
    else
    {
      sub_1E5DCEE4EA0(
        v82,
        *((_QWORD *)&v82 + 1),
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v82 + 1) - v82) >> 3),
        (unsigned __int8)v110);
      v85 = 0;
      v86 = 0;
      sub_1E5DCEE4000(&v85, 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v82 + 1) - v82) >> 3));
      v62 = *((_QWORD *)&v82 + 1);
      for ( j = v82; j != v62; j += 120 )
      {
        if ( sub_1E5DCE8B4E0(j) )
        {
          if ( *((_QWORD *)&v85 + 1) == v86 )
          {
            sub_1E5DCEEB0B0(&v85, *((_QWORD *)&v85 + 1), j);
          }
          else
          {
            sub_1E5DCEF0600(v63, *((_QWORD *)&v85 + 1), j);
            *((_QWORD *)&v85 + 1) += 120LL;
          }
        }
      }
      v64 = qword_1E5DD3EA8C8;
      *(float *)&v110 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      *((float *)&v110 + 1) = *(float *)&dword_1E5DD2FAA50 * 6.0;
      sub_1E5DCDC7AC0(14, &v110);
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
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)&v85 + 1) - v85) >> 3),
        *(float *)&dword_1E5DD2FAA50);
      *(float *)&v110 = *(float *)&dword_1E5DD2FAA50 * 7.0;
      *((float *)&v110 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
      sub_1E5DCDC7AC0(11, &v110);
      v69 = *(float *)(v64 + 14644) * 0.89999998;
      v70 = qword_1E5DD3EA8C8;
      LODWORD(v89) = 12;
      HIDWORD(v89) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
      sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v89);
      *(float *)(v70 + 14644) = v69;
      v71 = qword_1E5DD3EA8C8;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
      *(_DWORD *)(v71 + 18848) = -1082130432;
      v110 = 0;
      sub_1E5DCE150E0(
        "##sigfilter",
        "filter by signal, connection, or state...",
        (unsigned __int8 *)byte_1E5DD76C650,
        160,
        &v110,
        0,
        nullptr,
        0);
      sub_1E5DCDC7B50(2);
      if ( (_QWORD)v85 == *((_QWORD *)&v85 + 1) )
      {
        sub_1E5DCE0CA10();
        sub_1E5DCE08980("no rows match filter");
      }
      else
      {
        sub_1E5DCE0CA10();
        sub_1E5DCE8BD90((__int64)"##sig_registry", (__int64 *)&v85);
      }
      sub_1E5DCDC7B50(1);
      sub_1E5DCEE40B0(&v85);
    }
    sub_1E5DCEE40B0(&v82);
    sub_1E5DCC0E9C0((__int64)&v104);
    sub_1E5DCC0F0B0(v103);
  }
  if ( v8 )
  {
    v72 = v8;
    if ( ((v90 - v8) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v8 = *((char **)v8 - 1);
      if ( (unsigned __int64)(v72 - v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v74, v73, v75);
  return sub_1E5DCDCDC50(v77, v76, v78);
}

