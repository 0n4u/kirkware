// RVA 0x1fecf0  size 522 B  kind function
// class -
// symbol sub_1E5DCDFECF0  category unclassified
// body is Hex-Rays output, unmodified: 001fecf0.c
// RVA 0x1FECF0  EA 0x1E5DCDFECF0  size 522
// name sub_1E5DCDFECF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFECF0(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        int a8,
        int a9,
        int a10,
        int a11,
        float a12)
{
  float v13; // xmm8_4
  int v14; // esi
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm6_4
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  __m128i v24; // xmm3
  float v25; // xmm1_4
  __int64 result; // rax

  v13 = a4;
  v14 = a3;
  if ( a2 )
  {
    v15 = *(float *)(a2 + 64);
    if ( v15 <= a12 )
      v15 = fminf(*(float *)(a2 + 68), a12);
    if ( v15 == a12 )
    {
      v16 = a6;
    }
    else
    {
      v17 = (float)(v15 - a12) * 0.5;
      if ( *(_BYTE *)(a2 + 32) )
        v17 = (float)(int)v17;
      v13 = a4 + v17;
      v16 = a6 + v17;
    }
    if ( *(_BYTE *)(a2 + 32) )
      v15 = (float)(int)(float)(v15 + 0.5);
    v18 = v15 + *(float *)(a2 + 36);
  }
  else
  {
    v18 = a12;
    v16 = a6;
  }
  sub_1E5DCE00950(a1 + 40, (unsigned int)(*(_DWORD *)(a1 + 40) + 1));
  v19 = *(_QWORD *)(a1 + 48);
  v20 = 5LL * *(int *)(a1 + 40);
  v21 = *(_DWORD *)(v19 + 40LL * *(int *)(a1 + 40) - 40) & 3 | (4 * v14);
  if ( v13 == v16 || a5 == a7 )
    v22 = 0;
  else
    v22 = 2;
  *(float *)(v19 + 40LL * *(int *)(a1 + 40) - 28) = a5;
  *(float *)(v19 + 8 * v20 - 20) = a7;
  *(_DWORD *)(v19 + 8 * v20 - 12) = a9;
  *(_DWORD *)(v19 + 8 * v20 - 16) = a8;
  *(_DWORD *)(v19 + 8 * v20 - 4) = a11;
  *(_DWORD *)(v19 + 8 * v20 - 8) = a10;
  *(_DWORD *)(v19 + 8 * v20 - 40) = v22 & 0xFFFFFFFE | v21 & 0xFFFFFFFC;
  *(float *)(v19 + 8 * v20 - 32) = v13;
  *(float *)(v19 + 8 * v20 - 24) = v16;
  *(float *)(v19 + 8 * v20 - 36) = v18;
  v23 = *(_QWORD *)(a1 + 64);
  v24 = _mm_cvtsi32_si128(*(_DWORD *)(v23 + 20));
  *(_BYTE *)(a1 + 96) = 1;
  *(float *)v24.m128i_i32 = _mm_cvtepi32_ps(v24).m128_f32[0] + 0.99000001;
  v25 = (float)((float)*(int *)(v23 + 64) * (float)(*(float *)(v19 + 8 * v20 - 8) - *(float *)(v19 + 8 * v20 - 16)))
      + *(float *)v24.m128i_i32;
  result = (unsigned int)(int)(float)((float)((float)(*(float *)(v19 + 8 * v20 - 4) - *(float *)(v19 + 8 * v20 - 12))
                                            * (float)*(int *)(v23 + 68))
                                    + *(float *)v24.m128i_i32);
  *(_DWORD *)(a1 + 112) += result * (int)v25;
  return result;
}

