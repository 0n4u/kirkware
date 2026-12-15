// RVA 0x1e1050  size 325 B  kind function
// class -
// symbol sub_1E5DCDE1050  category unclassified
// body is Hex-Rays output, unmodified: 001e1050.c
// RVA 0x1E1050  EA 0x1E5DCDE1050  size 325
// name sub_1E5DCDE1050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDE1050(float *a1, float *a2)
{
  float v3; // xmm7_4
  float v4; // xmm9_4
  float v5; // xmm11_4
  double v6; // xmm0_8
  float v7; // xmm8_4
  double v8; // xmm0_8
  float v9; // xmm12_4
  float v10; // xmm10_4
  double v11; // xmm0_8
  float v12; // xmm7_4
  __int64 v13; // rcx
  double v14; // xmm0_8
  float v15; // xmm8_4
  __int64 v16; // rcx
  double v17; // xmm0_8
  float v18; // xmm7_4

  v3 = a2[2];
  v4 = a2[1];
  v5 = *a2;
  v6 = sub_1E5DD169290(a1);
  v7 = *(float *)&v6;
  v8 = ((double (*)(void))sub_1E5DD166ED0)();
  v9 = (float)(*(float *)&v8 * v4) - (float)(v7 * v3);
  v10 = (float)(*(float *)&v8 * v3) + (float)(v7 * v4);
  v11 = ((double (*)(void))sub_1E5DD166ED0)();
  v12 = *(float *)&v11;
  v14 = sub_1E5DD169290(v13);
  v15 = (float)(v10 * *(float *)&v14) + (float)(v12 * v5);
  a1[2] = (float)(v10 * v12) - (float)(*(float *)&v14 * v5);
  v17 = sub_1E5DD169290(v16);
  v18 = *(float *)&v17;
  *(float *)&v17 = sub_1E5DD166ED0();
  a1[1] = (float)(v15 * v18) + (float)(v9 * *(float *)&v17);
  *a1 = (float)(v15 * *(float *)&v17) - (float)(v9 * v18);
  return a1;
}

