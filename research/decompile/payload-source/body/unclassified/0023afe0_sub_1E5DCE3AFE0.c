// RVA 0x23afe0  size 383 B  kind function
// class -
// symbol sub_1E5DCE3AFE0  category unclassified
// body is Hex-Rays output, unmodified: 0023afe0.c
// RVA 0x23AFE0  EA 0x1E5DCE3AFE0  size 383
// name sub_1E5DCE3AFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3AFE0(__int64 a1, float *a2, __int64 a3, __int64 a4, unsigned int a5)
{
  float v5; // xmm8_4
  float v6; // xmm1_4
  float v7; // xmm7_4
  __m128 v8; // xmm5
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm8_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm5_4
  __int64 result; // rax
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF

  v5 = a2[2];
  if ( *a2 < v5 )
  {
    v6 = a2[3];
    v7 = a2[1];
    if ( v7 < v6 )
    {
      if ( (_DWORD)a3 )
      {
        v16 = *(_OWORD *)a2;
        if ( (_DWORD)a3 == 2 )
        {
          v14 = (float)(fmaxf(*((float *)&v16 + 2) - *(float *)&v16, *((float *)&v16 + 3) - *((float *)&v16 + 1)) * 0.1)
              * 0.5;
          *(float *)&v16 = *(float *)&v16 - v14;
          *((float *)&v16 + 1) = *((float *)&v16 + 1) - v14;
          *((float *)&v16 + 2) = *((float *)&v16 + 2) + v14;
          *((float *)&v16 + 3) = *((float *)&v16 + 3) + v14;
        }
      }
      else
      {
        v8 = *(__m128 *)(*(_QWORD *)(a1 + 64) + 80LL);
        v9 = _mm_shuffle_ps(v8, v8, 170).m128_f32[0];
        v10 = _mm_shuffle_ps(v8, v8, 255).m128_f32[0];
        v11 = (float)((float)(v5 + *a2) * 0.5) - (float)((float)(v8.m128_f32[0] + v9) * 0.5);
        v12 = _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
        v13 = (float)((float)(v7 + v6) * 0.5) - (float)((float)(v12 + v10) * 0.5);
        *(float *)&v16 = v8.m128_f32[0] + v11;
        *((float *)&v16 + 2) = v9 + v11;
        *((float *)&v16 + 1) = v12 + v13;
        *((float *)&v16 + 3) = v10 + v13;
      }
      return sub_1E5DCE3B160(a1, &v16, a3, a5);
    }
  }
  return result;
}

