// RVA 0x138b0  size 3132 B  kind function
// class -
// symbol sub_1E5DCC138B0  category cheat
// body is Hex-Rays output, unmodified: 000138b0.c
// RVA 0x138B0  EA 0x1E5DCC138B0  size 3132
// name sub_1E5DCC138B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC138B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  int v4; // r15d
  char v5; // bl
  char v6; // r14
  void *v7; // rcx
  __m128i v8; // xmm0
  void *v9; // rcx
  void *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r12
  float v14; // xmm13_4
  int v15; // r14d
  int v16; // r13d
  __int64 v17; // rax
  float v18; // xmm11_4
  float v19; // xmm8_4
  float v20; // xmm10_4
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  float *v24; // r14
  __int64 v25; // rcx
  float v26; // xmm2_4
  float v27; // xmm10_4
  double v28; // xmm0_8
  float v29; // xmm10_4
  float v30; // xmm15_4
  double v31; // xmm0_8
  float v32; // xmm6_4
  __int64 v33; // rcx
  double v34; // xmm0_8
  float v35; // xmm6_4
  double v36; // xmm0_8
  float v37; // xmm7_4
  double v38; // xmm0_8
  float v39; // xmm9_4
  double v40; // xmm0_8
  float v41; // xmm6_4
  __int64 v42; // rcx
  float v43; // xmm9_4
  double v44; // xmm0_8
  __int64 v45; // rax
  float v46; // xmm9_4
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // r14
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // rdx
  float *v54; // rcx
  float *v55; // rax
  float v56; // xmm8_4
  float v57; // xmm7_4
  float v58; // xmm6_4
  float v59; // xmm5_4
  float v60; // xmm9_4
  double v61; // xmm0_8
  float v62; // xmm6_4
  double v63; // xmm0_8
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  float v67; // xmm0_4
  unsigned __int64 v68; // rdi
  __int64 v69; // rcx
  double *v70; // r14
  double v71; // xmm0_8
  __int64 v72; // rcx
  float v73; // [rsp+30h] [rbp-1A8h] BYREF
  float v74; // [rsp+34h] [rbp-1A4h]
  float v75; // [rsp+38h] [rbp-1A0h]
  __int64 v76; // [rsp+40h] [rbp-198h] BYREF
  int v77; // [rsp+48h] [rbp-190h]
  __int64 v78; // [rsp+50h] [rbp-188h] BYREF
  int v79; // [rsp+58h] [rbp-180h]
  __int64 v80; // [rsp+60h] [rbp-178h] BYREF
  int v81; // [rsp+68h] [rbp-170h]
  __int64 v82; // [rsp+70h] [rbp-168h] BYREF
  int v83; // [rsp+78h] [rbp-160h]
  __int64 v84; // [rsp+80h] [rbp-158h] BYREF
  int v85; // [rsp+88h] [rbp-150h]
  _QWORD v86[2]; // [rsp+90h] [rbp-148h] BYREF
  __m128i v87; // [rsp+A0h] [rbp-138h]
  __int128 v88; // [rsp+B0h] [rbp-128h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-118h]
  __int128 v90; // [rsp+D0h] [rbp-108h] BYREF
  __m128i v91; // [rsp+E0h] [rbp-F8h]
  int v93; // [rsp+1F0h] [rbp+18h] BYREF
  __int64 v94; // [rsp+1F8h] [rbp+20h]

  v3 = 0;
  v88 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  strcpy((char *)&v88, "backtrack");
  v4 = 1;
  v5 = 1;
  v93 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v80, &v88) + 48LL) )
    goto LABEL_5;
  v90 = 0;
  v91 = 0;
  *(_QWORD *)&v90 = operator_new(0x20u);
  v91 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v90, "backtrack_onshot");
  v5 = 3;
  v93 = 3;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v84, &v90) + 48LL) )
    goto LABEL_5;
  v87 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)v86, "backtrack_ticks");
  v5 = 7;
  v93 = 7;
  if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&unk_1E5DD76CAF0, (__int64)&v82, v86) + 48LL) != 0.0 )
    v6 = 0;
  else
LABEL_5:
    v6 = 1;
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    if ( v87.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v86[0];
      if ( (unsigned __int64)(v87.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v86[0] - 8LL);
        if ( (unsigned __int64)(v86[0] - (_QWORD)v7 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v7);
    }
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v87 = v8;
    LOBYTE(v86[0]) = 0;
  }
  else
  {
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( v91.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v90;
      if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v90 - 8);
        if ( (unsigned __int64)(v90 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
      v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v91 = v8;
    LOBYTE(v90) = 0;
  }
  if ( (v5 & 1) != 0 )
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v88;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v88 - 8);
        if ( (unsigned __int64)(v88 - (_QWORD)v10 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v10);
      v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    si128 = v8;
    LOBYTE(v88) = 0;
  }
  if ( v6 )
  {
    if ( byte_1E5DD3E8FA4 )
      sub_1E5DCC163B0();
    return;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v11);
  v13 = v12;
  if ( v12
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 1048LL))(v12)
    && !(_QWORD)xmmword_1E5DD2FA9C0 )
  {
    v14 = 180.0;
    v94 = 0;
    v15 = -1;
    v16 = -1;
    LookupNetvarOffset(v13, (__int64)"m_vecPunchAngle");
    sub_1E5DCC07470(v13, &v73);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    v80 = *(_QWORD *)v17;
    v93 = *(int *)(v17 + 8);
    v18 = v75;
    v19 = v74;
    v20 = v73;
    while ( 1 )
    {
      if ( v4 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
      {
        if ( !v94 )
          goto LABEL_84;
        v46 = 360.0;
        v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 2232LL))(v13);
        v48 = v47;
        if ( v47 )
        {
          v49 = LookupNetvarOffset(v47, (__int64)"m_iClip1");
          if ( !v49 || *(int *)(v49 + v48) < 1 )
          {
            if ( (unsigned __int64)v16 >= 0x81 )
              sub_1E5DCC15010();
            v50 = *(_QWORD *)(a1 + 40LL * v16 + 80);
            if ( v50 )
            {
              v51 = *(_QWORD *)(a1 + 40LL * v16 + 72);
              v52 = *(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL;
              v53 = *(_QWORD *)(a1 + 40LL * v16 + 56);
              v54 = *(float **)(v53 + 8 * (v52 & (v50 + v51 - 1)));
              v55 = *(float **)(v53 + 8 * (v51 & v52));
              v56 = v55[7] - *(float *)&v93;
              v57 = v55[6] - *((float *)&v80 + 1);
              v58 = v55[5] - *(float *)&v80;
              v59 = (float)((float)((float)(v54[6] - *((float *)&v80 + 1)) * (float)(v54[6] - *((float *)&v80 + 1)))
                          + (float)((float)(v54[5] - *(float *)&v80) * (float)(v54[5] - *(float *)&v80)))
                  + (float)((float)(v54[7] - *(float *)&v93) * (float)(v54[7] - *(float *)&v93));
              if ( v59 < 0.0 )
              {
                v61 = sub_1E5DD1695E0(v54);
                v60 = *(float *)&v61;
              }
              else
              {
                v60 = fsqrt(v59);
              }
              v62 = (float)((float)(v58 * v58) + (float)(v57 * v57)) + (float)(v56 * v56);
              if ( v62 < 0.0 )
                v63 = sub_1E5DD1695E0(v54);
              else
                *(float *)&v63 = fsqrt(v62);
              if ( *(float *)&v63 > v60 )
              {
                v15 = v50 - 1;
                goto LABEL_67;
              }
            }
            goto LABEL_84;
          }
        }
        while ( 1 )
        {
          if ( (unsigned __int64)v16 >= 0x81 )
            sub_1E5DCC15010();
          if ( v3 >= *(_QWORD *)(a1 + 40LL * v16 + 80) )
            break;
          v64 = (*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v3 + *(_QWORD *)(a1 + 40LL * v16 + 72));
          v65 = *(_QWORD *)(*(_QWORD *)(a1 + 40LL * v16 + 56) + 8 * v64);
          if ( sub_1E5DCC13740(v64, *(double *)v65, nullptr) )
          {
            v81 = 0;
            if ( (float)((float)((float)(*(float *)(v65 + 12) - v19) * (float)(*(float *)(v65 + 12) - v19))
                       + (float)((float)(*(float *)(v65 + 8) - v20) * (float)(*(float *)(v65 + 8) - v20))) < 0.0 )
              sub_1E5DD1695E0(v66);
            *(float *)&v80 = (float)sub_1E5DD166610() * 57.295776;
            *((float *)&v80 + 1) = (float)sub_1E5DD166610() * 57.295776;
            v76 = 0;
            v77 = 0;
            v78 = 0;
            v79 = 0;
            v84 = 0;
            v85 = 0;
            v82 = 0;
            v83 = 0;
            sub_1E5DCC06020(a2 + 8, (float *)&v78, (float *)&v84, (float *)&v82);
            sub_1E5DCC06020((__int64)&v80, (float *)&v76, (float *)&v84, (float *)&v82);
            v67 = sub_1E5DD166180() * 57.295776;
            v19 = v74;
            if ( v46 > v67 )
            {
              v46 = v67;
              v15 = v3;
            }
          }
          ++v3;
        }
LABEL_67:
        if ( v15 == -1 || (*(_DWORD *)(a2 + 32) & 0x801) == 0 )
        {
LABEL_84:
          if ( byte_1E5DD3E8FA4 )
            sub_1E5DCC163B0();
        }
        else
        {
          if ( (unsigned __int64)v16 >= 0x81 )
            sub_1E5DCC15010();
          v68 = v15;
          if ( *(_QWORD *)(a1 + 40LL * v16 + 80) <= (unsigned __int64)v15 )
            sub_1E5DCC15030();
          v69 = (*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v15 + *(_QWORD *)(a1 + 40LL * v16 + 72));
          v70 = *(double **)(*(_QWORD *)(a1 + 40LL * v16 + 56) + 8 * v69);
          sub_1E5DCC13740(v69, *v70, &v93);
          if ( *(_QWORD *)(a1 + 40LL * v16 + 80) <= v68 )
            sub_1E5DCC15030();
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 40LL * v16 + 56)
                               + 8
                               * ((*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v68 + *(_QWORD *)(a1 + 40LL * v16 + 72))))
                   + 32LL) = 1;
          v71 = *v70;
          if ( (_BYTE)v93 )
          {
            v72 = (unsigned int)(*(_DWORD *)(a2 + 4) - (int)(v71 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5));
            LOBYTE(v72) = 1;
            sub_1E5DCC16D80(v72);
          }
          else
          {
            *(_DWORD *)(a2 + 4) = (int)(v71 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
            sub_1E5DCC16D80(0);
          }
        }
        return;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
              qword_1E5DD3EA8A0,
              (unsigned int)v4);
      v22 = v21;
      if ( v21 )
      {
        if ( v21 != v13 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 1048LL))(v21) )
          {
            v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
            if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 64LL))(v23) )
              break;
          }
        }
      }
LABEL_52:
      ++v4;
    }
    v24 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22);
    v76 = 0;
    v77 = 0;
    sub_1E5DCC05F00(a2 + 8, (float *)&v76);
    v26 = (float)((float)((float)(v20 - *v24) * (float)(v20 - *v24))
                + (float)((float)(v19 - v24[1]) * (float)(v19 - v24[1])))
        + (float)((float)(v18 - v24[2]) * (float)(v18 - v24[2]));
    if ( v26 < 0.0 )
    {
      v28 = sub_1E5DD1695E0(v25);
      v27 = *(float *)&v28;
    }
    else
    {
      v27 = fsqrt(v26);
    }
    v29 = v27 / 10.0;
    LODWORD(v30) = COERCE_UNSIGNED_INT64(((double (*)(void))sub_1E5DD166ED0)());
    sub_1E5DD166040();
    v31 = sub_1E5DD166610();
    v32 = *(float *)&v31 * 57.295776;
    v34 = sub_1E5DD166610();
    if ( (float)((float)((float)((float)(*(float *)&v34 * 57.295776) * (float)(*(float *)&v34 * 57.295776))
                       + (float)(v32 * v32))
               + 0.0) < 0.0 )
      sub_1E5DD1695E0(v33);
    v35 = COERCE_FLOAT(COERCE_UNSIGNED_INT64(((double (*)(void))sub_1E5DD166ED0)()));
    v36 = ((double (*)(void))sub_1E5DD166ED0)();
    v37 = (float)((float)(*(float *)&v36 * v30) * v29) - (float)((float)(sub_1E5DD166ED0() * v35) * v29);
    v38 = ((double (*)(void))sub_1E5DD169290)();
    v39 = (float)((float)(*(float *)&v38 * v30) * v29) - (float)((float)(sub_1E5DD169290() * v35) * v29);
    v40 = ((double (*)(void))sub_1E5DD169290)();
    v41 = (float)-*(float *)&v40 * v29;
    *(float *)&v40 = sub_1E5DD169290();
    v43 = (float)((float)(v39 * v39) + (float)(v37 * v37))
        + (float)((float)(v41 - (float)((float)-*(float *)&v40 * v29))
                * (float)(v41 - (float)((float)-*(float *)&v40 * v29)));
    if ( v43 < 0.0 )
      v44 = sub_1E5DD1695E0(v42);
    else
      *(float *)&v44 = fsqrt(v43);
    if ( v14 > *(float *)&v44 )
    {
      v14 = *(float *)&v44;
      v94 = v22;
      v45 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
      if ( !v45 )
      {
        v15 = -1;
        v16 = -1;
LABEL_51:
        v20 = v73;
        v19 = v74;
        v18 = v75;
        goto LABEL_52;
      }
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 72LL))(v45);
    }
    v15 = -1;
    goto LABEL_51;
  }
}

