// RVA 0x1a3770  size 1438 B  kind function
// class -
// symbol sub_1E5DCDA3770  category unclassified
// body is Hex-Rays output, unmodified: 001a3770.c
// RVA 0x1A3770  EA 0x1E5DCDA3770  size 1438
// name sub_1E5DCDA3770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA3770(__int64 a1, __int64 a2, unsigned __int64 *a3, int a4)
{
  __m128 v7; // xmm2
  float v8; // xmm1_4
  __int64 v9; // rcx
  float v10; // xmm10_4
  float v11; // xmm8_4
  float v12; // xmm9_4
  float v13; // xmm6_4
  float v14; // xmm12_4
  float v15; // xmm11_4
  float v16; // xmm2_4
  float v17; // xmm11_4
  float v18; // xmm12_4
  float v19; // xmm6_4
  double v20; // xmm0_8
  float v21; // xmm1_4
  float v22; // xmm13_4
  float v23; // xmm9_4
  float v24; // xmm10_4
  float v25; // xmm2_4
  double v26; // xmm0_8
  float v27; // xmm1_4
  __m128 v28; // xmm15
  float *v29; // rbx
  float v30; // xmm6_4
  __m128 v31; // xmm5
  __m128 v32; // xmm4
  __m128 v33; // xmm1
  __m128 v34; // xmm2
  unsigned __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  float v37; // [rsp+40h] [rbp-C8h]
  float v38[3]; // [rsp+48h] [rbp-C0h] BYREF
  float v39; // [rsp+54h] [rbp-B4h]
  float v40; // [rsp+58h] [rbp-B0h]
  float v41; // [rsp+5Ch] [rbp-ACh]
  float v42; // [rsp+60h] [rbp-A8h]
  float v43; // [rsp+64h] [rbp-A4h]
  float v44; // [rsp+68h] [rbp-A0h]
  unsigned int v45; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v46; // [rsp+70h] [rbp-98h]
  unsigned int v47; // [rsp+74h] [rbp-94h]
  float v48; // [rsp+78h] [rbp-90h]
  float v49; // [rsp+7Ch] [rbp-8Ch]
  float v50; // [rsp+80h] [rbp-88h]
  float v51; // [rsp+84h] [rbp-84h]
  float v52; // [rsp+88h] [rbp-80h]
  float v53; // [rsp+8Ch] [rbp-7Ch]
  float v54; // [rsp+90h] [rbp-78h]
  float v55; // [rsp+94h] [rbp-74h]
  float v56; // [rsp+98h] [rbp-70h]
  float v57; // [rsp+9Ch] [rbp-6Ch]
  float v58; // [rsp+A0h] [rbp-68h]
  float v59; // [rsp+A4h] [rbp-64h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-60h] BYREF
  int v61; // [rsp+B0h] [rbp-58h]
  float v62; // [rsp+B8h] [rbp-50h]
  float v63; // [rsp+BCh] [rbp-4Ch]
  float v64; // [rsp+C0h] [rbp-48h]
  __int64 v65; // [rsp+C8h] [rbp-40h]
  int v66; // [rsp+D0h] [rbp-38h]
  __int64 v67; // [rsp+D8h] [rbp-30h]
  int v68; // [rsp+E0h] [rbp-28h]
  __int16 v69; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v70; // [rsp+F8h] [rbp-10h] BYREF
  float v71; // [rsp+100h] [rbp-8h]
  float v72; // [rsp+108h] [rbp+0h]
  float v73; // [rsp+10Ch] [rbp+4h]
  float v74; // [rsp+110h] [rbp+8h]
  __int64 v75; // [rsp+118h] [rbp+10h]
  int v76; // [rsp+120h] [rbp+18h]
  __int64 v77; // [rsp+128h] [rbp+20h]
  int v78; // [rsp+130h] [rbp+28h]
  __int16 v79; // [rsp+140h] [rbp+38h]
  _QWORD v80[3]; // [rsp+148h] [rbp+40h] BYREF
  int v81; // [rsp+160h] [rbp+58h]
  __int128 v82; // [rsp+168h] [rbp+60h] BYREF
  __int128 v83; // [rsp+178h] [rbp+70h]
  int v84; // [rsp+188h] [rbp+80h]
  float v85; // [rsp+194h] [rbp+8Ch]
  __int128 v86; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v87; // [rsp+1E8h] [rbp+E0h]
  float v88; // [rsp+1F8h] [rbp+F0h]
  float v89; // [rsp+204h] [rbp+FCh]

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a2 )
  {
    v80[0] = CTraceFilter::vtable;
    v81 = 0;
    v80[1] = a2;
    v86 = 0;
    v87 = 0;
    v88 = 0.0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v7 = (__m128)*a3;
    v60 = v7.m128_u64[0];
    v61 = *((_DWORD *)a3 + 2);
    v62 = (float)(*(float *)a3 - 0.0) - v7.m128_f32[0];
    v8 = *((float *)a3 + 1) - 0.0;
    v36 = v7.m128_u64[0];
    v63 = v8 - _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
    v64 = (float)(*((float *)a3 + 2) - 16.0) - *((float *)a3 + 2);
    v69 = 257;
    (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
      qword_1E5DD3EA898,
      &v60,
      33570827,
      v80,
      &v86);
    if ( v89 >= 1.0 )
    {
      v12 = 0.0;
      v11 = 0.0;
      v10 = 1.0;
    }
    else
    {
      v10 = v88;
      v11 = _mm_shuffle_ps((__m128)*((unsigned __int64 *)&v87 + 1), (__m128)*((unsigned __int64 *)&v87 + 1), 85).m128_f32[0];
      v36 = *((_QWORD *)&v87 + 1);
      v12 = *((float *)&v87 + 2);
    }
    v13 = (float)(v12 * 0.0) - (float)(v11 * 0.0);
    v14 = (float)(v10 * 0.0) - v12;
    v15 = v11 - (float)(v10 * 0.0);
    v16 = (float)((float)(v15 * v15) + (float)(v14 * v14)) + (float)(v13 * v13);
    if ( v16 >= 0.0099999998 )
    {
      if ( v16 < 0.0 )
        v20 = sub_1E5DD1695E0(v9);
      else
        *(float *)&v20 = fsqrt(v16);
      v21 = 1.0 / (float)(*(float *)&v20 + COERCE_FLOAT(1));
      v17 = v15 * v21;
      v18 = v14 * v21;
      v19 = v13 * v21;
    }
    else
    {
      v17 = 1.0;
      v18 = 0.0;
      v19 = 0.0;
    }
    v22 = (float)(v11 * v17) - (float)(v12 * v18);
    v23 = (float)(v12 * v19) - (float)(v10 * v17);
    v24 = (float)(v10 * v18) - (float)(v11 * v19);
    v25 = (float)((float)(v24 * v24) + (float)(v23 * v23)) + (float)(v22 * v22);
    if ( v25 < 0.0 )
      v26 = sub_1E5DD1695E0(v9);
    else
      *(float *)&v26 = fsqrt(v25);
    v27 = 1.0 / (float)(*(float *)&v26 + COERCE_FLOAT(1));
    v28 = (__m128)COERCE_UNSIGNED_INT((float)a4);
    v38[0] = v24 * v27;
    v38[1] = v23 * v27;
    v38[2] = v22 * v27;
    v39 = -(float)(v24 * v27);
    v40 = -(float)(v23 * v27);
    v41 = -(float)(v22 * v27);
    v42 = v17;
    v43 = v18;
    v44 = v19;
    v45 = LODWORD(v17) ^ 0x80000000;
    v46 = LODWORD(v18) ^ 0x80000000;
    v47 = LODWORD(v19) ^ 0x80000000;
    v48 = (float)(v24 * v27) + v17;
    v49 = v18 + (float)(v23 * v27);
    v50 = v19 + (float)(v22 * v27);
    v51 = (float)(v24 * v27) - v17;
    v52 = (float)(v23 * v27) - v18;
    v53 = (float)(v22 * v27) - v19;
    v54 = v17 - (float)(v24 * v27);
    v55 = v18 - (float)(v23 * v27);
    v56 = v19 - (float)(v22 * v27);
    v57 = v39 - v17;
    v58 = v40 - v18;
    v59 = v41 - v19;
    v29 = v38;
    do
    {
      v30 = (float)(v28.m128_f32[0] * v29[2]) + *((float *)a3 + 2);
      v31 = v28;
      v31.m128_f32[0] = (float)(v28.m128_f32[0] * v29[1]) + *((float *)a3 + 1);
      v32 = v28;
      v32.m128_f32[0] = (float)(v28.m128_f32[0] * *v29) + *(float *)a3;
      v82 = 0;
      v83 = 0;
      v84 = 0;
      v75 = 0;
      v76 = 0;
      v77 = 0;
      v78 = 0;
      v33 = v32;
      v33.m128_f32[0] = v32.m128_f32[0] + 0.0;
      v34 = v31;
      v34.m128_f32[0] = v31.m128_f32[0] + 0.0;
      v70 = _mm_unpacklo_ps(v33, v34).m128_u64[0];
      v71 = v30 + 16.0;
      v72 = (float)(v32.m128_f32[0] - 0.0) - (float)(v32.m128_f32[0] + 0.0);
      v73 = (float)(v31.m128_f32[0] - 0.0) - (float)(v31.m128_f32[0] + 0.0);
      v74 = (float)(v30 - 32.0) - (float)(v30 + 16.0);
      v79 = 257;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                         + 32LL))(
        qword_1E5DD3EA898,
        &v70,
        33570827,
        v80,
        &v82);
      if ( v85 < 1.0 )
      {
        *(float *)&v36 = *((float *)&v82 + 3) + 0.0;
        *((float *)&v36 + 1) = *(float *)&v83 + 0.0;
        v37 = *((float *)&v83 + 1) + 2.0;
        sub_1E5DCD4A740((const void **)a1, (__int64)&v36);
      }
      v29 += 3;
    }
    while ( v29 != (float *)&v60 );
  }
  return a1;
}

