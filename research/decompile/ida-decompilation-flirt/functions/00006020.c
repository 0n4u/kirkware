// RVA 0x6020  EA 0x1E5DCC06020  size 782
// name sub_1E5DCC06020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC06020(float *a1, float *a2, float *a3, float *a4)
{
  float v8; // xmm6_4
  float v9; // xmm15_4
  float v10; // xmm6_4
  float v11; // xmm13_4
  float v12; // xmm14_4
  float v13; // xmm6_4
  float v14; // xmm11_4
  float v15; // xmm9_4
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm12_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm2_4
  float v24; // xmm12_4
  float v25; // xmm1_4
  float v26; // xmm3_4
  float v27; // xmm8_4
  float v28; // xmm13_4
  float v29; // xmm7_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm8_4
  float v36; // xmm7_4
  float v37; // xmm9_4
  float v38; // xmm8_4
  float v39; // xmm2_4
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // [rsp+E0h] [rbp+8h]
  float v43; // [rsp+E8h] [rbp+10h]

  v8 = *a1 * 0.017453292;
  v42 = sinf(v8);
  v9 = cosf(v8);
  v10 = a1[1] * 0.017453292;
  v11 = sinf(v10);
  v43 = v11;
  v12 = cosf(v10);
  v13 = a1[2] * 0.017453292;
  v14 = sinf(v13);
  v15 = cosf(v13);
  v16 = v12 * v9;
  v17 = v11 * v9;
  v18 = -v42;
  v19 = (float)((float)(v17 * v17) + (float)(v16 * v16)) + (float)(v18 * v18);
  if ( v19 < 0.0 )
    v20 = sqrtf(v19);
  else
    v20 = fsqrt(v19);
  v21 = 1.0 / (float)(v20 + COERCE_FLOAT(1));
  v22 = v21 * v16;
  v23 = v21 * v18;
  v24 = -v11;
  v25 = v21 * v17;
  *a2 = v22;
  v26 = (float)(v14 * v42) * v11;
  a2[2] = v23;
  v27 = (float)((float)(v15 * -1.0) * (float)-v11) - (float)((float)(v14 * v42) * v12);
  v28 = (float)(v14 * -1.0) * v9;
  v29 = (float)((float)(v15 * -1.0) * v12) - v26;
  a2[1] = v25;
  v30 = (float)((float)(v29 * v29) + (float)(v27 * v27)) + (float)(v28 * v28);
  if ( v30 < 0.0 )
    v31 = sqrtf(v30);
  else
    v31 = fsqrt(v30);
  v32 = 1.0 / (float)(v31 + COERCE_FLOAT(1));
  v33 = v32 * v29;
  v34 = v32 * v27;
  v35 = v15 * v42;
  a3[2] = v32 * v28;
  *a3 = v34;
  v36 = (float)((float)(v15 * v42) * v43) - (float)(v14 * v12);
  v37 = v15 * v9;
  v38 = (float)(v35 * v12) - (float)(v24 * v14);
  a3[1] = v33;
  v39 = (float)((float)(v36 * v36) + (float)(v38 * v38)) + (float)(v37 * v37);
  if ( v39 < 0.0 )
    v40 = sqrtf(v39);
  else
    v40 = fsqrt(v39);
  v41 = 1.0 / (float)(v40 + COERCE_FLOAT(1));
  a4[2] = v41 * v37;
  *a4 = v41 * v38;
  a4[1] = v41 * v36;
}

