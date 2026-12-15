// RVA 0x2C040  EA 0x1E5DCC2C040  size 4452
// name sub_1E5DCC2C040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2C040(__int64 a1)
{
  __int64 result; // rax
  char v3; // bl
  void *v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  float v7; // xmm0_4
  float v8; // xmm10_4
  int v9; // r14d
  int v10; // ecx
  signed int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  double v16; // xmm13_8
  __int64 v17; // rax
  unsigned int v18; // r12d
  __int64 v19; // rax
  float v20; // xmm12_4
  float v21; // xmm11_4
  int v22; // r14d
  __int128 v23; // xmm0
  int v24; // eax
  int v25; // ecx
  double v26; // xmm7_8
  double v27; // xmm8_8
  int v28; // r15d
  bool v29; // r12
  int v30; // ebx
  int v31; // eax
  float v32; // xmm0_4
  float v33; // xmm1_4
  __int64 v34; // rcx
  float v35; // xmm1_4
  float v36; // xmm0_4
  __int64 v37; // rcx
  float v38; // xmm1_4
  __int64 v39; // rcx
  double v40; // xmm6_8
  int v41; // eax
  float v42; // xmm0_4
  float v43; // xmm7_4
  float v44; // xmm7_4
  float v45; // xmm0_4
  float v46; // xmm8_4
  float v47; // xmm8_4
  float v48; // xmm1_4
  float v49; // xmm6_4
  float v50; // xmm1_4
  __int64 v51; // rcx
  float v52; // xmm1_4
  __int64 v53; // rcx
  int v54; // eax
  int v55; // r15d
  int v56; // eax
  float v57; // xmm1_4
  __int64 v58; // rcx
  float v59; // xmm1_4
  __int64 v60; // rcx
  float v61; // xmm1_4
  __int64 v62; // rcx
  float v63; // xmm1_4
  __int64 v64; // rcx
  float v65; // xmm1_4
  __int64 v66; // rcx
  float v67; // xmm1_4
  float v68; // xmm0_4
  __int64 v69; // rcx
  unsigned int v70; // [rsp+40h] [rbp-1468h]
  __int128 v71; // [rsp+48h] [rbp-1460h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1450h]
  __int128 v73; // [rsp+68h] [rbp-1440h]
  __int64 v74; // [rsp+78h] [rbp-1430h]
  float v75[4]; // [rsp+80h] [rbp-1428h] BYREF
  char v76[128]; // [rsp+90h] [rbp-1418h] BYREF
  char v77[128]; // [rsp+110h] [rbp-1398h] BYREF
  char v78[128]; // [rsp+190h] [rbp-1318h] BYREF
  char v79[128]; // [rsp+210h] [rbp-1298h] BYREF
  char v80[128]; // [rsp+290h] [rbp-1218h] BYREF
  char v81[128]; // [rsp+310h] [rbp-1198h] BYREF
  char v82[128]; // [rsp+390h] [rbp-1118h] BYREF
  char v83[128]; // [rsp+410h] [rbp-1098h] BYREF
  char v84[128]; // [rsp+490h] [rbp-1018h] BYREF
  char v85[128]; // [rsp+510h] [rbp-F98h] BYREF
  char v86[128]; // [rsp+590h] [rbp-F18h] BYREF
  char v87[320]; // [rsp+610h] [rbp-E98h] BYREF
  char v88[320]; // [rsp+750h] [rbp-D58h] BYREF
  char v89[320]; // [rsp+890h] [rbp-C18h] BYREF
  char v90[320]; // [rsp+9D0h] [rbp-AD8h] BYREF
  char v91[320]; // [rsp+B10h] [rbp-998h] BYREF
  char v92[320]; // [rsp+C50h] [rbp-858h] BYREF
  char v93[320]; // [rsp+D90h] [rbp-718h] BYREF
  char v94[320]; // [rsp+ED0h] [rbp-5D8h] BYREF
  char v95[320]; // [rsp+1010h] [rbp-498h] BYREF
  char v96[320]; // [rsp+1150h] [rbp-358h] BYREF
  char v97[320]; // [rsp+1290h] [rbp-218h] BYREF
  int v98; // [rsp+14B8h] [rbp+10h]
  int v99; // [rsp+14C0h] [rbp+18h]
  int v100; // [rsp+14C8h] [rbp+20h]

  v71 = 0;
  *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v71, "misc_net_cheat_heuristics");
  result = *(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v75, &v71);
  v3 = *(_BYTE *)(result + 48);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v71;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v71 - 8);
      if ( (unsigned __int64)(v71 - (_QWORD)v4 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    result = j_j_j__free_base(v4);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v71) = 0;
  if ( v3 )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      if ( qword_1E5DD3EA8B8 )
      {
        if ( qword_1E5DD3EA8A8 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
          v5 = result;
          v99 = result;
          v6 = qword_1E5DD3EA8B8;
          v7 = *(double *)(qword_1E5DD3EA8B8 + 40);
          *(float *)(a1 + 16) = v7;
          if ( v7 > 0.0 && v7 <= 0.2 )
          {
            v8 = *(float *)v6;
            v9 = *(_DWORD *)(v6 + 32);
            v100 = v9;
            result = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                   + 1;
            v10 = 127;
            if ( (int)result < 127 )
              v10 = result;
            v98 = v10;
            v11 = 1;
            while ( 1 )
            {
              while ( 1 )
              {
                if ( v11 > v10 )
                  return result;
                if ( v11 != v5 )
                  break;
LABEL_150:
                ++v11;
              }
              result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                         qword_1E5DD3EA8A0,
                         (unsigned int)v11);
              v12 = result;
              if ( !result )
                goto LABEL_149;
              result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 1056LL))(result);
              if ( !(_BYTE)result )
                goto LABEL_149;
              result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 1048LL))(v12);
              if ( !(_BYTE)result )
                goto LABEL_149;
              v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
              result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
              if ( (_BYTE)result )
                goto LABEL_149;
              v14 = 56LL * v11;
              v15 = sub_1E5DCC06CB0(v12, (__int64)"m_flSimulationTime");
              if ( v15 )
                v16 = *(double *)(v12 + v15);
              else
                v16 = 0.0;
              v17 = sub_1E5DCC06CB0(v12, (__int64)"m_nTickBase");
              v18 = 0;
              if ( v17 )
                v18 = *(_DWORD *)(v12 + v17);
              v70 = v18;
              v19 = sub_1E5DCC06CB0(v12, (__int64)"m_angEyeAngles[0]");
              if ( v19 )
              {
                v21 = _mm_shuffle_ps(
                        (__m128)*(unsigned __int64 *)(v19 + v12),
                        (__m128)*(unsigned __int64 *)(v19 + v12),
                        85).m128_f32[0];
                *(_QWORD *)v75 = *(_QWORD *)(v19 + v12);
                v20 = v75[0];
              }
              else
              {
                v20 = 0.0;
                v21 = 0.0;
              }
              result = *(unsigned int *)(v14 + a1 + 36);
              if ( (int)result < 0 )
              {
                *(_DWORD *)(v14 + a1 + 40) = 0;
                goto LABEL_30;
              }
              v22 = v9 - result;
              if ( v22 <= 0 )
                break;
              if ( v22 <= 128 )
              {
                v24 = 24;
                if ( v22 < 24 )
                  v24 = v22;
                *(float *)(v14 + a1 + 48) = fmaxf(*(float *)(v14 + a1 + 48) - (float)((float)v24 * 0.14), 0.0);
                v25 = *(_DWORD *)(v14 + a1 + 60);
                if ( v25 > 0 && qword_1E5DD3EA8B8 && *(_DWORD *)(qword_1E5DD3EA8B8 + 32) - v25 > 96 )
                  *(_DWORD *)(v14 + a1 + 56) = 0;
                if ( v22 > 1 )
                {
                  *(_DWORD *)(v14 + a1 + 72) = 0;
                  *(_DWORD *)(v14 + a1 + 40) = 0;
                }
                ++*(_DWORD *)(v14 + a1 + 52);
                v26 = v16 - *(double *)(v14 + a1 + 24);
                v27 = *(float *)(a1 + 16);
                v28 = v18 - *(_DWORD *)(v14 + a1 + 32);
                v29 = v22 == 1 && v26 >= v27 * 0.42 && v27 * 1.18 >= v26;
                v30 = lrint(1.0 / v27 * v16);
                v31 = lrint(1.0 / v27 * *(double *)(v14 + a1 + 24)) - v30;
                if ( v22 == 1 )
                {
                  if ( v31 >= 1 && (v31 >= 2 || v28 <= -2) )
                  {
                    v32 = v31 < 3 ? 2.75 : 5.5;
                    if ( *(int *)(v14 + a1 + 52) >= 64 )
                    {
                      v33 = fminf(45.0, v32 + *(float *)(v14 + a1 + 48));
                      *(float *)(v14 + a1 + 48) = v33;
                      if ( v33 >= 18.0 )
                      {
                        if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                        {
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v76);
                          sub_1E5DCC2B4F0(
                            v87,
                            0x140u,
                            "[net] %s (%i): %s (score %.0f)",
                            v76,
                            v11,
                            "sim time regression",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v34, (__int64)v87);
                          *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                        }
                        else
                        {
                          *(float *)(v14 + a1 + 48) = fminf(7.0, v33);
                        }
                      }
                    }
                  }
                }
                else if ( v22 > 2 )
                {
                  goto LABEL_67;
                }
                if ( v28 < -6 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v35 = fminf(45.0, *(float *)(v14 + a1 + 48) + 3.25);
                  *(float *)(v14 + a1 + 48) = v35;
                  if ( v35 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v77);
                      sub_1E5DCC2B4F0(
                        v88,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v77,
                        v11,
                        "tickbase regression",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v37, (__int64)v88);
                      v36 = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      v36 = fminf(7.0, v35);
                    }
                    *(float *)(v14 + a1 + 48) = v36;
                  }
                }
LABEL_67:
                if ( v29 && v28 > v22 + 9 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v38 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v38;
                  if ( v38 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v78);
                      sub_1E5DCC2B4F0(
                        v89,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v78,
                        v11,
                        "tickbase burst vs observed ticks",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v39, (__int64)v89);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v38);
                    }
                  }
                }
                if ( v22 == 1 )
                {
                  v40 = fabs(v26);
                  v41 = *(_DWORD *)(v14 + a1 + 40);
                  if ( v40 < 0.00005 )
                  {
                    *(_DWORD *)(v14 + a1 + 40) = v41 + 1;
                    goto LABEL_77;
                  }
                  if ( v41 >= 10 && v26 > v27 * 2.85 )
                  {
                    ++*(_DWORD *)(v14 + a1 + 56);
                    *(_DWORD *)(v14 + a1 + 60) = v100;
                    if ( *(int *)(v14 + a1 + 52) >= 64 )
                    {
                      v50 = fminf(45.0, *(float *)(v14 + a1 + 48) + 0.64999998);
                      *(float *)(v14 + a1 + 48) = v50;
                      if ( v50 >= 18.0 )
                      {
                        if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                        {
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v79);
                          sub_1E5DCC2B4F0(
                            v90,
                            0x140u,
                            "[net] %s (%i): %s (score %.0f)",
                            v79,
                            v11,
                            "sim hold then multi-tick jump",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v51, (__int64)v90);
                          *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                        }
                        else
                        {
                          *(float *)(v14 + a1 + 48) = fminf(7.0, v50);
                        }
                      }
                    }
                    if ( *(int *)(v14 + a1 + 56) >= 12 )
                    {
                      if ( *(int *)(v14 + a1 + 52) >= 64 )
                      {
                        v52 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.0);
                        *(float *)(v14 + a1 + 48) = v52;
                        if ( v52 >= 18.0 )
                        {
                          if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                          {
                            *(float *)(v14 + a1 + 44) = v8;
                            sub_1E5DCC2BC50(v11, v80);
                            sub_1E5DCC2B4F0(
                              v91,
                              0x140u,
                              "[net] %s (%i): %s (score %.0f)",
                              v80,
                              v11,
                              "repeated lag-comp style jumps",
                              *(float *)(v14 + a1 + 48));
                            sub_1E5DCC2BE80(v53, (__int64)v91);
                            *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                          }
                          else
                          {
                            *(float *)(v14 + a1 + 48) = fminf(7.0, v52);
                          }
                        }
                      }
                      *(_DWORD *)(v14 + a1 + 56) = 0;
                    }
                  }
                  if ( v40 > v27 * 0.28 )
                  {
                    v54 = lrint(v26 / v27);
                    if ( v54 >= 3 )
                    {
                      v55 = v28 - v54;
                      v56 = -v55;
                      if ( v55 > 0 )
                        v56 = v55;
                      if ( v56 > 6 && *(int *)(v14 + a1 + 52) >= 64 )
                      {
                        v57 = fminf(45.0, *(float *)(v14 + a1 + 48) + 0.85000002);
                        *(float *)(v14 + a1 + 48) = v57;
                        if ( v57 >= 18.0 )
                        {
                          if ( (float)(v8 - *(float *)(v14 + a1 + 44)) < 8.0 )
                          {
                            *(float *)(v14 + a1 + 48) = fminf(7.0, v57);
                            *(_DWORD *)(v14 + a1 + 40) = 0;
                            goto LABEL_77;
                          }
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v81);
                          sub_1E5DCC2B4F0(
                            v92,
                            0x140u,
                            "[net] %s (%i): %s (score %.0f)",
                            v81,
                            v11,
                            "tickbase vs sim step mismatch",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v58, (__int64)v92);
                          *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                        }
                      }
                    }
                  }
                  *(_DWORD *)(v14 + a1 + 40) = 0;
                }
LABEL_77:
                if ( !v29 )
                  goto LABEL_147;
                v42 = fmodf((float)(v21 - *(float *)(v14 + a1 + 64)) + 180.0, 360.0);
                v43 = v42;
                if ( v42 < 0.0 )
                  v43 = v42 + 360.0;
                v44 = fabs(v43 - 180.0);
                v45 = fmodf((float)(v20 - *(float *)(v14 + a1 + 68)) + 180.0, 360.0);
                v46 = v45;
                if ( v45 < 0.0 )
                  v46 = v45 + 360.0;
                v47 = fabs(v46 - 180.0);
                v48 = (float)(v44 * v44) + (float)(v47 * v47);
                if ( v48 < 0.0 )
                  v49 = sqrtf(v48);
                else
                  v49 = fsqrt(v48);
                if ( v49 < 78.0 )
                {
                  if ( v49 >= 22.0 )
                    goto LABEL_119;
                }
                else
                {
                  if ( (int)++*(_DWORD *)(v14 + a1 + 72) < 4 )
                    goto LABEL_119;
                  if ( *(int *)(v14 + a1 + 52) >= 64 )
                  {
                    v59 = fminf(45.0, *(float *)(v14 + a1 + 48) + 2.0);
                    *(float *)(v14 + a1 + 48) = v59;
                    if ( v59 >= 18.0 )
                    {
                      if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                      {
                        *(float *)(v14 + a1 + 44) = v8;
                        sub_1E5DCC2BC50(v11, v82);
                        sub_1E5DCC2B4F0(
                          v93,
                          0x140u,
                          "[net] %s (%i): %s (score %.0f)",
                          v82,
                          v11,
                          "repeated sharp view snap",
                          *(float *)(v14 + a1 + 48));
                        sub_1E5DCC2BE80(v60, (__int64)v93);
                        *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                      }
                      else
                      {
                        *(float *)(v14 + a1 + 48) = fminf(7.0, v59);
                      }
                    }
                  }
                }
                *(_DWORD *)(v14 + a1 + 72) = 0;
LABEL_119:
                if ( v49 >= 130.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v61 = fminf(45.0, *(float *)(v14 + a1 + 48) + 2.25);
                  *(float *)(v14 + a1 + 48) = v61;
                  if ( v61 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v83);
                      sub_1E5DCC2B4F0(
                        v94,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v83,
                        v11,
                        "extreme view delta one tick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v62, (__int64)v94);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v61);
                    }
                  }
                }
                if ( v44 >= 100.0 && v47 <= 16.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v63 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v63;
                  if ( v63 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v84);
                      sub_1E5DCC2B4F0(
                        v95,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v84,
                        v11,
                        "isolated yaw flick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v64, (__int64)v95);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v63);
                    }
                  }
                }
                if ( v47 >= 82.0 && v44 <= 12.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v65 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v65;
                  if ( v65 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v85);
                      sub_1E5DCC2B4F0(
                        v96,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v85,
                        v11,
                        "isolated pitch flick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v66, (__int64)v96);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v65);
                    }
                  }
                }
                if ( v44 >= 68.0 && v47 >= 56.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v67 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.5);
                  *(float *)(v14 + a1 + 48) = v67;
                  if ( v67 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v86);
                      sub_1E5DCC2B4F0(
                        v97,
                        0x140u,
                        "[net] %s (%i): %s (score %.0f)",
                        v86,
                        v11,
                        "dual-axis aim snap",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v69, (__int64)v97);
                      v68 = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      v68 = fminf(7.0, v67);
                    }
                    *(float *)(v14 + a1 + 48) = v68;
                  }
                }
LABEL_147:
                *(double *)(v14 + a1 + 24) = v16;
                result = v70;
                *(_DWORD *)(v14 + a1 + 32) = v70;
                v9 = v100;
                *(_DWORD *)(v14 + a1 + 36) = v100;
                *(float *)(v14 + a1 + 64) = v21;
                *(float *)(v14 + a1 + 68) = v20;
                v5 = v99;
                v10 = v98;
                ++v11;
              }
              else
              {
                si128 = 0u;
                v73 = 0u;
                LODWORD(v74) = 0;
                *((_QWORD *)&v23 + 1) = 0xFFFFFFFF00000000uLL;
                *(double *)&v23 = 0.0;
                v71 = v23;
                *(_OWORD *)(v14 + a1 + 24) = v23;
                *(__m128i *)(v14 + a1 + 40) = si128;
                *(_OWORD *)(v14 + a1 + 56) = v73;
                *(_QWORD *)(v14 + a1 + 72) = v74;
                v9 = v100;
LABEL_30:
                *(_DWORD *)(v14 + a1 + 36) = v9;
                *(_DWORD *)(v14 + a1 + 32) = v18;
                *(double *)(v14 + a1 + 24) = v16;
                *(float *)(v14 + a1 + 64) = v21;
                *(float *)(v14 + a1 + 68) = v20;
                *(_DWORD *)(v14 + a1 + 52) = 1;
                v5 = v99;
                v10 = v98;
                ++v11;
              }
            }
            v9 = v100;
LABEL_149:
            v5 = v99;
            v10 = v98;
            goto LABEL_150;
          }
        }
      }
    }
  }
  return result;
}

