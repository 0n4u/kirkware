// RVA 0x227630  size 314 B  kind function
// class -
// symbol sub_1E5DCE27630  category unclassified
// body is Hex-Rays output, unmodified: 00227630.c
// RVA 0x227630  EA 0x1E5DCE27630  size 314
// name sub_1E5DCE27630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE27630(__int64 a1, __int64 a2, float *a3)
{
  float v3; // xmm2_4
  float v4; // xmm5_4
  float v5; // xmm6_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm7_4
  float v10; // xmm4_4
  float v11; // xmm6_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm1_4

  v3 = 0.0;
  v4 = a3[3] - a3[1];
  v5 = a3[2] - *a3;
  if ( v5 <= 0.0
    || v4 <= 0.0
    || ((v6 = *(float *)(a1 + 16), v6 <= 0.0) ? (v7 = 0.0) : (v7 = *(float *)(a1 + 12) / v6),
        v4 <= 0.0 ? (v8 = 0.0) : (v8 = v5 / v4),
        v7 <= 0.0 || v8 <= 0.0) )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 64);
    return a2;
  }
  else
  {
    v9 = *(float *)(a1 + 12);
    if ( v8 <= v7 )
    {
      v10 = v6 / v4;
      v13 = (float)(v6 / v4) * v5;
      v14 = -(float)(v6 / v4);
      v15 = v14 * *a3;
      v12 = v14 * a3[1];
      v11 = (float)((float)(v9 - v13) * 0.5) + v15;
    }
    else
    {
      v10 = v9 / v5;
      v11 = (float)-(float)(v9 / v5) * *a3;
      v12 = (float)((float)(v6 - (float)(v10 * v4)) * 0.5) + (float)((float)-v10 * a3[1]);
    }
    *(float *)a2 = v11;
    *(float *)(a2 + 4) = v12;
    *(float *)(a2 + 8) = v10;
    if ( v10 != 0.0 )
      v3 = 1.0 / v10;
    *(float *)(a2 + 12) = v3;
    return a2;
  }
}

