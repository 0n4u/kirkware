// RVA 0x2f4ed0  size 2052 B  kind function
// class -
// symbol sub_1E5DCEF4ED0  category cheat
// body is Hex-Rays output, unmodified: 002f4ed0.c
// RVA 0x2F4ED0  EA 0x1E5DCEF4ED0  size 2052
// name sub_1E5DCEF4ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF4ED0(float *a1, float a2, float *a3)
{
  bool v6; // di
  void *v7; // rcx
  __int64 v8; // rcx
  float v9; // xmm10_4
  float v10; // xmm9_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  double v13; // xmm0_8
  float v14; // xmm0_4
  float v15; // xmm9_4
  float v16; // xmm10_4
  float *v17; // rax
  __m128 v18; // xmm3
  float v19; // r14d
  float v20; // xmm7_4
  float v21; // xmm8_4
  float v22; // xmm12_4
  float v23; // xmm2_4
  float v24; // xmm14_4
  float v25; // xmm15_4
  __int64 v26; // rax
  int v27; // edi
  unsigned __int64 v28; // xmm13_8
  __int64 v29; // rax
  int v30; // eax
  unsigned __int64 v31; // xmm1_8
  float v32; // xmm2_4
  float v33; // xmm7_4
  float v34; // xmm8_4
  float v35; // xmm1_4
  float v36; // xmm1_4
  __int64 v37; // rcx
  float v38; // xmm1_4
  float v39; // xmm8_4
  float v40; // xmm0_4
  float v41; // xmm9_4
  float v42; // xmm10_4
  float v43; // xmm1_4
  float v44; // xmm14_4
  float v45; // xmm15_4
  float v46; // xmm11_4
  float v47; // xmm12_4
  float v48; // xmm8_4
  __int64 v49; // rax
  int v50; // edi
  unsigned __int64 v51; // xmm9_8
  __int64 v52; // rax
  int v53; // eax
  unsigned __int64 v54; // xmm1_8
  __int64 v55; // rcx
  unsigned __int64 v56; // [rsp+38h] [rbp-D0h] BYREF
  float v57; // [rsp+40h] [rbp-C8h]
  float v58; // [rsp+48h] [rbp-C0h] BYREF
  float v59; // [rsp+4Ch] [rbp-BCh]
  float v60; // [rsp+50h] [rbp-B8h]
  float v61; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v62; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+70h] [rbp-98h]
  unsigned __int64 v64; // [rsp+78h] [rbp-90h] BYREF
  int v65; // [rsp+80h] [rbp-88h]
  __int128 v66; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  __int128 v68; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v69; // [rsp+B8h] [rbp-50h]
  __int64 v70; // [rsp+C8h] [rbp-40h]
  int v71; // [rsp+D0h] [rbp-38h]
  __int128 v72; // [rsp+D4h] [rbp-34h]
  __int128 v73; // [rsp+E4h] [rbp-24h]
  __int128 v74; // [rsp+F4h] [rbp-14h]
  __int64 v75; // [rsp+104h] [rbp-4h]
  int v76; // [rsp+10Ch] [rbp+4h]
  __int64 v77; // [rsp+118h] [rbp+10h] BYREF
  int v78; // [rsp+120h] [rbp+18h]
  __int64 v79; // [rsp+128h] [rbp+20h]
  int v80; // [rsp+130h] [rbp+28h]
  __int64 v81; // [rsp+138h] [rbp+30h]
  int v82; // [rsp+140h] [rbp+38h]
  __int64 v83; // [rsp+148h] [rbp+40h]
  int v84; // [rsp+150h] [rbp+48h]
  __int64 v85; // [rsp+168h] [rbp+60h] BYREF
  int v86; // [rsp+170h] [rbp+68h]
  __int64 v87; // [rsp+178h] [rbp+70h]
  int v88; // [rsp+180h] [rbp+78h]
  __int64 v89; // [rsp+188h] [rbp+80h]
  int v90; // [rsp+190h] [rbp+88h]
  __int64 v91; // [rsp+198h] [rbp+90h]
  int v92; // [rsp+1A0h] [rbp+98h]
  _QWORD v93[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v94; // [rsp+1D0h] [rbp+C8h]
  float v95; // [rsp+2B0h] [rbp+1A8h]

  v66 = 0;
  *(_QWORD *)&v66 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v66, "misc_auto_strafe_avoid_collision");
  v6 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v64, &v66) + 48LL)
    || !a1
    || !qword_1E5DD3EA898
    || !qword_1E5DD3EA8B8;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v66;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v66 - 8);
      if ( (unsigned __int64)(v66 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( !v6 && a2 >= 0.5 )
  {
    if ( dword_1E5DD77F2A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD77F2A0);
      if ( dword_1E5DD77F2A0 == -1 )
      {
        qword_1E5DD77F2B0 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                              qword_1E5DD3EA888,
                              "sv_maxspeed");
        sub_1E5DD09BDFC(&dword_1E5DD77F2A0);
      }
    }
    v56 = 0;
    v57 = 0.0;
    v58 = 0.0;
    v59 = *a3;
    v60 = 0.0;
    sub_1E5DCC05F00((__int64)&v58, (float *)&v56);
    v9 = *((float *)&v56 + 1);
    v10 = *(float *)&v56;
    v11 = (float)(v9 * v9) + (float)(v10 * v10);
    if ( v11 > 0.000099999997 )
    {
      v12 = v11 + 0.0;
      if ( v12 < 0.0 )
        v13 = sub_1E5DD1695E0(v8);
      else
        *(float *)&v13 = fsqrt(v12);
      v14 = *(float *)&v13 + COERCE_FLOAT(1);
      v15 = v10 / v14;
      v16 = v9 / v14;
      v61 = 0.0 / v14;
      v17 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v18 = (__m128)*(unsigned __int64 *)v17;
      v56 = v18.m128_u64[0];
      v19 = v17[2];
      v20 = v15 * a2;
      v21 = v16 * a2;
      v22 = (float)(0.0 / v14) * a2;
      v23 = *(double *)(qword_1E5DD3EA8B8 + 40);
      v24 = (float)((float)((float)(v15 * a2) * v23) * 3.0) + v18.m128_f32[0];
      v64 = v18.m128_u64[0];
      v25 = (float)((float)((float)(v16 * a2) * v23) * 3.0) + _mm_shuffle_ps(v18, v18, 85).m128_f32[0];
      v77 = 0;
      v78 = 0;
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      v84 = 0;
      v26 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMaxs");
      if ( v26 )
      {
        v28 = *(_QWORD *)((char *)a1 + v26);
        v27 = *(_DWORD *)((char *)a1 + v26 + 8);
      }
      else
      {
        v27 = _mm_cvtsi128_si32((__m128i)0LL);
        v28 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      }
      v29 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMins");
      if ( v29 )
      {
        v31 = *(_QWORD *)((char *)a1 + v29);
        v30 = *(_DWORD *)((char *)a1 + v29 + 8);
      }
      else
      {
        v30 = _mm_cvtsi128_si32((__m128i)0LL);
        v31 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      }
      v62 = v28;
      LODWORD(v63) = v27;
      v64 = v31;
      v65 = v30;
      v58 = v24;
      v59 = v25;
      v60 = (float)((float)(v22 * v23) * 3.0) + v19;
      v57 = v19;
      InitRay((__int64)&v77, (float *)&v56, &v58, (float *)&v64, (float *)&v62);
      v93[0] = CTraceFilter::vtable;
      v93[1] = a1;
      v94 = 0;
      v68 = 0;
      v69 = 0;
      v70 = 0;
      v71 = 0;
      v72 = 0;
      v73 = 0;
      v74 = 0;
      v75 = 0;
      v76 = 0;
      (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
        qword_1E5DD3EA898,
        &v77,
        33636363,
        v93,
        &v68);
      if ( *(float *)&v72 < 1.0 && fabs(*(float *)&v70) < 0.000099999997 )
      {
        v32 = (float)((float)(v21 * *((float *)&v69 + 3)) + (float)(v20 * *((float *)&v69 + 2)))
            + (float)(v22 * *(float *)&v70);
        v33 = v20 - (float)(*((float *)&v69 + 2) * v32);
        v34 = v21 - (float)(*((float *)&v69 + 3) * v32);
        v35 = (float)((float)(*((float *)&v69 + 3) * v34) + (float)(*((float *)&v69 + 2) * v33))
            + (float)((float)(v22 - (float)(v32 * *(float *)&v70)) * *(float *)&v70);
        if ( v35 < 0.0 )
        {
          v36 = fminf(v35, -0.03125);
          v33 = v33 - (float)(*((float *)&v69 + 2) * v36);
          v34 = v34 - (float)(*((float *)&v69 + 3) * v36);
        }
        if ( (float)((float)(v34 * v34) + (float)(v33 * v33)) > 0.000099999997 )
        {
          sub_1E5DD166610();
          sub_1E5DD0C2070(v37);
          if ( qword_1E5DD77F2B0 )
            LODWORD(v38) = *(_DWORD *)(qword_1E5DD77F2B0 + 84) ^ qword_1E5DD77F2B0;
          else
            v38 = 320.0;
          v39 = a1[3626];
          if ( v39 <= 0.0 )
            v39 = 18.0;
          v85 = 0;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          v89 = 0;
          v90 = 0;
          v91 = 0;
          v92 = 0;
          v40 = *(double *)(qword_1E5DD3EA8B8 + 40);
          v41 = (float)(v15 * v38) * v40;
          v42 = (float)(v16 * v38) * v40;
          v43 = (float)(v38 * v61) * v40;
          v44 = v41 + *((float *)&v68 + 3);
          v45 = v42 + *(float *)&v69;
          v95 = v43 + *((float *)&v69 + 1);
          v46 = (float)(*((float *)&v68 + 3) + 0.0) + v41;
          v47 = (float)(*(float *)&v69 + 0.0) + v42;
          v48 = (float)((float)(v39 + 0.03125) + *((float *)&v69 + 1)) + v43;
          v49 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMaxs");
          if ( v49 )
          {
            v51 = *(_QWORD *)((char *)a1 + v49);
            v50 = *(_DWORD *)((char *)a1 + v49 + 8);
          }
          else
          {
            v50 = _mm_cvtsi128_si32((__m128i)0LL);
            v51 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
          }
          v52 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecMins");
          if ( v52 )
          {
            v54 = *(_QWORD *)((char *)a1 + v52);
            v53 = *(_DWORD *)((char *)a1 + v52 + 8);
          }
          else
          {
            v53 = _mm_cvtsi128_si32((__m128i)0LL);
            v54 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
          }
          v64 = v51;
          v65 = v50;
          v62 = v54;
          LODWORD(v63) = v53;
          v58 = v46;
          v59 = v47;
          v60 = v48;
          v56 = __PAIR64__(LODWORD(v45), LODWORD(v44));
          v57 = v95;
          InitRay((__int64)&v85, (float *)&v56, &v58, (float *)&v62, (float *)&v64);
          (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
            qword_1E5DD3EA898,
            &v85,
            33636363,
            v93,
            &v68);
          if ( !BYTE11(v72) || BYTE10(v72) )
            *a3 = sub_1E5DD0C2070(v55);
        }
      }
    }
  }
}

