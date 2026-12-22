// RVA 0x4c2070  size 938 B  kind function
// class -
// symbol sub_1E5DD0C2070  category crt-stl
// body is Hex-Rays output, unmodified: 004c2070.c
// RVA 0x4C2070  EA 0x1E5DD0C2070  size 938
// name sub_1E5DD0C2070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C2070(float a1, float a2)
{
  __int64 result; // rax
  double v4; // r8
  double v5; // r9
  unsigned __int64 v6; // rcx
  double v7; // r10
  unsigned __int64 v8; // rdx
  double v9; // xmm3_8
  double v10; // xmm4_8
  unsigned int v11; // r9d
  int v12; // r8d
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rcx
  double v17; // xmm1_8
  double v18; // xmm4_8
  double v19; // xmm3_8
  double v20; // xmm1_8
  double v21; // xmm4_8
  double v22; // xmm3_8
  double v23; // xmm1_8
  double v24; // xmm4_8
  double v25; // xmm3_8
  double v26; // xmm1_8
  double v27; // xmm4_8
  double v28; // xmm3_8
  double v29; // xmm1_8
  double v30; // xmm4_8
  double v31; // xmm3_8
  double v32; // xmm1_8
  double v33; // xmm4_8
  double v34; // xmm3_8
  double v35; // xmm1_8
  double v36; // xmm4_8
  double v37; // xmm3_8
  double v38; // xmm1_8
  __int64 v39; // rcx
  double v40; // xmm1_8
  __m128i v41; // xmm1
  __m128i v42; // xmm1

  result = 0x7FFFFFFFFFFFFFFFLL;
  v4 = a1;
  v5 = fabs(a1);
  v6 = (COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF;
  v7 = fabs(a2);
  v8 = (COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF;
  if ( ((COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF) != 0 )
  {
    if ( ((COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF) == 0x7FF )
      goto LABEL_16;
    result = (unsigned int)(v8 - 1);
    if ( (unsigned int)result <= 0x7FD )
    {
      if ( *(_QWORD *)&v5 == *(_QWORD *)&v7 )
        return 0x8000000000000000uLL;
      v9 = v5;
      v10 = v7;
      if ( *(_QWORD *)&v5 >= *(_QWORD *)&v7 )
      {
        v11 = _mm_getcsr();
        if ( (int)v6 > (int)v8 )
        {
          v12 = (unsigned __int64)(715827883LL * ((int)v6 - (int)v8)) >> 32;
          v13 = 0;
          v14 = ((unsigned int)v12 >> 31) + (v12 >> 2);
          v10 = v7 * COERCE_DOUBLE((__int64)(24 * v14 + 1023) << 52);
          if ( v14 >= 8 )
          {
            v15 = ((unsigned int)(v14 - 8) >> 3) + 1;
            v16 = v15;
            v13 = 8 * v15;
            do
            {
              v17 = (double)(int)(v9 / v10) * v10;
              v18 = v10 * 0.00000005960464477539062;
              v19 = v9 - v17;
              v20 = (double)(int)(v19 / v18) * v18;
              v21 = v18 * 0.00000005960464477539062;
              v22 = v19 - v20;
              v23 = (double)(int)(v22 / v21) * v21;
              v24 = v21 * 0.00000005960464477539062;
              v25 = v22 - v23;
              v26 = (double)(int)(v25 / v24) * v24;
              v27 = v24 * 0.00000005960464477539062;
              v28 = v25 - v26;
              v29 = (double)(int)(v28 / v27) * v27;
              v30 = v27 * 0.00000005960464477539062;
              v31 = v28 - v29;
              v32 = (double)(int)(v31 / v30) * v30;
              v33 = v30 * 0.00000005960464477539062;
              v34 = v31 - v32;
              v35 = (double)(int)(v34 / v33) * v33;
              v36 = v33 * 0.00000005960464477539062;
              v37 = v34 - v35;
              v38 = (double)(int)(v37 / v36) * v36;
              v10 = v36 * 0.00000005960464477539062;
              v9 = v37 - v38;
              --v16;
            }
            while ( v16 );
          }
          if ( v13 < v14 )
          {
            v39 = (unsigned int)(v14 - v13);
            do
            {
              v40 = (double)(int)(v9 / v10) * v10;
              v10 = v10 * 0.00000005960464477539062;
              v9 = v9 - v40;
              --v39;
            }
            while ( v39 );
          }
        }
        _mm_setcsr(v11);
        return (int)(v9 / v10) & 1;
      }
      return result;
    }
  }
  if ( ((COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF) == 0x7FF )
  {
LABEL_16:
    if ( (*(_QWORD *)&v4 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      v41 = 0;
      *(float *)v41.m128i_i32 = a1;
      return sub_1E5DD0E06D0((unsigned int)_mm_cvtsi128_si32(v41), v8, *(_QWORD *)&v4, *(_QWORD *)&v5);
    }
    return sub_1E5DD0E0570((unsigned int)"remainderf", 6, -4194304, 1, 8, 33, LODWORD(a1), LODWORD(a2), 2);
  }
  if ( ((COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF) != 0x7FF )
  {
    if ( ((COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF) == 0 && ((COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF) != 0 )
      return result;
    return sub_1E5DD0E0570((unsigned int)"remainderf", 6, -4194304, 1, 8, 33, LODWORD(a1), LODWORD(a2), 2);
  }
  result = 0xFFFFFFFFFFFFFLL;
  if ( (COERCE_UNSIGNED_INT64(a2) & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    v42 = 0;
    *(float *)v42.m128i_i32 = a2;
    return sub_1E5DD0E06D0((unsigned int)_mm_cvtsi128_si32(v42), v8, *(_QWORD *)&v4, *(_QWORD *)&v5);
  }
  return result;
}

