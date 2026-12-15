// RVA 0x1BBE40  EA 0x1E5DCDBBE40  size 2027
// name sub_1E5DCDBBE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDBBE40(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, float a5)
{
  __int64 v9; // r15
  float *v10; // r14
  __int64 v11; // rax
  float v12; // xmm9_4
  float v13; // xmm6_4
  __int64 v14; // xmm14_8
  float v15; // xmm6_4
  float v16; // xmm9_4
  float v17; // xmm14_4
  __int64 v18; // rcx
  float v19; // xmm15_4
  double v20; // xmm0_8
  float v21; // xmm10_4
  __int64 v22; // rax
  __int64 v23; // rbx
  double v24; // xmm0_8
  float v25; // xmm6_4
  double v26; // xmm0_8
  float v27; // xmm7_4
  float v28; // xmm8_4
  float v29; // xmm12_4
  float v30; // xmm2_4
  float v31; // xmm11_4
  float v32; // xmm11_4
  int v33; // ebx
  float v34; // xmm6_4
  __m128 v35; // xmm9
  __m128 v36; // xmm10
  float v37; // xmm7_4
  __int64 v38; // rax
  float v39; // xmm6_4
  float v40; // xmm8_4
  float v41; // xmm2_4
  float v42; // xmm0_4
  float v43; // xmm0_4
  float *v44; // rax
  float v45; // xmm6_4
  float v46; // xmm7_4
  float v47; // xmm8_4
  __int64 v48; // rax
  float v49; // xmm12_4
  float v50; // xmm6_4
  float v51; // xmm8_4
  __int64 v53; // [rsp+38h] [rbp-D0h] BYREF
  float v54; // [rsp+40h] [rbp-C8h]
  float v55; // [rsp+48h] [rbp-C0h]
  float v56; // [rsp+4Ch] [rbp-BCh]
  float v57; // [rsp+50h] [rbp-B8h]
  float v58; // [rsp+54h] [rbp-B4h]
  __int64 v59; // [rsp+58h] [rbp-B0h] BYREF
  float v60; // [rsp+60h] [rbp-A8h]
  float v61; // [rsp+68h] [rbp-A0h]
  __m128 v62; // [rsp+78h] [rbp-90h] BYREF
  __m128 v63; // [rsp+88h] [rbp-80h] BYREF
  __m128 v64; // [rsp+98h] [rbp-70h] BYREF
  __m128 v65; // [rsp+A8h] [rbp-60h] BYREF
  __m128 v66; // [rsp+B8h] [rbp-50h] BYREF
  __m128 v67; // [rsp+C8h] [rbp-40h] BYREF
  __m128 v68; // [rsp+D8h] [rbp-30h]
  __m128 v69; // [rsp+E8h] [rbp-20h]
  __m128 v70; // [rsp+F8h] [rbp-10h]
  __m128 v71; // [rsp+108h] [rbp+0h]
  __m128 v72; // [rsp+118h] [rbp+10h]
  __m128 v73; // [rsp+128h] [rbp+20h]
  __int64 v74; // [rsp+138h] [rbp+30h] BYREF
  float v75; // [rsp+140h] [rbp+38h]
  float v76; // [rsp+148h] [rbp+40h]
  float v77; // [rsp+14Ch] [rbp+44h]
  float v78; // [rsp+150h] [rbp+48h]
  __int64 v79; // [rsp+158h] [rbp+50h]
  int v80; // [rsp+160h] [rbp+58h]
  __int64 v81; // [rsp+168h] [rbp+60h]
  int v82; // [rsp+170h] [rbp+68h]
  __int16 v83; // [rsp+180h] [rbp+78h]
  void **v84; // [rsp+188h] [rbp+80h] BYREF
  int v85; // [rsp+1A0h] [rbp+98h]
  __int128 v86; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v87; // [rsp+1B8h] [rbp+B0h]
  int v88; // [rsp+1C8h] [rbp+C0h]
  float v89; // [rsp+1D4h] [rbp+CCh]

  v9 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E770 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E770);
    if ( dword_1E5DD76E770 == -1 )
    {
      qword_1E5DD76E7D8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_gravity");
      Init_thread_footer(&dword_1E5DD76E770);
    }
  }
  v53 = 0;
  v54 = 0.0;
  if ( sub_1E5DCDBA350(a1, a4, a3, (float *)&v53, 1) )
  {
    v10 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
    v11 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + a3);
      v13 = *(float *)(v11 + a3 + 8);
      v12 = _mm_shuffle_ps((__m128)(unsigned __int64)v14, (__m128)(unsigned __int64)v14, 85).m128_f32[0];
      v62.m128_u64[0] = v14;
    }
    else
    {
      v12 = 0.0;
      v13 = 0.0;
      LODWORD(v14) = 0;
    }
    v15 = v13 + v10[2];
    v57 = v15;
    v16 = v12 + v10[1];
    v61 = v16;
    v17 = *(float *)&v14 + *v10;
    v55 = sub_1E5DCDBC700();
    if ( qword_1E5DD76E7D8 )
      LODWORD(v56) = *(_DWORD *)(qword_1E5DD76E7D8 + 84) ^ qword_1E5DD76E7D8;
    else
      v56 = 600.0;
    v19 = a5;
    if ( a5 <= 1.0 )
    {
      v20 = sub_1E5DCDBC630(v18, a3);
      v19 = *(float *)&v20;
    }
    v21 = 0.0;
    v58 = 0.0;
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    v23 = v22;
    if ( v22 )
    {
      v24 = (*(double (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, 1);
      v25 = *(float *)&v24 + 0.0;
      v26 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 72LL))(v23, 0);
      v21 = *(float *)&v26 + v25;
      v58 = *(float *)&v26 + v25;
      v15 = v57;
    }
    if ( dword_1E5DD76BD24 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v9) + 16LL) )
    {
      Init_thread_header(&dword_1E5DD76BD24);
      if ( dword_1E5DD76BD24 == -1 )
      {
        v63.m128_u64[0] = 0xB294B43F2A3951F3uLL;
        v63.m128_u64[1] = 0x3E068B386CBBBB74LL;
        v64.m128_u64[0] = 0x9F9DC6AC370904A9uLL;
        v64.m128_u64[1] = 0x39830E019071D895LL;
        v65.m128_u64[0] = 0x3F288222797043D9LL;
        v65.m128_u64[1] = 0x87502F0AEB0690C0uLL;
        v66.m128_u64[0] = 0xB091A3C054C1463DuLL;
        v66.m128_u64[1] = 0x195E4E428EB49C7ALL;
        v67.m128_u64[0] = 0xA594FF7EC25CE3D7uLL;
        v67.m128_u64[1] = 0x1E1DEEDF2D28F1BCLL;
        v69.m128_u64[0] = 0xF1A19406121969C7uLL;
        v69.m128_u64[1] = 0x933AB074C8F8954LL;
        v70.m128_u64[0] = 0xDABDF59417313089uLL;
        v70.m128_u64[1] = 0x1A33635B04EF8D6LL;
        v71.m128_u64[0] = 0x1F10B6023836639BLL;
        v71.m128_u64[1] = 0xBF150F33AF26D2F8uLL;
        v72.m128_u64[0] = 0x8FB19CE06BE1791DuLL;
        v72.m128_u64[1] = 0x5D7E0C71AE8CA85ALL;
        v73.m128_u64[0] = 0xA594FF7EC25CE3EFuLL;
        v73.m128_u64[1] = 0x1E1DEEDF2D28F1BCLL;
        v63 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v63), v69);
        v64 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v64), v70);
        v65 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v65), v71);
        v66 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v66), v72);
        v67 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v67), v73);
        v62.m128_u64[0] = 0x958FE068777005A4uLL;
        v62.m128_u64[1] = 0x933AB074C8FE538LL;
        v68.m128_u64[0] = 0xF1A19406121969C7uLL;
        v68.m128_u64[1] = 0x933AB074C8F8954LL;
        v62 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v62), v68);
        qword_1E5DD76BD30 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20(&v62, &v63);
        Init_thread_footer(&dword_1E5DD76BD24);
      }
    }
    v59 = 0;
    v60 = 0.0;
    qword_1E5DD76BD30(a4, &v59);
    v27 = *(float *)&v53;
    v28 = *((float *)&v53 + 1);
    v29 = v54;
    v30 = (float)((float)((float)(*(float *)&v53 - v17) * (float)(*(float *)&v53 - v17))
                + (float)((float)(*((float *)&v53 + 1) - v16) * (float)(*((float *)&v53 + 1) - v16)))
        + (float)((float)(v54 - v15) * (float)(v54 - v15));
    if ( v30 < 0.0 )
      v31 = sqrtf(v30);
    else
      v31 = fsqrt(v30);
    v32 = v31 / v19;
    v33 = 0;
    v55 = v55 * 0.5;
    while ( 1 )
    {
      if ( (v34 = v32 + v21,
            v35 = (__m128)(unsigned int)v59,
            v35.m128_f32[0] = (float)(*(float *)&v59 * (float)(v32 + v21)) + v27,
            v36 = (__m128)HIDWORD(v59),
            v36.m128_f32[0] = (float)(*((float *)&v59 + 1) * v34) + v28,
            v37 = (float)(v60 * v34) + v29,
            (v38 = sub_1E5DCC06CB0((__int64)a4, (__int64)"m_fFlags")) != 0)
        && (a4[v38] & 1) != 0
        || a4[508] == 8 )
      {
        v39 = v34 * v34;
      }
      else
      {
        v39 = v34 * v34;
        v37 = v37 - (float)((float)(v56 * 0.5) * v39);
      }
      v40 = (float)(v55 * v39) + v37;
      v41 = (float)((float)((float)(v35.m128_f32[0] - v17) * (float)(v35.m128_f32[0] - v17))
                  + (float)((float)(v36.m128_f32[0] - v61) * (float)(v36.m128_f32[0] - v61)))
          + (float)((float)(v40 - v57) * (float)(v40 - v57));
      v42 = v41 < 0.0 ? sqrtf(v41) : fsqrt(v41);
      v43 = v42 / v19;
      if ( fabs(v43 - v32) < 0.001 )
        break;
      v32 = v43;
      if ( ++v33 >= 8 )
        break;
      v29 = v54;
      v28 = *((float *)&v53 + 1);
      v27 = *(float *)&v53;
      v21 = v58;
    }
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    v74 = v53;
    v75 = v54;
    v76 = v35.m128_f32[0] - *(float *)&v53;
    v77 = v36.m128_f32[0] - *((float *)&v53 + 1);
    v78 = v40 - v54;
    v83 = 257;
    v84 = &CTraceFilter::`vftable';
    v85 = 1;
    v86 = 0;
    v87 = 0;
    v88 = 0;
    (*(void (__fastcall **)(__int64, __int64 *, __int64, void ***, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
      qword_1E5DD3EA898,
      &v74,
      33570827,
      &v84,
      &v86);
    if ( v89 < 1.0 )
    {
      v44 = (float *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a4 + 72LL))(a4);
      v45 = *(float *)&v53 - *v44;
      v46 = *((float *)&v53 + 1) - v44[1];
      v47 = v54 - v44[2];
      v48 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a4 + 72LL))(a4);
      v49 = *((float *)&v87 + 1);
      if ( *(float *)(v48 + 8) <= *((float *)&v87 + 1) )
      {
        v51 = 0.0;
      }
      else
      {
        v50 = (float)((float)(v45 * v45) + (float)(v46 * v46)) + (float)(v47 * v47);
        if ( v50 < 0.0 )
          v51 = sqrtf(v50);
        else
          v51 = fsqrt(v50);
      }
      v35 = (__m128)HIDWORD(v86);
      v35.m128_f32[0] = *((float *)&v86 + 3) + 0.0;
      v36 = (__m128)(unsigned int)v87;
      v36.m128_f32[0] = *(float *)&v87 + 0.0;
      v40 = v51 + v49;
    }
    *(_QWORD *)a2 = _mm_unpacklo_ps(v35, v36).m128_u64[0];
    *(float *)(a2 + 8) = v40;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}

