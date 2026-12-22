// RVA 0x2F81B0  EA 0x1E5DCEF81B0  size 3435
// name sub_1E5DCEF81B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF81B0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rdi
  bool v5; // bl
  void *v6; // rcx
  float v7; // xmm9_4
  float *v8; // rbx
  __int64 v9; // rax
  float v10; // xmm8_4
  float v11; // xmm7_4
  unsigned __int64 v12; // xmm6_8
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  float *v16; // rbx
  __int64 v17; // rax
  __m128 v18; // xmm2
  float v19; // xmm3_4
  __m128 v20; // xmm1
  float v21; // xmm3_4
  _BYTE *v22; // rsi
  unsigned int v23; // eax
  _QWORD *v24; // rbx
  void *v25; // rcx
  char v26; // di
  char v27; // r12
  char v28; // r13
  int v29; // r10d
  bool v30; // r13
  __int64 v31; // rbx
  __int64 v32; // r12
  __int64 v33; // rdi
  double (__fastcall *v34)(__int64); // r15
  __int64 v35; // rax
  float v36; // xmm6_4
  void *v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  bool v40; // di
  void *v41; // rcx
  void *v42; // rcx
  int v43; // eax
  unsigned int v44; // eax
  float v45; // xmm6_4
  void *v46; // rcx
  float v47; // xmm7_4
  void *v48; // rcx
  float v49; // xmm0_4
  float v50; // xmm6_4
  __int128 v51; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v52; // [rsp+48h] [rbp-C0h]
  __int128 v53; // [rsp+58h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-A0h]
  __int64 v55; // [rsp+78h] [rbp-90h]
  __int64 v56; // [rsp+80h] [rbp-88h] BYREF
  float v57; // [rsp+88h] [rbp-80h]
  _QWORD v58[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-68h] BYREF
  int v60; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v61; // [rsp+B8h] [rbp-50h] BYREF
  float v62; // [rsp+C0h] [rbp-48h]
  __int64 v63; // [rsp+C8h] [rbp-40h]
  float v64; // [rsp+D0h] [rbp-38h]
  __int64 v65; // [rsp+D8h] [rbp-30h]
  int v66; // [rsp+E0h] [rbp-28h]
  __int64 v67; // [rsp+E8h] [rbp-20h]
  int v68; // [rsp+F0h] [rbp-18h]
  __int16 v69; // [rsp+100h] [rbp-8h]
  __int64 v70; // [rsp+108h] [rbp+0h] BYREF
  __int64 v71; // [rsp+110h] [rbp+8h]
  _QWORD v72[3]; // [rsp+120h] [rbp+18h] BYREF
  int v73; // [rsp+138h] [rbp+30h]
  _OWORD v74[2]; // [rsp+148h] [rbp+40h] BYREF
  int v75; // [rsp+168h] [rbp+60h]
  _BYTE *v76; // [rsp+1A0h] [rbp+98h]
  int v78; // [rsp+248h] [rbp+140h] BYREF

  v2 = a2;
  v4 = 0;
  v78 = 0;
  v53 = 0;
  *(_QWORD *)&v53 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v53, "legit_triggerbot");
  v78 = 1;
  v5 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v58, &v53) + 48LL) )
  {
    v51 = 0;
    *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
    v52.m128i_i64[0] = 20;
    v52.m128i_i64[1] = 31;
    strcpy((char *)v51, "legit_triggerbot_key");
    if ( sub_1E5DCC065E0(&v51, 0) )
      v5 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v53;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v6 - 8) > 0x1F )
        goto LABEL_97;
    }
    sub_1E5DD09C290(v6);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v53) = 0;
  if ( v5 )
  {
    v7 = *(float *)qword_1E5DD3EA8B8;
    if ( *(float *)&dword_1E5DD76C844 <= *(float *)qword_1E5DD3EA8B8 )
    {
      v59 = 0;
      v60 = 0;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v59);
      v56 = 0;
      v57 = 0.0;
      sub_1E5DCC05F00((__int64)&v59, (float *)&v56);
      v61 = 0;
      v62 = 0.0;
      v63 = 0;
      v64 = 0.0;
      v65 = 0;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      memset(v74, 0, sizeof(v74));
      v75 = 0;
      v72[0] = &CTraceFilter::`vftable';
      v73 = 0;
      v8 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
      v9 = sub_1E5DCC06CB0(v2, (__int64)"m_vecViewOffset[0]");
      if ( v9 )
      {
        v12 = *(_QWORD *)(v9 + v2);
        v11 = *(float *)(v9 + v2 + 8);
        v10 = _mm_shuffle_ps((__m128)v12, (__m128)v12, 85).m128_f32[0];
        v58[0] = v12;
      }
      else
      {
        v10 = 0.0;
        v11 = 0.0;
        LODWORD(v12) = 0;
      }
      v13 = (float)(v11 + v8[2]) + (float)(v57 * 100000.0);
      v14 = (float)(v10 + v8[1]) + (float)(*((float *)&v56 + 1) * 100000.0);
      v15 = (float)(*(float *)&v12 + *v8) + (float)(*(float *)&v56 * 100000.0);
      v16 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
      v17 = sub_1E5DCC06CB0(v2, (__int64)"m_vecViewOffset[0]");
      if ( v17 )
      {
        v20 = (__m128)*(unsigned __int64 *)(v17 + v2);
        v19 = *(float *)(v17 + v2 + 8);
        v18 = _mm_shuffle_ps(v20, v20, 85);
        v58[0] = *(_QWORD *)(v17 + v2);
      }
      else
      {
        v18 = 0;
        v19 = 0.0;
        v20 = 0;
      }
      v21 = v19 + v16[2];
      v18.m128_f32[0] = v18.m128_f32[0] + v16[1];
      v20.m128_f32[0] = v20.m128_f32[0] + *v16;
      v61 = _mm_unpacklo_ps(v20, v18).m128_u64[0];
      v62 = v21;
      *(float *)&v63 = v15 - v20.m128_f32[0];
      *((float *)&v63 + 1) = v14 - v18.m128_f32[0];
      v64 = v13 - v21;
      v69 = 257;
      v72[1] = v2;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
        qword_1E5DD3EA898,
        &v61,
        1174421507,
        v72,
        v74);
      v22 = v76;
      if ( v76 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v76 + 1056LL))(v76) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 1048LL))(v22) )
          {
            v23 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, (__int64)v22);
            if ( sub_1E5DD09F6B0(xmmword_1E5DD769340, *((_QWORD *)&xmmword_1E5DD769340 + 1), v23) == *((_QWORD *)&xmmword_1E5DD769340 + 1) )
            {
              v53 = 0;
              si128 = 0;
              *(_QWORD *)&v53 = sub_1E5DCC108E0(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
              strcpy((char *)v53, "legit_triggerbot_ignore");
              v24 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(29295, (__int64)v58, &v53) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v25 = (void *)v53;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v25 = *(void **)(v53 - 8);
                  if ( (unsigned __int64)(v53 - (_QWORD)v25 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    goto LABEL_99;
                  }
                }
                sub_1E5DD09C290(v25);
              }
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v53) = 0;
              v26 = qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v22) + 13863];
              v27 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v22) + 13863]);
              v28 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v22) + 13863]);
              v78 = 0;
              if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                || (v78 = v29, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                || !v26 )
              {
                v78 = 1;
                if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                  || (v78 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                  || !v27 )
                {
                  v78 = 2;
                  if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                    || (v78 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                    || (sub_1E5DCC07430((__int64)v22) & 0x8000) == 0 )
                  {
                    v78 = 3;
                    if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                      || (v78 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                      || v22[508] != 8 )
                    {
                      v78 = 4;
                      if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                        || (v78 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                        || !v28 )
                      {
                        v78 = 5;
                        if ( !sub_1E5DCC0ECD0(v24, (unsigned __int8 *)&v78)
                          || (v78 = 5, !*(_BYTE *)sub_1E5DCC0EF20(v24, (unsigned __int8 *)&v78))
                          || (*(_BYTE *)sub_1E5DCC07100((__int64)v22) & 0x20) == 0 )
                        {
                          v30 = 0;
                          sub_1E5DCC57020(&v70);
                          v31 = v70;
                          v32 = v71;
                          if ( v70 != v71 )
                          {
                            do
                            {
                              sub_1E5DCC0F400((__int64)&v53, v31);
                              v55 = *(_QWORD *)(v31 + 32);
                              v33 = v55;
                              v51 = 0;
                              v52 = 0u;
                              *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                              v52.m128i_i64[0] = 24;
                              v52.m128i_i64[1] = 31;
                              strcpy((char *)v51, "should_triggerbot_target");
                              if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v33, &v51) )
                              {
                                v34 = qword_1E5DD3EA590;
                                v35 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
                                if ( v35 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 72LL))(v35);
                                v34(v33);
                                v51 = 0;
                                v52 = 0u;
                                *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                                v52.m128i_i64[0] = 24;
                                v52.m128i_i64[1] = 31;
                                strcpy((char *)v51, "should_triggerbot_target");
                                sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v33, (__int64)&v51, 1u, 1);
                                if ( sub_1E5DCC55C00(v33, 0xFFFFFFFF) )
                                  v30 = sub_1E5DCC52DC0(v33, 0xFFFFFFFF);
                                sub_1E5DCC55E80(v33, 1u);
                              }
                              sub_1E5DCC10CE0((__int64)&v53);
                              v31 += 40;
                            }
                            while ( v31 != v32 );
                            if ( v30 )
                              goto LABEL_94;
                            v2 = a2;
                          }
                          v51 = 0;
                          v52 = 0;
                          *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                          v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                          strcpy((char *)v51, "legit_triggerbot_hitchance");
                          v36 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v58, &v51)
                                         + 48LL);
                          if ( v52.m128i_i64[1] <= 0xFuLL )
                            goto LABEL_57;
                          v37 = (void *)v51;
                          if ( (unsigned __int64)(v52.m128i_i64[1] + 1) < 0x1000
                            || (v37 = *(void **)(v51 - 8), (unsigned __int64)(v51 - (_QWORD)v37 - 8) <= 0x1F) )
                          {
                            sub_1E5DD09C290(v37);
LABEL_57:
                            if ( v36 < 100.0 && sub_1E5DCC0CC90(0.0, 100.0) > v36 )
                              goto LABEL_94;
                            v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 2232LL))(v2);
                            if ( !v38 )
                              goto LABEL_94;
                            v51 = 0;
                            v52 = 0;
                            *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                            v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                            strcpy((char *)v51, "legit_triggerbot_ammo");
                            v78 = 2;
                            v40 = false;
                            if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v58, &v51)
                                          + 48LL) )
                            {
                              v39 = sub_1E5DCC06CB0(v38, (__int64)"m_iClip1");
                              if ( !v39 || *(int *)(v39 + v38) <= 0 )
                                v40 = true;
                            }
                            if ( v52.m128i_i64[1] > 0xFuLL )
                            {
                              v41 = (void *)v51;
                              if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v41 = *(void **)(v51 - 8);
                                if ( (unsigned __int64)(v51 - (_QWORD)v41 - 8) > 0x1F )
                                {
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                                  __debugbreak();
                                }
                              }
                              sub_1E5DD09C290(v41);
                            }
                            if ( v40 )
                              goto LABEL_94;
                            v53 = 0;
                            si128 = 0;
                            *(_QWORD *)&v53 = sub_1E5DCC108E0(0x20u);
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                            strcpy((char *)v53, "legit_triggerbot_canshoot");
                            v4 = *(unsigned __int8 *)(*(_QWORD *)sub_1E5DCC10600(
                                                                   (__int64)&qword_1E5DD76E200,
                                                                   (__int64)v58,
                                                                   &v53)
                                                    + 48LL);
                            if ( si128.m128i_i64[1] > 0xFuLL )
                            {
                              v42 = (void *)v53;
                              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v42 = *(void **)(v53 - 8);
                                if ( (unsigned __int64)(v53 - (_QWORD)v42 - 8) > 0x1F )
                                {
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                                  __debugbreak();
                                }
                              }
                              sub_1E5DD09C290(v42);
                            }
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                            LOBYTE(v53) = 0;
                            if ( (_BYTE)v4 )
                            {
                              if ( !sub_1E5DCDB1B90(v38, v2, *(double *)(qword_1E5DD3EA8B8 + 40))
                                || *(_DWORD *)(a1 + 36) )
                              {
                                *(_DWORD *)(a1 + 32) &= ~1u;
                              }
                              else
                              {
                                *(_DWORD *)(a1 + 32) |= 1u;
                              }
                            }
                            else
                            {
                              v43 = *(_DWORD *)(a1 + 32);
                              if ( (*(_BYTE *)a1 & 1) != 0 )
                                v44 = v43 | 1;
                              else
                                v44 = v43 & 0xFFFFFFFE;
                              *(_DWORD *)(a1 + 32) = v44;
                            }
                            v51 = 0;
                            v52 = 0;
                            *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                            v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
                            strcpy((char *)v51, "legit_triggerbot_delay");
                            v45 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v58, &v51)
                                           + 48LL);
                            if ( v52.m128i_i64[1] > 0xFuLL )
                            {
                              v46 = (void *)v51;
                              if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v46 = *(void **)(v51 - 8);
                                if ( (unsigned __int64)(v51 - (_QWORD)v46 - 8) > 0x1F )
                                {
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                                  JUMPOUT(0x1E5DCEF8F1ALL);
                                }
                              }
                              sub_1E5DD09C290(v46);
                            }
                            v51 = 0;
                            v52 = 0;
                            *(_QWORD *)&v51 = sub_1E5DCC108E0(0x20u);
                            v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                            strcpy((char *)v51, "legit_triggerbot_delay_max");
                            v47 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v58, &v51)
                                           + 48LL);
                            if ( v52.m128i_i64[1] <= 0xFuLL )
                            {
LABEL_91:
                              v49 = fminf(v45, v47);
                              v50 = fmaxf(v45, v47);
                              if ( v50 > v49 )
                                v49 = sub_1E5DCC0CC90(v49, v50);
                              *(float *)&dword_1E5DD76C844 = v49 + v7;
LABEL_94:
                              sub_1E5DCC0EAC0(&v70);
                              return;
                            }
                            v48 = (void *)v51;
                            if ( (unsigned __int64)(v52.m128i_i64[1] + 1) < 0x1000
                              || (v48 = *(void **)(v51 - 8), (unsigned __int64)(v51 - (_QWORD)v48 - 8) <= 0x1F) )
                            {
                              sub_1E5DD09C290(v48);
                              goto LABEL_91;
                            }
                            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_97:
                            sub_1E5DD0C2024(0, 0, 0, 0, v4);
                            __debugbreak();
                          }
LABEL_99:
                          sub_1E5DD0C2024(0, 0, 0, 0, 0);
                          __debugbreak();
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

