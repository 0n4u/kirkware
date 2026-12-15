// RVA 0x2403b0  size 480 B  kind function
// class -
// symbol sub_1E5DCE403B0  category unclassified
// body is Hex-Rays output, unmodified: 002403b0.c
// RVA 0x2403B0  EA 0x1E5DCE403B0  size 480
// name sub_1E5DCE403B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE403B0(float *a1, float *a2, float *a3, float *a4, float *a5, float a6)
{
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm6_4
  float v9; // xmm7_4
  float v10; // xmm8_4
  float v11; // xmm11_4
  float v12; // xmm13_4
  float v13; // xmm12_4
  float v14; // xmm9_4
  float v15; // xmm10_4
  float *result; // rax
  float v17; // xmm1_4
  float v18; // xmm2_4

  v6 = *a5;
  v7 = a5[1];
  v8 = a4[1];
  v9 = *a2;
  v10 = a2[1];
  v11 = *a5 - *a4;
  v12 = *a3;
  v13 = v7 - v8;
  v14 = *a3 - *a2;
  v15 = a3[1] - v10;
  if ( (float)((float)(v15 * v15) + (float)(v14 * v14)) >= 0.0000099999997 )
  {
    if ( (float)((float)(v13 * v13) + (float)(v11 * v11)) >= 0.0000099999997 )
    {
      sub_1E5DCE40890((_DWORD)a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, (__int64)a5, LODWORD(a6));
    }
    else
    {
      v18 = (float)(1.0 - a6) + (float)(1.0 - a6);
      a1[1] = (float)((float)(v7 - a3[1]) * (float)(a6 + a6)) + (float)(v18 * v15);
      *a1 = (float)((float)(v6 - v12) * (float)(a6 + a6)) + (float)(v18 * v14);
    }
    return a1;
  }
  else
  {
    result = a1;
    if ( (float)((float)(v13 * v13) + (float)(v11 * v11)) >= 0.0000099999997 )
    {
      v17 = (float)(1.0 - a6) + (float)(1.0 - a6);
      *a1 = (float)((float)(*a4 - v9) * v17) + (float)((float)(a6 + a6) * v11);
      a1[1] = (float)((float)(v8 - v10) * v17) + (float)((float)(a6 + a6) * v13);
    }
    else
    {
      *a1 = v6 - v9;
      a1[1] = v7 - v10;
    }
  }
  return result;
}

