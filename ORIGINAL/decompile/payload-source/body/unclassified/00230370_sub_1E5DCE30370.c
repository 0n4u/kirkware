// RVA 0x230370  size 137 B  kind function
// class -
// symbol sub_1E5DCE30370  category unclassified
// body is Hex-Rays output, unmodified: 00230370.c
// RVA 0x230370  EA 0x1E5DCE30370  size 137
// name sub_1E5DCE30370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE30370(float *a1, __int64 a2, int a3, float a4, float a5)
{
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9[2]; // [rsp+40h] [rbp-18h] BYREF
  float v10[4]; // [rsp+48h] [rbp-10h] BYREF

  if ( a4 > 0.0 )
  {
    v5 = a5 + a1[12];
    v9[0] = a5 + a1[11];
    v6 = a1[9];
    v9[1] = v5;
    v7 = a1[10] - a5;
    v8 = a5 + a1[23];
    v10[0] = v6 - a5;
    v10[1] = v7;
    sub_1E5DCDF9EB0(a2, v10, v9, a3, fmaxf(0.0, v8), 240, a4);
  }
}

