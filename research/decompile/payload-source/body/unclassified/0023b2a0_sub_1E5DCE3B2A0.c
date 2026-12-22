// RVA 0x23b2a0  size 373 B  kind function
// class -
// symbol sub_1E5DCE3B2A0  category unclassified
// body is Hex-Rays output, unmodified: 0023b2a0.c
// RVA 0x23B2A0  EA 0x1E5DCE3B2A0  size 373
// name sub_1E5DCE3B2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3B2A0(__int64 a1, int a2)
{
  int v2; // r10d
  unsigned __int32 v3; // xmm3_4
  int v5; // r8d
  float v6; // xmm1_4
  int v7; // r9d
  __int64 v8; // rdi
  float v9; // xmm2_4
  int v10; // ecx
  __int64 v11; // rax
  float *v12; // rdx
  float *v13; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 208);
  v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  v5 = -1;
  v6 = 0.0;
  v7 = 0;
  if ( v2 < 4 )
  {
    if ( v2 <= 0 )
      return (unsigned int)v5;
    v9 = *(float *)(a1 + 20);
    v11 = 0;
    v8 = *(_QWORD *)(a1 + 200);
    goto LABEL_20;
  }
  v8 = *(_QWORD *)(a1 + 200);
  v9 = *(float *)(a1 + 20);
  v10 = 2;
  v11 = 4LL * (((unsigned int)(v2 - 4) >> 2) + 1);
  v12 = (float *)(v8 + 8);
  do
  {
    if ( v6 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(v12 - 2) - v9) & v3) || v5 < 0 )
    {
      LODWORD(v6) = COERCE_UNSIGNED_INT(*(v12 - 2) - v9) & v3;
      v5 = v7;
    }
    if ( v6 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(v12 - 1) - v9) & v3) || v5 < 0 )
    {
      LODWORD(v6) = COERCE_UNSIGNED_INT(*(v12 - 1) - v9) & v3;
      v5 = v10 - 1;
    }
    if ( v6 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*v12 - v9) & v3) || v5 < 0 )
    {
      LODWORD(v6) = COERCE_UNSIGNED_INT(*v12 - v9) & v3;
      v5 = v10;
    }
    if ( v6 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v12[1] - v9) & v3) || v5 < 0 )
    {
      LODWORD(v6) = COERCE_UNSIGNED_INT(v12[1] - v9) & v3;
      v5 = v10 + 1;
    }
    v12 += 4;
    v7 += 4;
    v10 += 4;
  }
  while ( v7 < v2 - 3 );
  if ( v7 < v2 )
  {
LABEL_20:
    v13 = (float *)(v8 + 4 * v11);
    do
    {
      if ( v6 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*v13 - v9) & v3) || v5 < 0 )
      {
        LODWORD(v6) = COERCE_UNSIGNED_INT(*v13 - v9) & v3;
        v5 = v7;
      }
      ++v13;
      ++v7;
    }
    while ( v7 < v2 );
  }
  if ( v6 <= 0.001 )
    return (unsigned int)v5;
  if ( a2 <= 0 )
  {
    if ( a2 < 0 && --v5 < 0 )
      return 0;
    return (unsigned int)v5;
  }
  result = (unsigned int)(v2 - 1);
  if ( v5 + 1 < v2 )
    return (unsigned int)(v5 + 1);
  return result;
}

