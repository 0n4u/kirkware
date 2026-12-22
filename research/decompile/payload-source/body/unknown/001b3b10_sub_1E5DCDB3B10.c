// RVA 0x1b3b10  size 829 B  kind function
// class -
// symbol sub_1E5DCDB3B10  category unknown
// body is Hex-Rays output, unmodified: 001b3b10.c
// RVA 0x1B3B10  EA 0x1E5DCDB3B10  size 829
// name sub_1E5DCDB3B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB3B10(float *a1, float *a2)
{
  float v4; // xmm6_4
  float v5; // xmm11_4
  float v6; // xmm7_4
  __int64 v7; // rcx
  double v8; // xmm0_8
  float v9; // xmm9_4
  float v10; // xmm10_4
  float v11; // xmm11_4
  double v12; // xmm0_8
  float v13; // xmm6_4
  double v14; // xmm2_8
  float v15; // xmm6_4
  double v16; // xmm0_8
  double v17; // xmm3_8
  float v18; // xmm4_4
  float v19; // xmm1_4
  float v20; // xmm10_4
  float v21; // xmm5_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm9_4
  __int64 v25; // rcx
  float v26; // xmm1_4
  float v27; // xmm7_4
  double v28; // xmm0_8
  double v29; // xmm0_8
  float v30; // xmm6_4
  double v31; // xmm0_8
  float v32; // xmm0_4
  float v33[12]; // [rsp+28h] [rbp-E0h] BYREF
  float v34[12]; // [rsp+58h] [rbp-B0h] BYREF
  float v35; // [rsp+88h] [rbp-80h] BYREF
  float v36; // [rsp+98h] [rbp-70h]

  BuildAngleBasis((__int64)a1, (__int64)v34);
  v4 = a2[1];
  v5 = *a2;
  v6 = a2[2];
  v8 = sub_1E5DD169290(v7);
  v9 = (float)((float)((float)(v5 * v34[1]) + (float)(v4 * v34[5])) + (float)(v6 * v34[9])) * *(float *)&v8;
  v10 = (float)((float)((float)(v5 * v34[0]) + (float)(v4 * v34[4])) + (float)(v6 * v34[8])) * *(float *)&v8;
  v11 = (float)((float)((float)(v5 * v34[2]) + (float)(v4 * v34[6])) + (float)(v6 * v34[10])) * *(float *)&v8;
  v12 = sub_1E5DD166ED0();
  v13 = *(float *)&v12;
  *(float *)&v12 = 1.0 - (v9 + v9) * v9 - (v11 + v11) * v11;
  v14 = v13;
  v33[0] = *(float *)&v12;
  v15 = v13 + v13;
  v16 = v10 + v10;
  v17 = v16 * v11;
  v18 = v10 + v10;
  *(float *)&v16 = (v14 + v14) * v11 + v16 * v9;
  v33[4] = *(float *)&v16;
  *(float *)&v16 = v17 - (v14 + v14) * v9;
  v33[8] = *(float *)&v16;
  v33[3] = 0.0;
  v33[7] = 0.0;
  v33[11] = 0.0;
  v33[1] = (float)(v9 * (float)(v10 + v10)) - (float)(v11 * v15);
  v19 = v10 * (float)(v10 + v10);
  v20 = v10 * v15;
  v21 = 1.0 - v19;
  v22 = v11 * (float)(v9 + v9);
  v33[5] = v21 - (float)((float)(v11 + v11) * v11);
  v33[9] = v22 + v20;
  *(float *)&v16 = v9 * v15;
  v23 = v21 - (float)(v9 * (float)(v9 + v9));
  v33[6] = v22 - v20;
  v24 = 0.0;
  v33[10] = v23;
  v33[2] = (float)(v11 * v18) + *(float *)&v16;
  sub_1E5DCDB3890(v34, v33, &v35);
  v26 = (float)(v36 * v36) + (float)(v35 * v35);
  if ( v26 < 0.0 )
  {
    v28 = sub_1E5DD1695E0(v25);
    v27 = *(float *)&v28;
  }
  else
  {
    v27 = fsqrt(v26);
  }
  v29 = ((double (*)(void))sub_1E5DD166610)();
  v30 = *(float *)&v29;
  if ( v27 > 0.001 )
  {
    v31 = ((double (*)(void))sub_1E5DD166610)();
    v24 = *(float *)&v31 * 57.295776;
  }
  v32 = sub_1E5DD166610();
  *a1 = v30 * 57.295776;
  a1[1] = v32 * 57.295776;
  a1[2] = v24;
}

