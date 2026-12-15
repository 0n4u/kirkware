// RVA 0x1b1800  size 157 B  kind function
// class -
// symbol NormalizeVector3Div  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001b1800.c
// RVA 0x1B1800  EA 0x1E5DCDB1800  size 157
// name NormalizeVector3Div
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall NormalizeVector3Div(float *a1)
{
  float v2; // xmm6_4
  float v3; // xmm7_4
  float v4; // xmm8_4
  float v5; // xmm2_4
  double v6; // xmm0_8

  v2 = *a1;
  v3 = a1[1];
  v4 = a1[2];
  v5 = (float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4);
  if ( v5 < 0.0 )
    v6 = sub_1E5DD1695E0(a1);
  else
    *(float *)&v6 = fsqrt(v5);
  *a1 = v2 / (float)(*(float *)&v6 + COERCE_FLOAT(1));
  a1[1] = v3 / (float)(*(float *)&v6 + COERCE_FLOAT(1));
  a1[2] = v4 / (float)(*(float *)&v6 + COERCE_FLOAT(1));
}

