// RVA 0x567440  size 856 B  kind function
// class -
// symbol sub_1E5DD167440  category crt-stl
// body is Hex-Rays output, unmodified: 00567440.c
// RVA 0x567440  EA 0x1E5DD167440  size 856
// name sub_1E5DD167440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DD167440(float result, float a2)
{
  double v3; // r8
  double v4; // r9
  unsigned __int64 v5; // rcx
  double v6; // r10
  unsigned __int64 v7; // rdx
  double v8; // xmm2_8
  double v9; // xmm3_8
  unsigned int v10; // r9d
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rcx
  double v16; // xmm1_8
  double v17; // xmm3_8
  double v18; // xmm2_8
  double v19; // xmm1_8
  double v20; // xmm3_8
  double v21; // xmm2_8
  double v22; // xmm1_8
  double v23; // xmm3_8
  double v24; // xmm2_8
  double v25; // xmm1_8
  double v26; // xmm3_8
  double v27; // xmm2_8
  double v28; // xmm1_8
  double v29; // xmm3_8
  double v30; // xmm2_8
  double v31; // xmm1_8
  double v32; // xmm3_8
  double v33; // xmm2_8
  double v34; // xmm1_8
  double v35; // xmm3_8
  double v36; // xmm2_8
  double v37; // xmm1_8
  __int64 v38; // rcx
  double v39; // xmm1_8
  double v40; // xmm2_8
  double v41; // xmm0_8
  __m128i v42; // xmm1
  __m128i v43; // xmm1
  float v44; // [rsp+70h] [rbp+8h]

  v44 = result;
  v3 = result;
  v4 = fabs(result);
  v5 = (COERCE_UNSIGNED_INT64(result) >> 52) & 0x7FF;
  v6 = fabs(a2);
  v7 = (COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF;
  if ( ((COERCE_UNSIGNED_INT64(result) >> 52) & 0x7FF) != 0 )
  {
    if ( ((COERCE_UNSIGNED_INT64(result) >> 52) & 0x7FF) == 0x7FF )
      goto LABEL_21;
    if ( (unsigned int)(v7 - 1) <= 0x7FD )
    {
      if ( *(_QWORD *)&v4 == *(_QWORD *)&v6 )
        return COERCE_DOUBLE(*(_QWORD *)&v3 & 0x8000000000000000uLL);
      v8 = v4;
      v9 = v6;
      if ( *(_QWORD *)&v4 >= *(_QWORD *)&v6 )
      {
        v10 = _mm_getcsr();
        if ( (int)v5 > (int)v7 )
        {
          v11 = (unsigned __int64)(715827883LL * ((int)v5 - (int)v7)) >> 32;
          v12 = 0;
          v13 = ((unsigned int)v11 >> 31) + (v11 >> 2);
          v9 = v6 * COERCE_DOUBLE((__int64)(24 * v13 + 1023) << 52);
          if ( v13 >= 8 )
          {
            v14 = ((unsigned int)(v13 - 8) >> 3) + 1;
            v15 = v14;
            v12 = 8 * v14;
            do
            {
              v16 = (double)(int)(v8 / v9) * v9;
              v17 = v9 * 0.00000005960464477539062;
              v18 = v8 - v16;
              v19 = (double)(int)(v18 / v17) * v17;
              v20 = v17 * 0.00000005960464477539062;
              v21 = v18 - v19;
              v22 = (double)(int)(v21 / v20) * v20;
              v23 = v20 * 0.00000005960464477539062;
              v24 = v21 - v22;
              v25 = (double)(int)(v24 / v23) * v23;
              v26 = v23 * 0.00000005960464477539062;
              v27 = v24 - v25;
              v28 = (double)(int)(v27 / v26) * v26;
              v29 = v26 * 0.00000005960464477539062;
              v30 = v27 - v28;
              v31 = (double)(int)(v30 / v29) * v29;
              v32 = v29 * 0.00000005960464477539062;
              v33 = v30 - v31;
              v34 = (double)(int)(v33 / v32) * v32;
              v35 = v32 * 0.00000005960464477539062;
              v36 = v33 - v34;
              v37 = (double)(int)(v36 / v35) * v35;
              v9 = v35 * 0.00000005960464477539062;
              v8 = v36 - v37;
              --v15;
            }
            while ( v15 );
          }
          if ( v12 < v13 )
          {
            v38 = (unsigned int)(v13 - v12);
            do
            {
              v39 = (double)(int)(v8 / v9) * v9;
              v9 = v9 * 0.00000005960464477539062;
              v8 = v8 - v39;
              --v38;
            }
            while ( v38 );
          }
        }
        v40 = v8 - (double)(int)(v8 / v9) * v9;
        _mm_setcsr(v10);
        v41 = v40;
        if ( v44 < 0.0 )
          return -v40;
        return v41;
      }
      else
      {
        if ( result < 0.0 )
          return -v4;
        return v8;
      }
    }
  }
  if ( ((COERCE_UNSIGNED_INT64(result) >> 52) & 0x7FF) == 0x7FF )
  {
LABEL_21:
    if ( (*(_QWORD *)&v3 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      v42 = 0;
      *(float *)v42.m128i_i32 = result;
      LODWORD(result) = sub_1E5DD0E06D0(_mm_cvtsi128_si32(v42)).m128i_u32[0];
      return result;
    }
    return sub_1E5DD0E0570((__int64)"fmodf", 22, -4194304, 1u, 8, 33, result, a2, 2);
  }
  if ( ((COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF) != 0x7FF )
  {
    if ( ((COERCE_UNSIGNED_INT64(result) >> 52) & 0x7FF) == 0 && ((COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF) != 0 )
      return result;
    return sub_1E5DD0E0570((__int64)"fmodf", 22, -4194304, 1u, 8, 33, result, a2, 2);
  }
  if ( (COERCE_UNSIGNED_INT64(a2) & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    v43 = 0;
    *(float *)v43.m128i_i32 = a2;
    LODWORD(result) = sub_1E5DD0E06D0(_mm_cvtsi128_si32(v43)).m128i_u32[0];
  }
  return result;
}

