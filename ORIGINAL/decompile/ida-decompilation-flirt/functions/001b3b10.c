// RVA 0x1B3B10  EA 0x1E5DCDB3B10  size 829
// name sub_1E5DCDB3B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB3B10(float *a1, float *a2, float a3)
{
  float v5; // xmm6_4
  float v6; // xmm11_4
  float v7; // xmm8_4
  float v8; // xmm7_4
  float v9; // xmm3_4
  float v10; // xmm9_4
  float v11; // xmm10_4
  float v12; // xmm11_4
  float v13; // xmm6_4
  float v14; // xmm0_4
  double v15; // xmm2_8
  float v16; // xmm6_4
  double v17; // xmm0_8
  double v18; // xmm3_8
  float v19; // xmm4_4
  float v20; // xmm1_4
  float v21; // xmm10_4
  float v22; // xmm5_4
  float v23; // xmm1_4
  float v24; // xmm5_4
  float v25; // xmm9_4
  float v26; // xmm1_4
  float v27; // xmm7_4
  double v28; // xmm0_8
  float v29; // xmm6_4
  double v30; // xmm0_8
  float v31; // xmm0_4
  float v32[12]; // [rsp+28h] [rbp-E0h] BYREF
  float v33[12]; // [rsp+58h] [rbp-B0h] BYREF
  float v34; // [rsp+88h] [rbp-80h] BYREF
  float v35; // [rsp+98h] [rbp-70h]

  sub_1E5DCDB18A0(a1, (__int64)v33);
  v5 = a2[1];
  v6 = *a2;
  v7 = (float)(a3 * 0.017453292) * 0.5;
  v8 = a2[2];
  v9 = sinf(v7);
  v10 = (float)((float)((float)(v6 * v33[1]) + (float)(v5 * v33[5])) + (float)(v8 * v33[9])) * v9;
  v11 = (float)((float)((float)(v6 * v33[0]) + (float)(v5 * v33[4])) + (float)(v8 * v33[8])) * v9;
  v12 = (float)((float)((float)(v6 * v33[2]) + (float)(v5 * v33[6])) + (float)(v8 * v33[10])) * v9;
  v13 = cosf(v7);
  v14 = 1.0 - (v10 + v10) * v10 - (v12 + v12) * v12;
  v15 = v13;
  v32[0] = v14;
  v16 = v13 + v13;
  v17 = v11 + v11;
  v18 = v17 * v12;
  v19 = v11 + v11;
  *(float *)&v17 = (v15 + v15) * v12 + v17 * v10;
  v32[4] = *(float *)&v17;
  *(float *)&v17 = v18 - (v15 + v15) * v10;
  v32[8] = *(float *)&v17;
  v32[3] = 0.0;
  v32[7] = 0.0;
  v32[11] = 0.0;
  v32[1] = (float)(v10 * (float)(v11 + v11)) - (float)(v12 * v16);
  v20 = v11 * (float)(v11 + v11);
  v21 = v11 * v16;
  v22 = 1.0 - v20;
  v23 = v12 * (float)(v10 + v10);
  v32[5] = v22 - (float)((float)(v12 + v12) * v12);
  v32[9] = v23 + v21;
  *(float *)&v17 = v10 * v16;
  v24 = v22 - (float)(v10 * (float)(v10 + v10));
  v32[6] = v23 - v21;
  v25 = 0.0;
  v32[10] = v24;
  v32[2] = (float)(v12 * v19) + *(float *)&v17;
  sub_1E5DCDB3890(v33, v32, &v34);
  v26 = (float)(v35 * v35) + (float)(v34 * v34);
  if ( v26 < 0.0 )
    v27 = sqrtf(v26);
  else
    v27 = fsqrt(v26);
  v28 = ((double (*)(void))sub_1E5DD166610)();
  v29 = *(float *)&v28;
  if ( v27 > 0.001 )
  {
    v30 = ((double (*)(void))sub_1E5DD166610)();
    v25 = *(float *)&v30 * 57.295776;
  }
  v31 = sub_1E5DD166610();
  *a1 = v29 * 57.295776;
  a1[1] = v31 * 57.295776;
  a1[2] = v25;
}

