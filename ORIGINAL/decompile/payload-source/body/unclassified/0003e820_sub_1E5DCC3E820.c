// RVA 0x3e820  size 184 B  kind function
// class -
// symbol sub_1E5DCC3E820  category unclassified
// body is Hex-Rays output, unmodified: 0003e820.c
// RVA 0x3E820  EA 0x1E5DCC3E820  size 184
// name sub_1E5DCC3E820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC3E820(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm7_4
  float v5; // xmm8_4
  float v6; // xmm2_4
  double v7; // xmm0_8
  float v8; // xmm0_4

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  v6 = (float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5);
  if ( v6 < 0.0 )
    v7 = sub_1E5DD1695E0(a1);
  else
    *(float *)&v7 = fsqrt(v6);
  if ( *(float *)&v7 >= 0.000099999997 )
  {
    v8 = *(float *)&v7 + COERCE_FLOAT(1);
    *a1 = v3 / v8;
    a1[1] = v4 / v8;
    a1[2] = v5 / v8;
  }
  else
  {
    a1[2] = 1.0;
    *(_QWORD *)a1 = 0;
  }
  return a1;
}

