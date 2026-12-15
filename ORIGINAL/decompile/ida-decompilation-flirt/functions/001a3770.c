// RVA 0x1A3770  EA 0x1E5DCDA3770  size 1438
// name sub_1E5DCDA3770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA3770(__int64 a1, __int64 a2, unsigned __int64 *a3, int a4)
{
  __m128 v7; // xmm2
  float v8; // xmm1_4
  float v9; // xmm10_4
  float v10; // xmm8_4
  float v11; // xmm9_4
  float v12; // xmm6_4
  float v13; // xmm12_4
  float v14; // xmm11_4
  float v15; // xmm2_4
  float v16; // xmm11_4
  float v17; // xmm12_4
  float v18; // xmm6_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm13_4
  float v22; // xmm9_4
  float v23; // xmm10_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  __m128 v27; // xmm15
  float *v28; // rbx
  float v29; // xmm6_4
  __m128 v30; // xmm5
  __m128 v31; // xmm4
  __m128 v32; // xmm1
  __m128 v33; // xmm2
  unsigned __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  float v36; // [rsp+40h] [rbp-C8h]
  float v37[3]; // [rsp+48h] [rbp-C0h] BYREF
  float v38; // [rsp+54h] [rbp-B4h]
  float v39; // [rsp+58h] [rbp-B0h]
  float v40; // [rsp+5Ch] [rbp-ACh]
  float v41; // [rsp+60h] [rbp-A8h]
  float v42; // [rsp+64h] [rbp-A4h]
  float v43; // [rsp+68h] [rbp-A0h]
  unsigned int v44; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v45; // [rsp+70h] [rbp-98h]
  unsigned int v46; // [rsp+74h] [rbp-94h]
  float v47; // [rsp+78h] [rbp-90h]
  float v48; // [rsp+7Ch] [rbp-8Ch]
  float v49; // [rsp+80h] [rbp-88h]
  float v50; // [rsp+84h] [rbp-84h]
  float v51; // [rsp+88h] [rbp-80h]
  float v52; // [rsp+8Ch] [rbp-7Ch]
  float v53; // [rsp+90h] [rbp-78h]
  float v54; // [rsp+94h] [rbp-74h]
  float v55; // [rsp+98h] [rbp-70h]
  float v56; // [rsp+9Ch] [rbp-6Ch]
  float v57; // [rsp+A0h] [rbp-68h]
  float v58; // [rsp+A4h] [rbp-64h]
  unsigned __int64 v59; // [rsp+A8h] [rbp-60h] BYREF
  int v60; // [rsp+B0h] [rbp-58h]
  float v61; // [rsp+B8h] [rbp-50h]
  float v62; // [rsp+BCh] [rbp-4Ch]
  float v63; // [rsp+C0h] [rbp-48h]
  __int64 v64; // [rsp+C8h] [rbp-40h]
  int v65; // [rsp+D0h] [rbp-38h]
  __int64 v66; // [rsp+D8h] [rbp-30h]
  int v67; // [rsp+E0h] [rbp-28h]
  __int16 v68; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v69; // [rsp+F8h] [rbp-10h] BYREF
  float v70; // [rsp+100h] [rbp-8h]
  float v71; // [rsp+108h] [rbp+0h]
  float v72; // [rsp+10Ch] [rbp+4h]
  float v73; // [rsp+110h] [rbp+8h]
  __int64 v74; // [rsp+118h] [rbp+10h]
  int v75; // [rsp+120h] [rbp+18h]
  __int64 v76; // [rsp+128h] [rbp+20h]
  int v77; // [rsp+130h] [rbp+28h]
  __int16 v78; // [rsp+140h] [rbp+38h]
  _QWORD v79[3]; // [rsp+148h] [rbp+40h] BYREF
  int v80; // [rsp+160h] [rbp+58h]
  __int128 v81; // [rsp+168h] [rbp+60h] BYREF
  __int128 v82; // [rsp+178h] [rbp+70h]
  int v83; // [rsp+188h] [rbp+80h]
  float v84; // [rsp+194h] [rbp+8Ch]
  __int128 v85; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v86; // [rsp+1E8h] [rbp+E0h]
  float v87; // [rsp+1F8h] [rbp+F0h]
  float v88; // [rsp+204h] [rbp+FCh]

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a2 )
  {
    v79[0] = &CTraceFilter::`vftable';
    v80 = 0;
    v79[1] = a2;
    v85 = 0;
    v86 = 0;
    v87 = 0.0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v7 = (__m128)*a3;
    v59 = v7.m128_u64[0];
    v60 = *((_DWORD *)a3 + 2);
    v61 = (float)(*(float *)a3 - 0.0) - v7.m128_f32[0];
    v8 = *((float *)a3 + 1) - 0.0;
    v35 = v7.m128_u64[0];
    v62 = v8 - _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
    v63 = (float)(*((float *)a3 + 2) - 16.0) - *((float *)a3 + 2);
    v68 = 257;
    (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
      qword_1E5DD3EA898,
      &v59,
      33570827,
      v79,
      &v85);
    if ( v88 >= 1.0 )
    {
      v11 = 0.0;
      v10 = 0.0;
      v9 = 1.0;
    }
    else
    {
      v9 = v87;
      v10 = _mm_shuffle_ps((__m128)*((unsigned __int64 *)&v86 + 1), (__m128)*((unsigned __int64 *)&v86 + 1), 85).m128_f32[0];
      v35 = *((_QWORD *)&v86 + 1);
      v11 = *((float *)&v86 + 2);
    }
    v12 = (float)(v11 * 0.0) - (float)(v10 * 0.0);
    v13 = (float)(v9 * 0.0) - v11;
    v14 = v10 - (float)(v9 * 0.0);
    v15 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v12 * v12);
    if ( v15 >= 0.0099999998 )
    {
      if ( v15 < 0.0 )
        v19 = sqrtf(v15);
      else
        v19 = fsqrt(v15);
      v20 = 1.0 / (float)(v19 + COERCE_FLOAT(1));
      v16 = v14 * v20;
      v17 = v13 * v20;
      v18 = v12 * v20;
    }
    else
    {
      v16 = 1.0;
      v17 = 0.0;
      v18 = 0.0;
    }
    v21 = (float)(v10 * v16) - (float)(v11 * v17);
    v22 = (float)(v11 * v18) - (float)(v9 * v16);
    v23 = (float)(v9 * v17) - (float)(v10 * v18);
    v24 = (float)((float)(v23 * v23) + (float)(v22 * v22)) + (float)(v21 * v21);
    if ( v24 < 0.0 )
      v25 = sqrtf(v24);
    else
      v25 = fsqrt(v24);
    v26 = 1.0 / (float)(v25 + COERCE_FLOAT(1));
    v27 = (__m128)COERCE_UNSIGNED_INT((float)a4);
    v37[0] = v23 * v26;
    v37[1] = v22 * v26;
    v37[2] = v21 * v26;
    v38 = -(float)(v23 * v26);
    v39 = -(float)(v22 * v26);
    v40 = -(float)(v21 * v26);
    v41 = v16;
    v42 = v17;
    v43 = v18;
    v44 = LODWORD(v16) ^ 0x80000000;
    v45 = LODWORD(v17) ^ 0x80000000;
    v46 = LODWORD(v18) ^ 0x80000000;
    v47 = (float)(v23 * v26) + v16;
    v48 = v17 + (float)(v22 * v26);
    v49 = v18 + (float)(v21 * v26);
    v50 = (float)(v23 * v26) - v16;
    v51 = (float)(v22 * v26) - v17;
    v52 = (float)(v21 * v26) - v18;
    v53 = v16 - (float)(v23 * v26);
    v54 = v17 - (float)(v22 * v26);
    v55 = v18 - (float)(v21 * v26);
    v56 = v38 - v16;
    v57 = v39 - v17;
    v58 = v40 - v18;
    v28 = v37;
    do
    {
      v29 = (float)(v27.m128_f32[0] * v28[2]) + *((float *)a3 + 2);
      v30 = v27;
      v30.m128_f32[0] = (float)(v27.m128_f32[0] * v28[1]) + *((float *)a3 + 1);
      v31 = v27;
      v31.m128_f32[0] = (float)(v27.m128_f32[0] * *v28) + *(float *)a3;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      v74 = 0;
      v75 = 0;
      v76 = 0;
      v77 = 0;
      v32 = v31;
      v32.m128_f32[0] = v31.m128_f32[0] + 0.0;
      v33 = v30;
      v33.m128_f32[0] = v30.m128_f32[0] + 0.0;
      v69 = _mm_unpacklo_ps(v32, v33).m128_u64[0];
      v70 = v29 + 16.0;
      v71 = (float)(v31.m128_f32[0] - 0.0) - (float)(v31.m128_f32[0] + 0.0);
      v72 = (float)(v30.m128_f32[0] - 0.0) - (float)(v30.m128_f32[0] + 0.0);
      v73 = (float)(v29 - 32.0) - (float)(v29 + 16.0);
      v78 = 257;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                         + 32LL))(
        qword_1E5DD3EA898,
        &v69,
        33570827,
        v79,
        &v81);
      if ( v84 < 1.0 )
      {
        *(float *)&v35 = *((float *)&v81 + 3) + 0.0;
        *((float *)&v35 + 1) = *(float *)&v82 + 0.0;
        v36 = *((float *)&v82 + 1) + 2.0;
        sub_1E5DCD4A740((const void **)a1, (__int64)&v35);
      }
      v28 += 3;
    }
    while ( v28 != (float *)&v59 );
  }
  return a1;
}

