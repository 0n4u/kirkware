// RVA 0x2f81b0  size 3435 B  kind function
// class -
// symbol sub_1E5DCEF81B0  category cheat
// body is Hex-Rays output, unmodified: 002f81b0.c
// RVA 0x2F81B0  EA 0x1E5DCEF81B0  size 3435
// name sub_1E5DCEF81B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF81B0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  bool v4; // bl
  void *v5; // rcx
  float v6; // xmm9_4
  float *v7; // rbx
  __int64 v8; // rax
  float v9; // xmm8_4
  float v10; // xmm7_4
  unsigned __int64 v11; // xmm6_8
  float v12; // xmm7_4
  float v13; // xmm8_4
  float v14; // xmm6_4
  float *v15; // rbx
  __int64 v16; // rax
  __m128 v17; // xmm2
  float v18; // xmm3_4
  __m128 v19; // xmm1
  float v20; // xmm3_4
  _BYTE *v21; // rsi
  unsigned int v22; // eax
  _QWORD *v23; // rbx
  void *v24; // rcx
  char v25; // di
  char v26; // r12
  char v27; // r13
  int v28; // r10d
  bool v29; // r13
  __int64 v30; // rbx
  __int64 v31; // r12
  __int64 v32; // rdi
  double (__fastcall *v33)(__int64); // r15
  __int64 v34; // rax
  float v35; // xmm6_4
  void *v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rax
  bool v39; // di
  void *v40; // rcx
  char v41; // di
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
  v78 = 0;
  v53 = 0;
  *(_QWORD *)&v53 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v53, "legit_triggerbot");
  v78 = 1;
  v4 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v58, &v53) + 48LL) )
  {
    v51 = 0;
    *(_QWORD *)&v51 = operator_new(0x20u);
    v52.m128i_i64[0] = 20;
    v52.m128i_i64[1] = 31;
    strcpy((char *)v51, "legit_triggerbot_key");
    if ( sub_1E5DCC065E0(&v51, 0) )
      v4 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v53;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v53) = 0;
  if ( v4 )
  {
    v6 = *(float *)qword_1E5DD3EA8B8;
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
      v72[0] = CTraceFilter::vtable;
      v73 = 0;
      v7 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
      v8 = LookupNetvarOffset(v2, (__int64)"m_vecViewOffset[0]");
      if ( v8 )
      {
        v11 = *(_QWORD *)(v8 + v2);
        v10 = *(float *)(v8 + v2 + 8);
        v9 = _mm_shuffle_ps((__m128)v11, (__m128)v11, 85).m128_f32[0];
        v58[0] = v11;
      }
      else
      {
        v9 = 0.0;
        v10 = 0.0;
        LODWORD(v11) = 0;
      }
      v12 = (float)(v10 + v7[2]) + (float)(v57 * 100000.0);
      v13 = (float)(v9 + v7[1]) + (float)(*((float *)&v56 + 1) * 100000.0);
      v14 = (float)(*(float *)&v11 + *v7) + (float)(*(float *)&v56 * 100000.0);
      v15 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
      v16 = LookupNetvarOffset(v2, (__int64)"m_vecViewOffset[0]");
      if ( v16 )
      {
        v19 = (__m128)*(unsigned __int64 *)(v16 + v2);
        v18 = *(float *)(v16 + v2 + 8);
        v17 = _mm_shuffle_ps(v19, v19, 85);
        v58[0] = *(_QWORD *)(v16 + v2);
      }
      else
      {
        v17 = 0;
        v18 = 0.0;
        v19 = 0;
      }
      v20 = v18 + v15[2];
      v17.m128_f32[0] = v17.m128_f32[0] + v15[1];
      v19.m128_f32[0] = v19.m128_f32[0] + *v15;
      v61 = _mm_unpacklo_ps(v19, v17).m128_u64[0];
      v62 = v20;
      *(float *)&v63 = v14 - v19.m128_f32[0];
      *((float *)&v63 + 1) = v13 - v17.m128_f32[0];
      v64 = v12 - v20;
      v69 = 257;
      v72[1] = v2;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
        qword_1E5DD3EA898,
        &v61,
        1174421507,
        v72,
        v74);
      v21 = v76;
      if ( v76 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v76 + 1056LL))(v76) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 1048LL))(v21) )
          {
            v22 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, (__int64)v21);
            if ( sub_1E5DD09F6B0(xmmword_1E5DD769340, *((_QWORD *)&xmmword_1E5DD769340 + 1), v22) == *((_QWORD *)&xmmword_1E5DD769340 + 1) )
            {
              v53 = 0;
              si128 = 0;
              *(_QWORD *)&v53 = operator_new(0x20u);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
              strcpy((char *)v53, "legit_triggerbot_ignore");
              v23 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(29295, (__int64)v58, &v53) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v24 = (void *)v53;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v24 = *(void **)(v53 - 8);
                  if ( (unsigned __int64)(v53 - (_QWORD)v24 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v24);
              }
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v53) = 0;
              v25 = qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v21) + 13863];
              v26 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v21) + 13863]);
              v27 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v21) + 13863]);
              v78 = 0;
              if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                || (v78 = v28, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                || !v25 )
              {
                v78 = 1;
                if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                  || (v78 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                  || !v26 )
                {
                  v78 = 2;
                  if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                    || (v78 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                    || (m_fFlags((__int64)v21) & 0x8000) == 0 )
                  {
                    v78 = 3;
                    if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                      || (v78 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                      || v21[508] != 8 )
                    {
                      v78 = 4;
                      if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                        || (v78 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                        || !v27 )
                      {
                        v78 = 5;
                        if ( !sub_1E5DCC0ECD0(v23, (unsigned __int8 *)&v78)
                          || (v78 = 5, !*(_BYTE *)sub_1E5DCC0EF20(v23, (unsigned __int8 *)&v78))
                          || (*(_BYTE *)sub_1E5DCC07100((__int64)v21) & 0x20) == 0 )
                        {
                          v29 = 0;
                          sub_1E5DCC57020(&v70);
                          v30 = v70;
                          v31 = v71;
                          if ( v70 != v71 )
                          {
                            do
                            {
                              sub_1E5DCC0F400((__int64)&v53, v30);
                              v55 = *(_QWORD *)(v30 + 32);
                              v32 = v55;
                              v51 = 0;
                              v52 = 0u;
                              *(_QWORD *)&v51 = operator_new(0x20u);
                              v52.m128i_i64[0] = 24;
                              v52.m128i_i64[1] = 31;
                              strcpy((char *)v51, "should_triggerbot_target");
                              if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v32, (size_t *)&v51) )
                              {
                                v33 = qword_1E5DD3EA590;
                                v34 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 32LL))(v21);
                                if ( v34 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 72LL))(v34);
                                v33(v32);
                                v51 = 0;
                                v52 = 0u;
                                *(_QWORD *)&v51 = operator_new(0x20u);
                                v52.m128i_i64[0] = 24;
                                v52.m128i_i64[1] = 31;
                                strcpy((char *)v51, "should_triggerbot_target");
                                sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v32, (__int64)&v51, 1u, 1);
                                if ( sub_1E5DCC55C00(v32, 0xFFFFFFFF) )
                                  v29 = sub_1E5DCC52DC0(v32, 0xFFFFFFFF);
                                sub_1E5DCC55E80(v32, 1u);
                              }
                              std::string::_Tidy_deallocate((__int64)&v53);
                              v30 += 40;
                            }
                            while ( v30 != v31 );
                            if ( v29 )
                              goto LABEL_94;
                            v2 = a2;
                          }
                          v51 = 0;
                          v52 = 0;
                          *(_QWORD *)&v51 = operator_new(0x20u);
                          v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                          strcpy((char *)v51, "legit_triggerbot_hitchance");
                          v35 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v58, &v51)
                                         + 48LL);
                          if ( v52.m128i_i64[1] > 0xFuLL )
                          {
                            v36 = (void *)v51;
                            if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                            {
                              v36 = *(void **)(v51 - 8);
                              if ( (unsigned __int64)(v51 - (_QWORD)v36 - 8) > 0x1F )
                                invalid_parameter_noinfo_noreturn();
                            }
                            operator_delete(v36);
                          }
                          if ( v35 >= 100.0 || sub_1E5DCC0CC90(0.0, 100.0) <= v35 )
                          {
                            v37 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 2232LL))(v2);
                            if ( v37 )
                            {
                              v51 = 0;
                              v52 = 0;
                              *(_QWORD *)&v51 = operator_new(0x20u);
                              v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                              strcpy((char *)v51, "legit_triggerbot_ammo");
                              v78 = 2;
                              v39 = false;
                              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                           (__int64)&qword_1E5DD76E200,
                                                           (__int64)v58,
                                                           &v51)
                                            + 48LL) )
                              {
                                v38 = LookupNetvarOffset(v37, (__int64)"m_iClip1");
                                if ( !v38 || *(int *)(v38 + v37) <= 0 )
                                  v39 = true;
                              }
                              if ( v52.m128i_i64[1] > 0xFuLL )
                              {
                                v40 = (void *)v51;
                                if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                                {
                                  v40 = *(void **)(v51 - 8);
                                  if ( (unsigned __int64)(v51 - (_QWORD)v40 - 8) > 0x1F )
                                    invalid_parameter_noinfo_noreturn();
                                }
                                operator_delete(v40);
                              }
                              if ( !v39 )
                              {
                                v53 = 0;
                                si128 = 0;
                                *(_QWORD *)&v53 = operator_new(0x20u);
                                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
                                strcpy((char *)v53, "legit_triggerbot_canshoot");
                                v41 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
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
                                      invalid_parameter_noinfo_noreturn();
                                  }
                                  operator_delete(v42);
                                }
                                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                                LOBYTE(v53) = 0;
                                if ( v41 )
                                {
                                  if ( !AttackReady(v37, v2, *(double *)(qword_1E5DD3EA8B8 + 40))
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
                                *(_QWORD *)&v51 = operator_new(0x20u);
                                v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
                                strcpy((char *)v51, "legit_triggerbot_delay");
                                v45 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                              (__int64)&qword_1E5DD76CAF0,
                                                              (__int64)v58,
                                                              &v51)
                                               + 48LL);
                                if ( v52.m128i_i64[1] > 0xFuLL )
                                {
                                  v46 = (void *)v51;
                                  if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                                  {
                                    v46 = *(void **)(v51 - 8);
                                    if ( (unsigned __int64)(v51 - (_QWORD)v46 - 8) > 0x1F )
                                      invalid_parameter_noinfo_noreturn();
                                  }
                                  operator_delete(v46);
                                }
                                v51 = 0;
                                v52 = 0;
                                *(_QWORD *)&v51 = operator_new(0x20u);
                                v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                                strcpy((char *)v51, "legit_triggerbot_delay_max");
                                v47 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                              (__int64)&qword_1E5DD76CAF0,
                                                              (__int64)v58,
                                                              &v51)
                                               + 48LL);
                                if ( v52.m128i_i64[1] > 0xFuLL )
                                {
                                  v48 = (void *)v51;
                                  if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
                                  {
                                    v48 = *(void **)(v51 - 8);
                                    if ( (unsigned __int64)(v51 - (_QWORD)v48 - 8) > 0x1F )
                                      invalid_parameter_noinfo_noreturn();
                                  }
                                  operator_delete(v48);
                                }
                                v49 = fminf(v45, v47);
                                v50 = fmaxf(v45, v47);
                                if ( v50 > v49 )
                                  v49 = sub_1E5DCC0CC90(v49, v50);
                                *(float *)&dword_1E5DD76C844 = v49 + v6;
                              }
                            }
                          }
LABEL_94:
                          sub_1E5DCC0EAC0(&v70);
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

