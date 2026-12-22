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
  float v25; // xmm7_4
  float v26; // xmm0_4
  float v27; // xmm8_4
  float v28; // xmm2_4
  float v29; // xmm10_4
  float v30; // xmm10_4
  float v31; // xmm9_4
  float v32; // xmm12_4
  float v33; // xmm15_4
  double v34; // xmm0_8
  float v35; // xmm6_4
  double v36; // xmm0_8
  float v37; // xmm11_4
  float v38; // xmm2_4
  float v39; // xmm0_4
  float v40; // xmm8_4
  float v41; // xmm11_4
  float v42; // xmm8_4
  float v43; // xmm6_4
  float v44; // xmm0_4
  float v45; // xmm7_4
  float v46; // xmm0_4
  float v47; // xmm9_4
  float v48; // xmm6_4
  float v49; // xmm0_4
  float v50; // xmm9_4
  float v51; // xmm0_4
  __int64 v52; // rax
  float v53; // xmm9_4
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // r14
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rdx
  float *v61; // rcx
  float *v62; // rax
  float v63; // xmm8_4
  float v64; // xmm7_4
  float v65; // xmm6_4
  float v66; // xmm5_4
  float v67; // xmm9_4
  float v68; // xmm6_4
  float v69; // xmm0_4
  __int64 v70; // rcx
  __int64 v71; // rbx
  float v72; // xmm1_4
  float v73; // xmm0_4
  unsigned __int64 v74; // rdi
  __int64 v75; // rcx
  double *v76; // r14
  double v77; // xmm0_8
  __int64 v78; // rcx
  float v79; // [rsp+30h] [rbp-1A8h] BYREF
  float v80; // [rsp+34h] [rbp-1A4h]
  float v81; // [rsp+38h] [rbp-1A0h]
  __int64 v82; // [rsp+40h] [rbp-198h] BYREF
  int v83; // [rsp+48h] [rbp-190h]
  __int64 v84; // [rsp+50h] [rbp-188h] BYREF
  int v85; // [rsp+58h] [rbp-180h]
  __int64 v86; // [rsp+60h] [rbp-178h] BYREF
  int v87; // [rsp+68h] [rbp-170h]
  __int64 v88; // [rsp+70h] [rbp-168h] BYREF
  int v89; // [rsp+78h] [rbp-160h]
  __int64 v90; // [rsp+80h] [rbp-158h] BYREF
  int v91; // [rsp+88h] [rbp-150h]
  _QWORD v92[2]; // [rsp+90h] [rbp-148h] BYREF
  __m128i v93; // [rsp+A0h] [rbp-138h]
  __int128 v94; // [rsp+B0h] [rbp-128h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-118h]
  __int128 v96; // [rsp+D0h] [rbp-108h] BYREF
  __m128i v97; // [rsp+E0h] [rbp-F8h]
  int v99; // [rsp+1F0h] [rbp+18h] BYREF
  __int64 v100; // [rsp+1F8h] [rbp+20h]

  v3 = 0;
  v94 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  strcpy((char *)&v94, "backtrack");
  v4 = 1;
  v5 = 1;
  v99 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v86, &v94) + 48LL) )
    goto LABEL_5;
  v96 = 0;
  v97 = 0;
  *(_QWORD *)&v96 = sub_1E5DCC108E0(0x20u);
  v97 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v96, "backtrack_onshot");
  v5 = 3;
  v99 = 3;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v90, &v96) + 48LL) )
    goto LABEL_5;
  v93 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)v92, "backtrack_ticks");
  v5 = 7;
  v99 = 7;
  if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&unk_1E5DD76CAF0, (__int64)&v88, v92) + 48LL) != 0.0 )
    v6 = 0;
  else
LABEL_5:
    v6 = 1;
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    if ( v93.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v92[0];
      if ( (unsigned __int64)(v93.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v92[0] - 8LL);
        if ( (unsigned __int64)(v92[0] - (_QWORD)v7 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v7);
    }
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v93 = v8;
    LOBYTE(v92[0]) = 0;
  }
  else
  {
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( v97.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v96;
      if ( (unsigned __int64)(v97.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v96 - 8);
        if ( (unsigned __int64)(v96 - (_QWORD)v9 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v9);
      v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v97 = v8;
    LOBYTE(v96) = 0;
  }
  if ( (v5 & 1) != 0 )
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v94;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v94 - 8);
        if ( (unsigned __int64)(v94 - (_QWORD)v10 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v10);
      v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    si128 = v8;
    LOBYTE(v94) = 0;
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
    v100 = 0;
    v15 = -1;
    v16 = -1;
    sub_1E5DCC06CB0(v13, (__int64)"m_vecPunchAngle");
    sub_1E5DCC07470(v13, &v79);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    v86 = *(_QWORD *)v17;
    v99 = *(int *)(v17 + 8);
    v18 = v81;
    v19 = v80;
    v20 = v79;
    while ( 1 )
    {
      if ( v4 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
      {
        if ( !v100 )
          goto LABEL_85;
        v53 = 360.0;
        v54 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 2232LL))(v13);
        v55 = v54;
        if ( v54 )
        {
          v56 = sub_1E5DCC06CB0(v54, (__int64)"m_iClip1");
          if ( !v56 || *(int *)(v56 + v55) < 1 )
          {
            if ( (unsigned __int64)v16 >= 0x81 )
              sub_1E5DCC15010();
            v57 = *(_QWORD *)(a1 + 40LL * v16 + 80);
            if ( v57 )
            {
              v58 = *(_QWORD *)(a1 + 40LL * v16 + 72);
              v59 = *(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL;
              v60 = *(_QWORD *)(a1 + 40LL * v16 + 56);
              v61 = *(float **)(v60 + 8 * (v59 & (v57 + v58 - 1)));
              v62 = *(float **)(v60 + 8 * (v58 & v59));
              v63 = v62[7] - *(float *)&v99;
              v64 = v62[6] - *((float *)&v86 + 1);
              v65 = v62[5] - *(float *)&v86;
              v66 = (float)((float)((float)(v61[6] - *((float *)&v86 + 1)) * (float)(v61[6] - *((float *)&v86 + 1)))
                          + (float)((float)(v61[5] - *(float *)&v86) * (float)(v61[5] - *(float *)&v86)))
                  + (float)((float)(v61[7] - *(float *)&v99) * (float)(v61[7] - *(float *)&v99));
              v67 = v66 < 0.0 ? sqrtf(v66) : fsqrt(v66);
              v68 = (float)((float)(v65 * v65) + (float)(v64 * v64)) + (float)(v63 * v63);
              v69 = v68 < 0.0 ? sqrtf(v68) : fsqrt(v68);
              if ( v69 > v67 )
              {
                v15 = v57 - 1;
                goto LABEL_68;
              }
            }
            goto LABEL_85;
          }
        }
        while ( 1 )
        {
          if ( (unsigned __int64)v16 >= 0x81 )
            sub_1E5DCC15010();
          if ( v3 >= *(_QWORD *)(a1 + 40LL * v16 + 80) )
            break;
          v70 = (*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v3 + *(_QWORD *)(a1 + 40LL * v16 + 72));
          v71 = *(_QWORD *)(*(_QWORD *)(a1 + 40LL * v16 + 56) + 8 * v70);
          if ( sub_1E5DCC13740(v70, *(double *)v71, nullptr) )
          {
            v87 = 0;
            v72 = (float)((float)(*(float *)(v71 + 12) - v19) * (float)(*(float *)(v71 + 12) - v19))
                + (float)((float)(*(float *)(v71 + 8) - v20) * (float)(*(float *)(v71 + 8) - v20));
            if ( v72 < 0.0 )
              sqrtf(v72);
            *(float *)&v86 = (float)sub_1E5DD166610() * 57.295776;
            *((float *)&v86 + 1) = (float)sub_1E5DD166610() * 57.295776;
            v82 = 0;
            v83 = 0;
            v84 = 0;
            v85 = 0;
            v90 = 0;
            v91 = 0;
            v88 = 0;
            v89 = 0;
            sub_1E5DCC06020((float *)(a2 + 8), (float *)&v84, (float *)&v90, (float *)&v88);
            sub_1E5DCC06020((float *)&v86, (float *)&v82, (float *)&v90, (float *)&v88);
            v73 = sub_1E5DD166180() * 57.295776;
            v19 = v80;
            if ( v53 > v73 )
            {
              v53 = v73;
              v15 = v3;
            }
          }
          ++v3;
        }
LABEL_68:
        if ( v15 == -1 || (*(_DWORD *)(a2 + 32) & 0x801) == 0 )
        {
LABEL_85:
          if ( byte_1E5DD3E8FA4 )
            sub_1E5DCC163B0();
        }
        else
        {
          if ( (unsigned __int64)v16 >= 0x81 )
            sub_1E5DCC15010();
          v74 = v15;
          if ( *(_QWORD *)(a1 + 40LL * v16 + 80) <= (unsigned __int64)v15 )
            sub_1E5DCC15030();
          v75 = (*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v15 + *(_QWORD *)(a1 + 40LL * v16 + 72));
          v76 = *(double **)(*(_QWORD *)(a1 + 40LL * v16 + 56) + 8 * v75);
          sub_1E5DCC13740(v75, *v76, &v99);
          if ( *(_QWORD *)(a1 + 40LL * v16 + 80) <= v74 )
            sub_1E5DCC15030();
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 40LL * v16 + 56)
                               + 8
                               * ((*(_QWORD *)(a1 + 40LL * v16 + 64) - 1LL) & (v74 + *(_QWORD *)(a1 + 40LL * v16 + 72))))
                   + 32LL) = 1;
          v77 = *v76;
          if ( (_BYTE)v99 )
          {
            v78 = (unsigned int)(*(_DWORD *)(a2 + 4) - (int)(v77 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5));
            LOBYTE(v78) = 1;
            sub_1E5DCC16D80(v78);
          }
          else
          {
            *(_DWORD *)(a2 + 4) = (int)(v77 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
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
LABEL_53:
      ++v4;
    }
    v24 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22);
    v82 = 0;
    v83 = 0;
    sub_1E5DCC05F00((float *)(a2 + 8), (float *)&v82);
    v25 = v24[1];
    v26 = v19 - v25;
    v27 = *v24;
    v28 = (float)((float)((float)(v20 - v27) * (float)(v20 - v27)) + (float)(v26 * v26))
        + (float)((float)(v18 - v24[2]) * (float)(v18 - v24[2]));
    if ( v28 < 0.0 )
      v29 = sqrtf(v28);
    else
      v29 = fsqrt(v28);
    v30 = v29 / 10.0;
    v31 = *((float *)&v82 + 1) * 0.017453292;
    v32 = *(float *)&v82 * 0.017453292;
    v33 = cosf(*(float *)&v82 * 0.017453292);
    hypotf(v27 - v79, v25 - v80);
    v34 = sub_1E5DD166610();
    v35 = *(float *)&v34 * 57.295776;
    v36 = sub_1E5DD166610();
    v37 = *(float *)&v36 * 57.295776;
    v38 = (float)((float)(v37 * v37) + (float)(v35 * v35)) + 0.0;
    if ( v38 < 0.0 )
      v39 = sqrtf(v38);
    else
      v39 = fsqrt(v38);
    v40 = 1.0 / (float)(v39 + COERCE_FLOAT(1));
    v41 = (float)(v37 * v40) * 0.017453292;
    v42 = (float)(v40 * v35) * 0.017453292;
    v43 = cosf(v42);
    v44 = cosf(v31);
    v45 = (float)((float)(v44 * v33) * v30) - (float)((float)(cosf(v41) * v43) * v30);
    v46 = sinf(v31);
    v47 = (float)((float)(v46 * v33) * v30) - (float)((float)(sinf(v41) * v43) * v30);
    v48 = (float)-sinf(v32) * v30;
    v49 = sinf(v42);
    v50 = (float)((float)(v47 * v47) + (float)(v45 * v45))
        + (float)((float)(v48 - (float)((float)-v49 * v30)) * (float)(v48 - (float)((float)-v49 * v30)));
    if ( v50 < 0.0 )
      v51 = sqrtf(v50);
    else
      v51 = fsqrt(v50);
    if ( v14 > v51 )
    {
      v14 = v51;
      v100 = v22;
      v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
      if ( !v52 )
      {
        v15 = -1;
        v16 = -1;
LABEL_52:
        v20 = v79;
        v19 = v80;
        v18 = v81;
        goto LABEL_53;
      }
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 72LL))(v52);
    }
    v15 = -1;
    goto LABEL_52;
  }
}

