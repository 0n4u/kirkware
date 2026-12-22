// RVA 0x1E1050  EA 0x1E5DCDE1050  size 325
// name sub_1E5DCDE1050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDE1050(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm7_4
  float v5; // xmm9_4
  float v6; // xmm11_4
  float v7; // xmm8_4
  float v8; // xmm0_4
  float v9; // xmm6_4
  float v10; // xmm12_4
  float v11; // xmm10_4
  float v12; // xmm7_4
  float v13; // xmm0_4
  float v14; // xmm6_4
  float v15; // xmm8_4
  float v16; // xmm10_4
  float v17; // xmm0_4
  float v18; // xmm8_4
  float v19; // xmm7_4
  float v20; // xmm0_4

  v3 = flt_1E5DD76BD68;
  v4 = a2[2];
  v5 = a2[1];
  v6 = *a2;
  v7 = sinf(flt_1E5DD76BD68);
  v8 = cosf(v3);
  v9 = flt_1E5DD76BD6C;
  v10 = (float)(v8 * v5) - (float)(v7 * v4);
  v11 = (float)(v8 * v4) + (float)(v7 * v5);
  v12 = cosf(flt_1E5DD76BD6C);
  v13 = sinf(v9);
  v14 = flt_1E5DD76BD70;
  v15 = v11 * v13;
  v16 = (float)(v11 * v12) - (float)(v13 * v6);
  v17 = flt_1E5DD76BD70;
  v18 = v15 + (float)(v12 * v6);
  a1[2] = v16;
  v19 = sinf(v17);
  v20 = cosf(v14);
  a1[1] = (float)(v18 * v19) + (float)(v10 * v20);
  *a1 = (float)(v18 * v20) - (float)(v10 * v19);
  return a1;
}

