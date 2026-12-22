// RVA 0x1bbe40  size 2027 B  kind function
// class -
// symbol sub_1E5DCDBBE40  category engine-netvar
// body is Hex-Rays output, unmodified: 001bbe40.c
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
  __int64 v27; // rcx
  float v28; // xmm7_4
  float v29; // xmm8_4
  float v30; // xmm12_4
  float v31; // xmm2_4
  float v32; // xmm11_4
  double v33; // xmm0_8
  float v34; // xmm11_4
  int v35; // ebx
  float v36; // xmm6_4
  __m128 v37; // xmm9
  __m128 v38; // xmm10
  float v39; // xmm7_4
  __int64 v40; // rax
  __int64 v41; // rcx
  float v42; // xmm6_4
  float v43; // xmm8_4
  float v44; // xmm2_4
  double v45; // xmm0_8
  float v46; // xmm0_4
  float *v47; // rax
  float v48; // xmm6_4
  float v49; // xmm7_4
  float v50; // xmm8_4
  __int64 v51; // rax
  __int64 v52; // rcx
  float v53; // xmm12_4
  float v54; // xmm6_4
  float v55; // xmm8_4
  double v56; // xmm0_8
  __int64 v58; // [rsp+38h] [rbp-D0h] BYREF
  float v59; // [rsp+40h] [rbp-C8h]
  float v60; // [rsp+48h] [rbp-C0h]
  float v61; // [rsp+4Ch] [rbp-BCh]
  float v62; // [rsp+50h] [rbp-B8h]
  float v63; // [rsp+54h] [rbp-B4h]
  __int64 v64; // [rsp+58h] [rbp-B0h] BYREF
  float v65; // [rsp+60h] [rbp-A8h]
  float v66; // [rsp+68h] [rbp-A0h]
  __m128 v67; // [rsp+78h] [rbp-90h] BYREF
  __m128 v68; // [rsp+88h] [rbp-80h] BYREF
  __m128 v69; // [rsp+98h] [rbp-70h] BYREF
  __m128 v70; // [rsp+A8h] [rbp-60h] BYREF
  __m128 v71; // [rsp+B8h] [rbp-50h] BYREF
  __m128 v72; // [rsp+C8h] [rbp-40h] BYREF
  __m128 v73; // [rsp+D8h] [rbp-30h]
  __m128 v74; // [rsp+E8h] [rbp-20h]
  __m128 v75; // [rsp+F8h] [rbp-10h]
  __m128 v76; // [rsp+108h] [rbp+0h]
  __m128 v77; // [rsp+118h] [rbp+10h]
  __m128 v78; // [rsp+128h] [rbp+20h]
  __int64 v79; // [rsp+138h] [rbp+30h] BYREF
  float v80; // [rsp+140h] [rbp+38h]
  float v81; // [rsp+148h] [rbp+40h]
  float v82; // [rsp+14Ch] [rbp+44h]
  float v83; // [rsp+150h] [rbp+48h]
  __int64 v84; // [rsp+158h] [rbp+50h]
  int v85; // [rsp+160h] [rbp+58h]
  __int64 v86; // [rsp+168h] [rbp+60h]
  int v87; // [rsp+170h] [rbp+68h]
  __int16 v88; // [rsp+180h] [rbp+78h]
  __int64 (__fastcall **v89)(); // [rsp+188h] [rbp+80h] BYREF
  int v90; // [rsp+1A0h] [rbp+98h]
  __int128 v91; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v92; // [rsp+1B8h] [rbp+B0h]
  int v93; // [rsp+1C8h] [rbp+C0h]
  float v94; // [rsp+1D4h] [rbp+CCh]

  v9 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E770 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E770);
    if ( dword_1E5DD76E770 == -1 )
    {
      qword_1E5DD76E7D8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_gravity");
      sub_1E5DD09BDFC(&dword_1E5DD76E770);
    }
  }
  v58 = 0;
  v59 = 0.0;
  if ( sub_1E5DCDBA350(a1, a4, a3, (float *)&v58, 1) )
  {
    v10 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
    v11 = LookupNetvarOffset(a3, (__int64)"m_vecViewOffset[0]");
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + a3);
      v13 = *(float *)(v11 + a3 + 8);
      v12 = _mm_shuffle_ps((__m128)(unsigned __int64)v14, (__m128)(unsigned __int64)v14, 85).m128_f32[0];
      v67.m128_u64[0] = v14;
    }
    else
    {
      v12 = 0.0;
      v13 = 0.0;
      LODWORD(v14) = 0;
    }
    v15 = v13 + v10[2];
    v62 = v15;
    v16 = v12 + v10[1];
    v66 = v16;
    v17 = *(float *)&v14 + *v10;
    v60 = sub_1E5DCDBC700();
    if ( qword_1E5DD76E7D8 )
      LODWORD(v61) = *(_DWORD *)(qword_1E5DD76E7D8 + 84) ^ qword_1E5DD76E7D8;
    else
      v61 = 600.0;
    v19 = a5;
    if ( a5 <= 1.0 )
    {
      v20 = sub_1E5DCDBC630(v18, a3);
      v19 = *(float *)&v20;
    }
    v21 = 0.0;
    v63 = 0.0;
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    v23 = v22;
    if ( v22 )
    {
      v24 = (*(double (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, 1);
      v25 = *(float *)&v24 + 0.0;
      v26 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 72LL))(v23, 0);
      v21 = *(float *)&v26 + v25;
      v63 = *(float *)&v26 + v25;
      v15 = v62;
    }
    if ( dword_1E5DD76BD24 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v9) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76BD24);
      if ( dword_1E5DD76BD24 == -1 )
      {
        v68.m128_u64[0] = 0xB294B43F2A3951F3uLL;
        v68.m128_u64[1] = 0x3E068B386CBBBB74LL;
        v69.m128_u64[0] = 0x9F9DC6AC370904A9uLL;
        v69.m128_u64[1] = 0x39830E019071D895LL;
        v70.m128_u64[0] = 0x3F288222797043D9LL;
        v70.m128_u64[1] = 0x87502F0AEB0690C0uLL;
        v71.m128_u64[0] = 0xB091A3C054C1463DuLL;
        v71.m128_u64[1] = 0x195E4E428EB49C7ALL;
        v72.m128_u64[0] = 0xA594FF7EC25CE3D7uLL;
        v72.m128_u64[1] = 0x1E1DEEDF2D28F1BCLL;
        v74.m128_u64[0] = 0xF1A19406121969C7uLL;
        v74.m128_u64[1] = 0x933AB074C8F8954LL;
        v75.m128_u64[0] = 0xDABDF59417313089uLL;
        v75.m128_u64[1] = 0x1A33635B04EF8D6LL;
        v76.m128_u64[0] = 0x1F10B6023836639BLL;
        v76.m128_u64[1] = 0xBF150F33AF26D2F8uLL;
        v77.m128_u64[0] = 0x8FB19CE06BE1791DuLL;
        v77.m128_u64[1] = 0x5D7E0C71AE8CA85ALL;
        v78.m128_u64[0] = 0xA594FF7EC25CE3EFuLL;
        v78.m128_u64[1] = 0x1E1DEEDF2D28F1BCLL;
        v68 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v68), v74);
        v69 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v69), v75);
        v70 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v70), v76);
        v71 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v71), v77);
        v72 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v72), v78);
        v67.m128_u64[0] = 0x958FE068777005A4uLL;
        v67.m128_u64[1] = 0x933AB074C8FE538LL;
        v73.m128_u64[0] = 0xF1A19406121969C7uLL;
        v73.m128_u64[1] = 0x933AB074C8F8954LL;
        v67 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v67), v73);
        qword_1E5DD76BD30 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20(&v67, &v68);
        sub_1E5DD09BDFC(&dword_1E5DD76BD24);
      }
    }
    v64 = 0;
    v65 = 0.0;
    qword_1E5DD76BD30(a4, &v64);
    v28 = *(float *)&v58;
    v29 = *((float *)&v58 + 1);
    v30 = v59;
    v31 = (float)((float)((float)(*(float *)&v58 - v17) * (float)(*(float *)&v58 - v17))
                + (float)((float)(*((float *)&v58 + 1) - v16) * (float)(*((float *)&v58 + 1) - v16)))
        + (float)((float)(v59 - v15) * (float)(v59 - v15));
    if ( v31 < 0.0 )
    {
      v33 = sub_1E5DD1695E0(v27);
      v32 = *(float *)&v33;
    }
    else
    {
      v32 = fsqrt(v31);
    }
    v34 = v32 / v19;
    v35 = 0;
    v60 = v60 * 0.5;
    while ( 1 )
    {
      if ( (v36 = v34 + v21,
            v37 = (__m128)(unsigned int)v64,
            v37.m128_f32[0] = (float)(*(float *)&v64 * (float)(v34 + v21)) + v28,
            v38 = (__m128)HIDWORD(v64),
            v38.m128_f32[0] = (float)(*((float *)&v64 + 1) * v36) + v29,
            v39 = (float)(v65 * v36) + v30,
            (v40 = LookupNetvarOffset((__int64)a4, (__int64)"m_fFlags")) != 0)
        && (a4[v40] & 1) != 0
        || a4[508] == 8 )
      {
        v42 = v36 * v36;
      }
      else
      {
        v42 = v36 * v36;
        v39 = v39 - (float)((float)(v61 * 0.5) * v42);
      }
      v43 = (float)(v60 * v42) + v39;
      v44 = (float)((float)((float)(v37.m128_f32[0] - v17) * (float)(v37.m128_f32[0] - v17))
                  + (float)((float)(v38.m128_f32[0] - v66) * (float)(v38.m128_f32[0] - v66)))
          + (float)((float)(v43 - v62) * (float)(v43 - v62));
      if ( v44 < 0.0 )
        v45 = sub_1E5DD1695E0(v41);
      else
        *(float *)&v45 = fsqrt(v44);
      v46 = *(float *)&v45 / v19;
      if ( fabs(v46 - v34) < 0.001 )
        break;
      v34 = v46;
      if ( ++v35 >= 8 )
        break;
      v30 = v59;
      v29 = *((float *)&v58 + 1);
      v28 = *(float *)&v58;
      v21 = v63;
    }
    v84 = 0;
    v85 = 0;
    v86 = 0;
    v87 = 0;
    v79 = v58;
    v80 = v59;
    v81 = v37.m128_f32[0] - *(float *)&v58;
    v82 = v38.m128_f32[0] - *((float *)&v58 + 1);
    v83 = v43 - v59;
    v88 = 257;
    v89 = CTraceFilter::vtable;
    v90 = 1;
    v91 = 0;
    v92 = 0;
    v93 = 0;
    (*(void (__fastcall **)(__int64, __int64 *, __int64, __int64 (__fastcall ***)(), __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                                + 32LL))(
      qword_1E5DD3EA898,
      &v79,
      33570827,
      &v89,
      &v91);
    if ( v94 < 1.0 )
    {
      v47 = (float *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a4 + 72LL))(a4);
      v48 = *(float *)&v58 - *v47;
      v49 = *((float *)&v58 + 1) - v47[1];
      v50 = v59 - v47[2];
      v51 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a4 + 72LL))(a4);
      v53 = *((float *)&v92 + 1);
      if ( *(float *)(v51 + 8) <= *((float *)&v92 + 1) )
      {
        v55 = 0.0;
      }
      else
      {
        v54 = (float)((float)(v48 * v48) + (float)(v49 * v49)) + (float)(v50 * v50);
        if ( v54 < 0.0 )
        {
          v56 = sub_1E5DD1695E0(v52);
          v55 = *(float *)&v56;
        }
        else
        {
          v55 = fsqrt(v54);
        }
      }
      v37 = (__m128)HIDWORD(v91);
      v37.m128_f32[0] = *((float *)&v91 + 3) + 0.0;
      v38 = (__m128)(unsigned int)v92;
      v38.m128_f32[0] = *(float *)&v92 + 0.0;
      v43 = v55 + v53;
    }
    *(_QWORD *)a2 = _mm_unpacklo_ps(v37, v38).m128_u64[0];
    *(float *)(a2 + 8) = v43;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}

