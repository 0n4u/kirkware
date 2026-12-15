// RVA 0x2c040  size 4452 B  kind method
// class cheat_detector  vtable slot 4
// symbol cheat_detector::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 0002c040.c
// RVA 0x2C040  EA 0x1E5DCC2C040  size 4452
// name cheat_detector::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall cheat_detector::vfunc4(__int64 a1)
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
  int v20; // xmm12_4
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
  __int64 v32; // rdx
  __int64 v33; // rcx
  float v34; // xmm0_4
  float v35; // xmm1_4
  __int64 v36; // rcx
  float v37; // xmm1_4
  float v38; // xmm0_4
  __int64 v39; // rcx
  float v40; // xmm1_4
  __int64 v41; // rcx
  double v42; // xmm6_8
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  float v46; // xmm0_4
  float v47; // xmm7_4
  float v48; // xmm7_4
  __int64 v49; // rcx
  float v50; // xmm0_4
  float v51; // xmm8_4
  float v52; // xmm8_4
  float v53; // xmm1_4
  float v54; // xmm6_4
  float v55; // xmm1_4
  __int64 v56; // rcx
  float v57; // xmm1_4
  __int64 v58; // rcx
  int v59; // eax
  int v60; // r15d
  int v61; // eax
  float v62; // xmm1_4
  __int64 v63; // rcx
  double v64; // xmm0_8
  float v65; // xmm1_4
  __int64 v66; // rcx
  float v67; // xmm1_4
  __int64 v68; // rcx
  float v69; // xmm1_4
  __int64 v70; // rcx
  float v71; // xmm1_4
  __int64 v72; // rcx
  float v73; // xmm1_4
  float v74; // xmm0_4
  __int64 v75; // rcx
  __int64 v76; // [rsp+20h] [rbp-1488h]
  unsigned int v77; // [rsp+40h] [rbp-1468h]
  __int128 v78; // [rsp+48h] [rbp-1460h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1450h]
  __int128 v80; // [rsp+68h] [rbp-1440h]
  __int64 v81; // [rsp+78h] [rbp-1430h]
  __int64 v82; // [rsp+80h] [rbp-1428h] BYREF
  _BYTE v83[128]; // [rsp+90h] [rbp-1418h] BYREF
  _BYTE v84[128]; // [rsp+110h] [rbp-1398h] BYREF
  _BYTE v85[128]; // [rsp+190h] [rbp-1318h] BYREF
  _BYTE v86[128]; // [rsp+210h] [rbp-1298h] BYREF
  _BYTE v87[128]; // [rsp+290h] [rbp-1218h] BYREF
  _BYTE v88[128]; // [rsp+310h] [rbp-1198h] BYREF
  _BYTE v89[128]; // [rsp+390h] [rbp-1118h] BYREF
  _BYTE v90[128]; // [rsp+410h] [rbp-1098h] BYREF
  _BYTE v91[128]; // [rsp+490h] [rbp-1018h] BYREF
  _BYTE v92[128]; // [rsp+510h] [rbp-F98h] BYREF
  _BYTE v93[128]; // [rsp+590h] [rbp-F18h] BYREF
  _BYTE v94[320]; // [rsp+610h] [rbp-E98h] BYREF
  _BYTE v95[320]; // [rsp+750h] [rbp-D58h] BYREF
  _BYTE v96[320]; // [rsp+890h] [rbp-C18h] BYREF
  _BYTE v97[320]; // [rsp+9D0h] [rbp-AD8h] BYREF
  _BYTE v98[320]; // [rsp+B10h] [rbp-998h] BYREF
  _BYTE v99[320]; // [rsp+C50h] [rbp-858h] BYREF
  _BYTE v100[320]; // [rsp+D90h] [rbp-718h] BYREF
  _BYTE v101[320]; // [rsp+ED0h] [rbp-5D8h] BYREF
  _BYTE v102[320]; // [rsp+1010h] [rbp-498h] BYREF
  _BYTE v103[320]; // [rsp+1150h] [rbp-358h] BYREF
  _BYTE v104[320]; // [rsp+1290h] [rbp-218h] BYREF
  int v105; // [rsp+14B8h] [rbp+10h]
  int v106; // [rsp+14C0h] [rbp+18h]
  int v107; // [rsp+14C8h] [rbp+20h]

  v78 = 0;
  *(_QWORD *)&v78 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v78, "misc_net_cheat_heuristics");
  result = *(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v82, &v78);
  v3 = *(_BYTE *)(result + 48);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v78;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v78 - 8);
      if ( (unsigned __int64)(v78 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v4);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v78) = 0;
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
          v106 = result;
          v6 = qword_1E5DD3EA8B8;
          v7 = *(double *)(qword_1E5DD3EA8B8 + 40);
          *(float *)(a1 + 16) = v7;
          if ( v7 > 0.0 && v7 <= 0.2 )
          {
            v8 = *(float *)v6;
            v9 = *(_DWORD *)(v6 + 32);
            v107 = v9;
            result = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                   + 1;
            v10 = 127;
            if ( (int)result < 127 )
              v10 = result;
            v105 = v10;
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
              v15 = LookupNetvarOffset(v12, (__int64)"m_flSimulationTime");
              if ( v15 )
                v16 = *(double *)(v12 + v15);
              else
                v16 = 0.0;
              v17 = LookupNetvarOffset(v12, (__int64)"m_nTickBase");
              v18 = 0;
              if ( v17 )
                v18 = *(_DWORD *)(v12 + v17);
              v77 = v18;
              v19 = LookupNetvarOffset(v12, (__int64)"m_angEyeAngles[0]");
              if ( v19 )
              {
                v21 = _mm_shuffle_ps(
                        (__m128)*(unsigned __int64 *)(v19 + v12),
                        (__m128)*(unsigned __int64 *)(v19 + v12),
                        85).m128_f32[0];
                v82 = *(_QWORD *)(v19 + v12);
                v20 = v82;
              }
              else
              {
                v20 = 0;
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
                v30 = sub_1E5DD0C6E20();
                v31 = sub_1E5DD0C6E20() - v30;
                if ( v22 == 1 )
                {
                  if ( v31 >= 1 && (v31 >= 2 || v28 <= -2) )
                  {
                    v34 = v31 < 3 ? 2.75 : 5.5;
                    if ( *(int *)(v14 + a1 + 52) >= 64 )
                    {
                      v35 = fminf(45.0, v34 + *(float *)(v14 + a1 + 48));
                      *(float *)(v14 + a1 + 48) = v35;
                      if ( v35 >= 18.0 )
                      {
                        if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                        {
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v83);
                          LODWORD(v76) = v11;
                          sub_1E5DCC2B4F0(
                            (int)v94,
                            320,
                            (int)"[net] %s (%i): %s (score %.0f)",
                            v83,
                            v76,
                            "sim time regression",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v36, (__int64)v94);
                          *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                        }
                        else
                        {
                          *(float *)(v14 + a1 + 48) = fminf(7.0, v35);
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
                  v37 = fminf(45.0, *(float *)(v14 + a1 + 48) + 3.25);
                  *(float *)(v14 + a1 + 48) = v37;
                  if ( v37 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v84);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v95,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v84,
                        v76,
                        "tickbase regression",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v39, (__int64)v95);
                      v38 = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      v38 = fminf(7.0, v37);
                    }
                    *(float *)(v14 + a1 + 48) = v38;
                  }
                }
LABEL_67:
                if ( v29 && v28 > v22 + 9 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v40 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v40;
                  if ( v40 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v85);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v96,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v85,
                        v76,
                        "tickbase burst vs observed ticks",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v41, (__int64)v96);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v40);
                    }
                  }
                }
                if ( v22 == 1 )
                {
                  v42 = fabs(v26);
                  v43 = *(_DWORD *)(v14 + a1 + 40);
                  if ( v42 < 0.00005 )
                  {
                    *(_DWORD *)(v14 + a1 + 40) = v43 + 1;
                    goto LABEL_77;
                  }
                  if ( v43 >= 10 && v26 > v27 * 2.85 )
                  {
                    ++*(_DWORD *)(v14 + a1 + 56);
                    *(_DWORD *)(v14 + a1 + 60) = v107;
                    if ( *(int *)(v14 + a1 + 52) >= 64 )
                    {
                      v55 = fminf(45.0, *(float *)(v14 + a1 + 48) + 0.64999998);
                      *(float *)(v14 + a1 + 48) = v55;
                      if ( v55 >= 18.0 )
                      {
                        if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                        {
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v86);
                          LODWORD(v76) = v11;
                          sub_1E5DCC2B4F0(
                            (int)v97,
                            320,
                            (int)"[net] %s (%i): %s (score %.0f)",
                            v86,
                            v76,
                            "sim hold then multi-tick jump",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v56, (__int64)v97);
                          *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                        }
                        else
                        {
                          *(float *)(v14 + a1 + 48) = fminf(7.0, v55);
                        }
                      }
                    }
                    if ( *(int *)(v14 + a1 + 56) >= 12 )
                    {
                      if ( *(int *)(v14 + a1 + 52) >= 64 )
                      {
                        v57 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.0);
                        *(float *)(v14 + a1 + 48) = v57;
                        if ( v57 >= 18.0 )
                        {
                          if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                          {
                            *(float *)(v14 + a1 + 44) = v8;
                            sub_1E5DCC2BC50(v11, v87);
                            LODWORD(v76) = v11;
                            sub_1E5DCC2B4F0(
                              (int)v98,
                              320,
                              (int)"[net] %s (%i): %s (score %.0f)",
                              v87,
                              v76,
                              "repeated lag-comp style jumps",
                              *(float *)(v14 + a1 + 48));
                            sub_1E5DCC2BE80(v58, (__int64)v98);
                            *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                          }
                          else
                          {
                            *(float *)(v14 + a1 + 48) = fminf(7.0, v57);
                          }
                        }
                      }
                      *(_DWORD *)(v14 + a1 + 56) = 0;
                    }
                  }
                  if ( v42 > v27 * 0.28 )
                  {
                    v59 = sub_1E5DD0C6E20();
                    if ( v59 >= 3 )
                    {
                      v60 = v28 - v59;
                      v61 = -v60;
                      if ( v60 > 0 )
                        v61 = v60;
                      if ( v61 > 6 && *(int *)(v14 + a1 + 52) >= 64 )
                      {
                        v62 = fminf(45.0, *(float *)(v14 + a1 + 48) + 0.85000002);
                        *(float *)(v14 + a1 + 48) = v62;
                        if ( v62 >= 18.0 )
                        {
                          if ( (float)(v8 - *(float *)(v14 + a1 + 44)) < 8.0 )
                          {
                            *(float *)(v14 + a1 + 48) = fminf(7.0, v62);
                            *(_DWORD *)(v14 + a1 + 40) = 0;
                            goto LABEL_77;
                          }
                          *(float *)(v14 + a1 + 44) = v8;
                          sub_1E5DCC2BC50(v11, v88);
                          LODWORD(v76) = v11;
                          sub_1E5DCC2B4F0(
                            (int)v99,
                            320,
                            (int)"[net] %s (%i): %s (score %.0f)",
                            v88,
                            v76,
                            "tickbase vs sim step mismatch",
                            *(float *)(v14 + a1 + 48));
                          sub_1E5DCC2BE80(v63, (__int64)v99);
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
                v46 = sub_1E5DD167440(v33, v32);
                v47 = v46;
                if ( v46 < 0.0 )
                  v47 = v46 + 360.0;
                v48 = fabs(v47 - 180.0);
                v50 = sub_1E5DD167440(v45, v44);
                v51 = v50;
                if ( v50 < 0.0 )
                  v51 = v50 + 360.0;
                v52 = fabs(v51 - 180.0);
                v53 = (float)(v48 * v48) + (float)(v52 * v52);
                if ( v53 < 0.0 )
                {
                  v64 = sub_1E5DD1695E0(v49);
                  v54 = *(float *)&v64;
                }
                else
                {
                  v54 = fsqrt(v53);
                }
                if ( v54 < 78.0 )
                {
                  if ( v54 >= 22.0 )
                    goto LABEL_119;
                }
                else
                {
                  if ( (int)++*(_DWORD *)(v14 + a1 + 72) < 4 )
                    goto LABEL_119;
                  if ( *(int *)(v14 + a1 + 52) >= 64 )
                  {
                    v65 = fminf(45.0, *(float *)(v14 + a1 + 48) + 2.0);
                    *(float *)(v14 + a1 + 48) = v65;
                    if ( v65 >= 18.0 )
                    {
                      if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                      {
                        *(float *)(v14 + a1 + 44) = v8;
                        sub_1E5DCC2BC50(v11, v89);
                        LODWORD(v76) = v11;
                        sub_1E5DCC2B4F0(
                          (int)v100,
                          320,
                          (int)"[net] %s (%i): %s (score %.0f)",
                          v89,
                          v76,
                          "repeated sharp view snap",
                          *(float *)(v14 + a1 + 48));
                        sub_1E5DCC2BE80(v66, (__int64)v100);
                        *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                      }
                      else
                      {
                        *(float *)(v14 + a1 + 48) = fminf(7.0, v65);
                      }
                    }
                  }
                }
                *(_DWORD *)(v14 + a1 + 72) = 0;
LABEL_119:
                if ( v54 >= 130.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v67 = fminf(45.0, *(float *)(v14 + a1 + 48) + 2.25);
                  *(float *)(v14 + a1 + 48) = v67;
                  if ( v67 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v90);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v101,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v90,
                        v76,
                        "extreme view delta one tick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v68, (__int64)v101);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v67);
                    }
                  }
                }
                if ( v48 >= 100.0 && v52 <= 16.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v69 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v69;
                  if ( v69 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v91);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v102,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v91,
                        v76,
                        "isolated yaw flick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v70, (__int64)v102);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v69);
                    }
                  }
                }
                if ( v52 >= 82.0 && v48 <= 12.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v71 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.15);
                  *(float *)(v14 + a1 + 48) = v71;
                  if ( v71 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v92);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v103,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v92,
                        v76,
                        "isolated pitch flick",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v72, (__int64)v103);
                      *(float *)(v14 + a1 + 48) = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      *(float *)(v14 + a1 + 48) = fminf(7.0, v71);
                    }
                  }
                }
                if ( v48 >= 68.0 && v52 >= 56.0 && *(int *)(v14 + a1 + 52) >= 64 )
                {
                  v73 = fminf(45.0, *(float *)(v14 + a1 + 48) + 1.5);
                  *(float *)(v14 + a1 + 48) = v73;
                  if ( v73 >= 18.0 )
                  {
                    if ( (float)(v8 - *(float *)(v14 + a1 + 44)) >= 8.0 )
                    {
                      *(float *)(v14 + a1 + 44) = v8;
                      sub_1E5DCC2BC50(v11, v93);
                      LODWORD(v76) = v11;
                      sub_1E5DCC2B4F0(
                        (int)v104,
                        320,
                        (int)"[net] %s (%i): %s (score %.0f)",
                        v93,
                        v76,
                        "dual-axis aim snap",
                        *(float *)(v14 + a1 + 48));
                      sub_1E5DCC2BE80(v75, (__int64)v104);
                      v74 = fminf(*(float *)(v14 + a1 + 48) * 0.34999999, 7.0);
                    }
                    else
                    {
                      v74 = fminf(7.0, v73);
                    }
                    *(float *)(v14 + a1 + 48) = v74;
                  }
                }
LABEL_147:
                *(double *)(v14 + a1 + 24) = v16;
                result = v77;
                *(_DWORD *)(v14 + a1 + 32) = v77;
                v9 = v107;
                *(_DWORD *)(v14 + a1 + 36) = v107;
                *(float *)(v14 + a1 + 64) = v21;
                *(_DWORD *)(v14 + a1 + 68) = v20;
                v5 = v106;
                v10 = v105;
                ++v11;
              }
              else
              {
                si128 = 0u;
                v80 = 0u;
                LODWORD(v81) = 0;
                *((_QWORD *)&v23 + 1) = 0xFFFFFFFF00000000uLL;
                *(double *)&v23 = 0.0;
                v78 = v23;
                *(_OWORD *)(v14 + a1 + 24) = v23;
                *(__m128i *)(v14 + a1 + 40) = si128;
                *(_OWORD *)(v14 + a1 + 56) = v80;
                *(_QWORD *)(v14 + a1 + 72) = v81;
                v9 = v107;
LABEL_30:
                *(_DWORD *)(v14 + a1 + 36) = v9;
                *(_DWORD *)(v14 + a1 + 32) = v18;
                *(double *)(v14 + a1 + 24) = v16;
                *(float *)(v14 + a1 + 64) = v21;
                *(_DWORD *)(v14 + a1 + 68) = v20;
                *(_DWORD *)(v14 + a1 + 52) = 1;
                v5 = v106;
                v10 = v105;
                ++v11;
              }
            }
            v9 = v107;
LABEL_149:
            v5 = v106;
            v10 = v105;
            goto LABEL_150;
          }
        }
      }
    }
  }
  return result;
}

