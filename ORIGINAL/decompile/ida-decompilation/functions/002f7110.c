// RVA 0x2F7110  EA 0x1E5DCEF7110  size 4254
// name sub_1E5DCEF7110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF7110(__int64 a1, _BYTE *a2)
{
  char v4; // al
  int v5; // ebx
  char v6; // si
  __m128i v7; // xmm7
  void *v8; // rcx
  void *v9; // rcx
  int v10; // eax
  __m128i v11; // xmm10
  char v12; // si
  void *v13; // rcx
  int v14; // esi
  void *v15; // rcx
  int v16; // esi
  int v17; // esi
  int v18; // esi
  void *v19; // rcx
  int v20; // esi
  float v21; // xmm0_4
  int v22; // eax
  bool v23; // si
  void *v24; // rcx
  float v25; // xmm8_4
  int v26; // esi
  void *v27; // rcx
  int v28; // esi
  int v29; // esi
  float v30; // xmm9_4
  float v31; // xmm1_4
  float v32; // xmm6_4
  float v33; // xmm0_4
  int v34; // eax
  float v35; // xmm0_4
  char v36; // si
  void *v37; // rcx
  char v38; // si
  char v39; // si
  __int64 v40; // rax
  __int64 v41; // rcx
  float v42; // xmm0_4
  float v43; // xmm2_4
  __m128 v44; // xmm1
  float v45; // xmm2_4
  double v46; // xmm0_8
  char v47; // si
  void *v48; // rcx
  void *v49; // rcx
  char v50; // al
  int *v51; // rbx
  float v52; // xmm0_4
  int *v53; // rcx
  int *v54; // rax
  __int128 v55; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v56; // [rsp+40h] [rbp-C0h]
  __int128 v57; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v58; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  int v60; // [rsp+78h] [rbp-88h]
  __int128 v61; // [rsp+80h] [rbp-80h] BYREF
  __m128i v62; // [rsp+90h] [rbp-70h]
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  int v65; // [rsp+168h] [rbp+68h] BYREF
  int v66; // [rsp+170h] [rbp+70h] BYREF

  if ( a2 )
  {
    v65 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a2 + 1048LL))(a2) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
      {
        v4 = a2[508];
        if ( v4 != 8 && (unsigned __int8)(v4 - 9) > 1u )
        {
          v63 = 0;
          *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
          strcpy((char *)v63, "rage_antiaim_enable");
          v5 = 1;
          v65 = 1;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v63) + 48LL) )
            goto LABEL_11;
          v61 = 0;
          v62 = 0u;
          *(_QWORD *)&v61 = sub_1E5DCC108E0(0x20u);
          v62.m128i_i64[0] = 23;
          v62.m128i_i64[1] = 31;
          strcpy((char *)v61, "rage_antiaim_enable_key");
          if ( !sub_1E5DCC065E0(&v61, 0) )
            goto LABEL_11;
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
          strcpy((char *)&v55, "misc_freecam");
          BYTE13(v55) = 0;
          HIWORD(v55) = 0;
          v5 = 3;
          v65 = 3;
          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v55) + 48LL) )
            goto LABEL_10;
          v57 = 0;
          v58 = 0u;
          *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
          v58.m128i_i64[0] = 16;
          v58.m128i_i64[1] = 31;
          strcpy((char *)v57, "misc_freecam_key");
          if ( sub_1E5DCC065E0(&v57, 0) )
LABEL_11:
            v6 = 1;
          else
LABEL_10:
            v6 = 0;
          v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          if ( (v5 & 2) != 0 )
          {
            v5 &= ~2u;
            if ( v56.m128i_i64[1] > 0xFuLL )
            {
              v8 = (void *)v55;
              if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
              {
                v8 = *(void **)(v55 - 8);
                if ( (unsigned __int64)(v55 - (_QWORD)v8 - 8) > 0x1F )
                {
LABEL_141:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  goto LABEL_142;
                }
              }
              sub_1E5DD09C290(v8);
            }
            v56 = v7;
            LOBYTE(v55) = 0;
          }
          if ( (v5 & 1) != 0 )
          {
            v5 &= ~1u;
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v9 = (void *)v63;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v9 = *(void **)(v63 - 8);
                if ( (unsigned __int64)(v63 - (_QWORD)v9 - 8) > 0x1F )
                {
LABEL_142:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v9);
            }
          }
          if ( v6 )
          {
            qword_1E5DD3CE998 = *(_QWORD *)(a1 + 8);
            dword_1E5DD3CE9A0 = *(_DWORD *)(a1 + 16);
            return;
          }
          v10 = *(_DWORD *)(a1 + 32);
          if ( (v10 & 1) != 0 && !(_BYTE)word_1E5DD3D4A95
            || (v10 & 0x20) != 0
            || (sub_1E5DCC07430((__int64)a2) & 0x400) != 0 )
          {
            qword_1E5DD3CE998 = *(_QWORD *)(a1 + 8);
            dword_1E5DD3CE9A0 = *(_DWORD *)(a1 + 16);
LABEL_138:
            LOBYTE(word_1E5DD3D4A95) = 0;
            return;
          }
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
          v56 = v11;
          strcpy((char *)v55, "rage_antiaim_fake_enable");
          v12 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v55) + 48LL);
          if ( v56.m128i_i64[1] > 0xFuLL )
          {
            v13 = (void *)v55;
            if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
            {
              v13 = *(void **)(v55 - 8);
              if ( (unsigned __int64)(v55 - (_QWORD)v13 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v13);
          }
          v56 = v7;
          LOBYTE(v55) = 0;
          if ( v12 && *(_BYTE *)qword_1E5DD3EA7E8 && byte_1E5DD3CE9C3 )
            *(_BYTE *)qword_1E5DD3EA7E8 = 0;
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
          strcpy((char *)v55, "rage_antiaim_pitch_type");
          v14 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v59, &v55) + 48LL);
          if ( v56.m128i_i64[1] > 0xFuLL )
          {
            v15 = (void *)v55;
            if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
            {
              v15 = *(void **)(v55 - 8);
              if ( (unsigned __int64)(v55 - (_QWORD)v15 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v15);
          }
          v56 = v7;
          LOBYTE(v55) = 0;
          v16 = v14 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              if ( v17 == 1 )
                *(float *)(a1 + 8) = sub_1E5DCEF6CF0(-89.0, 89.0);
            }
            else
            {
              *(_DWORD *)(a1 + 8) = -1028521984;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 8) = 1118961664;
          }
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
          strcpy((char *)v55, "rage_antiaim_direction");
          v18 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v59, &v55) + 48LL);
          if ( v56.m128i_i64[1] > 0xFuLL )
          {
            v19 = (void *)v55;
            if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
            {
              v19 = *(void **)(v55 - 8);
              if ( (unsigned __int64)(v55 - (_QWORD)v19 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v19);
          }
          v56 = v7;
          LOBYTE(v55) = 0;
          if ( v18 )
          {
            v20 = v18 - 1;
            if ( v20 )
            {
              if ( v20 == 1 )
              {
                v57 = 0;
                v58 = 0;
                *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
                v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
                strcpy((char *)v57, "rage_antiaim_direction_custom");
                *(float *)&dword_1E5DD77F2E4 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150(
                                                                            (__int64)&qword_1E5DD76CA70,
                                                                            (__int64)&v59,
                                                                            &v57)
                                                             + 48LL)
                                             + *(float *)(a1 + 12);
                if ( v58.m128i_i64[1] > 0xFuLL )
                  sub_1E5DCC11830((__int64)&v57, (void *)v57, v58.m128i_i64[1]);
              }
LABEL_59:
              v22 = (unsigned __int8)byte_1E5DD3EA566;
              byte_1E5DD3EA566 = byte_1E5DD3EA566 == 0;
              v23 = true;
              if ( v22 )
              {
                v63 = 0;
                si128 = 0;
                *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
                si128 = v11;
                strcpy((char *)v63, "rage_antiaim_fake_enable");
                v5 |= 4u;
                v65 = v5;
                if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v63) + 48LL) )
                  v23 = false;
              }
              if ( (v5 & 4) != 0 )
              {
                v5 &= ~4u;
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v24 = (void *)v63;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v24 = *(void **)(v63 - 8);
                    if ( (unsigned __int64)(v63 - (_QWORD)v24 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      __debugbreak();
                    }
                  }
                  sub_1E5DD09C290(v24);
                }
              }
              v25 = 1.0;
              if ( v23 )
              {
                *(_DWORD *)(a1 + 12) = dword_1E5DD77F2E4;
                v61 = 0;
                v62 = 0;
                *(_QWORD *)&v61 = sub_1E5DCC108E0(0x20u);
                v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                strcpy((char *)v61, "rage_antiaim_yaw_type");
                v26 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v59, &v61) + 48LL);
                if ( v62.m128i_i64[1] > 0xFuLL )
                {
                  v27 = (void *)v61;
                  if ( (unsigned __int64)(v62.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v27 = *(void **)(v61 - 8);
                    if ( (unsigned __int64)(v61 - (_QWORD)v27 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      __debugbreak();
                    }
                  }
                  sub_1E5DD09C290(v27);
                }
                v62 = v7;
                LOBYTE(v61) = 0;
                v28 = v26 - 1;
                if ( v28 )
                {
                  v29 = v28 - 1;
                  if ( v29 )
                  {
                    if ( v29 == 1 )
                    {
                      if ( *(double *)(qword_1E5DD3EA8B8 + 16) < *(float *)&dword_1E5DD3D4A98 )
                      {
                        *(_DWORD *)(a1 + 12) = dword_1E5DD77F2E8;
                      }
                      else
                      {
                        v57 = 0;
                        v58 = 0;
                        *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
                        v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                        strcpy((char *)v57, "rage_antiaim_random_speed");
                        v30 = 1.0
                            - (float)((float)*(int *)(*(_QWORD *)sub_1E5DCC10150(
                                                                   (__int64)&qword_1E5DD76CA70,
                                                                   (__int64)&v59,
                                                                   &v57)
                                                    + 48LL)
                                    / 100.0);
                        if ( v58.m128i_i64[1] > 0xFuLL )
                          sub_1E5DCC11830((__int64)&v57, (void *)v57, v58.m128i_i64[1]);
                        dword_1E5DD77F2E8 = sub_1E5DCEF6CF0(-180.0, 180.0);
                        *(float *)&dword_1E5DD3D4A98 = v30 + *(double *)(qword_1E5DD3EA8B8 + 16);
                        *(_DWORD *)(a1 + 12) = dword_1E5DD77F2E8;
                      }
                    }
                  }
                  else
                  {
                    v55 = 0;
                    v56 = 0;
                    *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
                    v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
                    strcpy((char *)v55, "rage_antiaim_spin_speed");
                    sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v59, &v55);
                    if ( v56.m128i_i64[1] > 0xFuLL )
                      sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
                    v56 = v7;
                    LOBYTE(v55) = 0;
                    v31 = sub_1E5DD167180();
                    *(float *)(a1 + 12) = v31 + *(float *)(a1 + 12);
                  }
                }
                else
                {
                  v57 = 0;
                  v58 = 0;
                  *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
                  v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                  strcpy((char *)v57, "rage_antiaim_jitter_range");
                  v32 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v59, &v57)
                                      + 48LL)
                      * 0.5;
                  if ( v58.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830((__int64)&v57, (void *)v57, v58.m128i_i64[1]);
                  v33 = *(float *)(a1 + 12);
                  v34 = dword_1E5DD76C860;
                  if ( dword_1E5DD76C860 )
                    v35 = v33 - v32;
                  else
                    v35 = v33 + v32;
                  *(float *)(a1 + 12) = v35;
                  dword_1E5DD76C860 = ~v34;
                }
                qword_1E5DD3CE98C = *(_QWORD *)(a1 + 8);
                dword_1E5DD3CE994 = *(_DWORD *)(a1 + 16);
                v61 = 0;
                v62 = 0;
                *(_QWORD *)&v61 = sub_1E5DCC108E0(0x20u);
                v62 = v11;
                strcpy((char *)v61, "rage_antiaim_fake_enable");
                v36 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v61) + 48LL);
                if ( v62.m128i_i64[1] > 0xFuLL )
                {
                  v37 = (void *)v61;
                  if ( (unsigned __int64)(v62.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v37 = *(void **)(v61 - 8);
                    if ( (unsigned __int64)(v61 - (_QWORD)v37 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      goto LABEL_149;
                    }
                  }
                  sub_1E5DD09C290(v37);
                }
                v62 = v7;
                LOBYTE(v61) = 0;
                if ( v36 )
                {
                  *(_BYTE *)qword_1E5DD3EA7E8 = 1;
                }
                else
                {
                  qword_1E5DD3CE998 = *(_QWORD *)(a1 + 8);
                  dword_1E5DD3CE9A0 = *(_DWORD *)(a1 + 16);
                }
              }
              else
              {
                v57 = 0;
                v58 = 0;
                *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
                v58 = v11;
                strcpy((char *)v57, "rage_antiaim_fake_enable");
                v38 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v57) + 48LL);
                if ( v58.m128i_i64[1] > 0xFuLL )
                  sub_1E5DCC11830((__int64)&v57, (void *)v57, v58.m128i_i64[1]);
                if ( v38 )
                  *(float *)(a1 + 12) = *(float *)&dword_1E5DD77F2E4 + 180.0;
                qword_1E5DD3CE998 = *(_QWORD *)(a1 + 8);
                dword_1E5DD3CE9A0 = *(_DWORD *)(a1 + 16);
                v55 = 0;
                v56 = 0;
                *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
                v56 = v11;
                strcpy((char *)v55, "rage_antiaim_fake_enable");
                v39 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v55) + 48LL);
                if ( v56.m128i_i64[1] > 0xFuLL )
                  sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
                v56 = v7;
                LOBYTE(v55) = 0;
                if ( v39 )
                  *(_BYTE *)qword_1E5DD3EA7E8 = 0;
              }
              if ( !*(_BYTE *)qword_1E5DD3EA7E8 )
                goto LABEL_116;
              v40 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecVelocity[0]");
              if ( v40 )
              {
                v44 = (__m128)*(unsigned __int64 *)&a2[v40];
                v60 = *(_DWORD *)&a2[v40 + 8];
                v43 = _mm_shuffle_ps(v44, v44, 85).m128_f32[0];
                v59 = v44.m128_u64[0];
                v42 = v44.m128_f32[0];
              }
              else
              {
                v42 = 0.0;
                v43 = 0.0;
              }
              v45 = (float)(v43 * v43) + (float)(v42 * v42);
              if ( v45 < 0.0 )
                v46 = sub_1E5DD1695E0(v41);
              else
                *(float *)&v46 = fsqrt(v45);
              if ( *(float *)&v46 >= 14.0 )
                goto LABEL_116;
              v63 = 0;
              si128 = 0;
              *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
              si128 = v11;
              strcpy((char *)v63, "rage_antiaim_fake_enable");
              v5 |= 8u;
              v65 = v5;
              if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v63) + 48LL) )
                goto LABEL_116;
              v61 = 0;
              v62 = 0;
              *(_QWORD *)&v61 = sub_1E5DCC108E0(0x20u);
              v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
              strcpy((char *)v61, "rage_antiaim_micromove");
              v5 |= 0x10u;
              v65 = v5;
              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v59, &v61) + 48LL) )
                v47 = 1;
              else
LABEL_116:
                v47 = 0;
              if ( (v5 & 0x10) == 0 )
                goto LABEL_123;
              LOBYTE(v5) = v5 & 0xEF;
              if ( v62.m128i_i64[1] <= 0xFuLL )
              {
LABEL_122:
                v62 = v7;
                LOBYTE(v61) = 0;
LABEL_123:
                if ( (v5 & 8) == 0 || si128.m128i_i64[1] <= 0xFuLL )
                  goto LABEL_128;
                v49 = (void *)v63;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
                  || (v49 = *(void **)(v63 - 8), (unsigned __int64)(v63 - (_QWORD)v49 - 8) <= 0x1F) )
                {
                  sub_1E5DD09C290(v49);
LABEL_128:
                  if ( v47 )
                  {
                    v50 = byte_1E5DD76C855;
                    if ( !byte_1E5DD76C855 )
                      v25 = -1.0;
                    *(float *)(a1 + 20) = v25 * 10.0;
                    byte_1E5DD76C855 = v50 == 0;
                  }
                  v66 = 1118961664;
                  v65 = -1028521984;
                  v51 = (int *)(a1 + 8);
                  v52 = *(float *)(a1 + 8);
                  v53 = &v65;
                  if ( v52 >= -89.0 )
                    v53 = (int *)(a1 + 8);
                  v54 = &v66;
                  if ( v52 <= 89.0 )
                    v54 = v53;
                  *v51 = *v54;
                  *(float *)(a1 + 12) = sub_1E5DD0C2070(v53);
                  LOBYTE(word_1E5DD3D4A80) = 1;
                  qword_1E5DD3D4A68 = *(_QWORD *)v51;
                  dword_1E5DD3D4A70 = *(_DWORD *)(a1 + 16);
                  goto LABEL_138;
                }
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                goto LABEL_141;
              }
              v48 = (void *)v61;
              if ( (unsigned __int64)(v62.m128i_i64[1] + 1) < 0x1000
                || (v48 = *(void **)(v61 - 8), (unsigned __int64)(v61 - (_QWORD)v48 - 8) <= 0x1F) )
              {
                sub_1E5DD09C290(v48);
                goto LABEL_122;
              }
LABEL_149:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCEF81ADLL);
            }
            v21 = *(float *)(a1 + 12) + 180.0;
          }
          else
          {
            v21 = *(float *)(a1 + 12);
          }
          dword_1E5DD77F2E4 = LODWORD(v21);
          goto LABEL_59;
        }
      }
    }
  }
}

