// RVA 0x1ce920  size 535 B  kind function
// class -
// symbol sub_1E5DCDCE920  category unknown
// body is Hex-Rays output, unmodified: 001ce920.c
// RVA 0x1CE920  EA 0x1E5DCDCE920  size 535
// name sub_1E5DCDCE920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDCE920(_QWORD *a1, __int64 a2, float *a3)
{
  int v3; // eax
  __int64 v5; // rbx
  __m128 v8; // xmm9
  __m128 v9; // xmm11
  float v10; // xmm8_4
  float v11; // xmm10_4
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm6
  __m128 v15; // xmm7
  __int64 v16; // rax
  __m128 v17; // xmm5
  __m128 v18; // xmm1
  int v19; // eax
  bool v20; // cl
  bool v21; // al
  unsigned __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  float v24; // [rsp+B0h] [rbp+18h] BYREF
  float v25; // [rsp+B4h] [rbp+1Ch]

  v3 = *(_DWORD *)(a2 + 20);
  v5 = qword_1E5DD3EA8C8;
  v8 = (__m128)*(unsigned int *)(a2 + 80);
  v8.m128_f32[0] = v8.m128_f32[0] + v8.m128_f32[0];
  v9 = (__m128)*(unsigned int *)(a2 + 84);
  v9.m128_f32[0] = v9.m128_f32[0] + v9.m128_f32[0];
  v12 = v8;
  v13 = v9;
  v10 = (float)(*(float *)(a2 + 104) + *(float *)(a2 + 96)) - *(float *)(a2 + 172);
  v11 = (float)(*(float *)(a2 + 108) + *(float *)(a2 + 100)) - *(float *)(a2 + 176);
  v12.m128_f32[0] = (float)(v8.m128_f32[0] + *a3) + v10;
  v13.m128_f32[0] = (float)(v9.m128_f32[0] + a3[1]) + v11;
  if ( (v3 & 0x2000000) != 0 )
  {
    *a1 = _mm_unpacklo_ps(v12, v13).m128_u64[0];
  }
  else
  {
    v14 = (__m128)*(unsigned int *)(qword_1E5DD3EA8C8 + 14600);
    v15 = (__m128)*(unsigned int *)(qword_1E5DD3EA8C8 + 14604);
    if ( (v3 & 0x14000000) != 0 )
    {
      v14.m128_f32[0] = fminf(v14.m128_f32[0], 4.0);
      v15.m128_f32[0] = fminf(v15.m128_f32[0], 4.0);
    }
    v16 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19216);
    v17 = v15;
    v18 = v14;
    v17.m128_f32[0] = fmaxf(
                        v15.m128_f32[0],
                        *(float *)(*(_QWORD *)v16 + 32LL)
                      - (float)(*(float *)(qword_1E5DD3EA8C8 + 14784) + *(float *)(qword_1E5DD3EA8C8 + 14784)));
    v18.m128_f32[0] = fmaxf(
                        v14.m128_f32[0],
                        *(float *)(*(_QWORD *)v16 + 28LL)
                      - (float)(*(float *)(qword_1E5DD3EA8C8 + 14780) + *(float *)(qword_1E5DD3EA8C8 + 14780)));
    if ( v15.m128_f32[0] <= v13.m128_f32[0] )
    {
      v15 = v17;
      v15.m128_f32[0] = fminf(v17.m128_f32[0], v13.m128_f32[0]);
    }
    if ( v14.m128_f32[0] <= v12.m128_f32[0] )
    {
      v14 = v18;
      v14.m128_f32[0] = fminf(v18.m128_f32[0], v12.m128_f32[0]);
    }
    v23 = __PAIR64__(v15.m128_u32[0], v14.m128_u32[0]);
    sub_1E5DCDCE590(&v24, (__int64 *)a2, &v23);
    v20 = true;
    if ( *a3 <= (float)((float)(v24 - v8.m128_f32[0]) - v10)
      || (v19 = *(_DWORD *)(a2 + 20), (v19 & 8) != 0)
      || (v19 & 0x800) == 0 )
    {
      v19 = *(_DWORD *)(a2 + 20);
      if ( (v19 & 0x8000) == 0 )
        v20 = false;
    }
    v21 = a3[1] > (float)((float)(v25 - v9.m128_f32[0]) - v11) && (v19 & 8) == 0 || (v19 & 0x4000) != 0;
    if ( v20 )
      v15.m128_f32[0] = v15.m128_f32[0] + *(float *)(v5 + 14692);
    if ( v21 )
      v14.m128_f32[0] = v14.m128_f32[0] + *(float *)(v5 + 14692);
    *a1 = _mm_unpacklo_ps(v14, v15).m128_u64[0];
  }
  return a1;
}

