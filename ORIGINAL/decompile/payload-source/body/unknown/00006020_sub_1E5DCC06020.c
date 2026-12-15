// RVA 0x6020  size 782 B  kind function
// class -
// symbol sub_1E5DCC06020  category unknown
// body is Hex-Rays output, unmodified: 00006020.c
// RVA 0x6020  EA 0x1E5DCC06020  size 782
// name sub_1E5DCC06020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC06020(__int64 a1, float *a2, float *a3, float *a4)
{
  double v7; // xmm0_8
  float v8; // xmm15_4
  float v9; // xmm13_4
  double v10; // xmm0_8
  float v11; // xmm14_4
  float v12; // xmm11_4
  double v13; // xmm0_8
  float v14; // xmm9_4
  float v15; // xmm7_4
  float v16; // xmm8_4
  float v17; // xmm12_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm12_4
  float v24; // xmm1_4
  float v25; // xmm3_4
  float v26; // xmm8_4
  float v27; // xmm13_4
  float v28; // xmm7_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  float v34; // xmm8_4
  float v35; // xmm7_4
  float v36; // xmm9_4
  float v37; // xmm8_4
  float v38; // xmm2_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // [rsp+E0h] [rbp+8h]
  float v42; // [rsp+E8h] [rbp+10h]

  v41 = COERCE_FLOAT(COERCE_UNSIGNED_INT64(sub_1E5DD169290()));
  v7 = sub_1E5DD166ED0();
  v8 = *(float *)&v7;
  v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT64(sub_1E5DD169290()));
  v42 = v9;
  v10 = sub_1E5DD166ED0();
  v11 = *(float *)&v10;
  LODWORD(v12) = COERCE_UNSIGNED_INT64(sub_1E5DD169290());
  v13 = sub_1E5DD166ED0();
  v14 = *(float *)&v13;
  v15 = v11 * v8;
  v16 = v9 * v8;
  v17 = -v41;
  v18 = (float)((float)(v16 * v16) + (float)(v15 * v15)) + (float)(v17 * v17);
  if ( v18 < 0.0 )
    v19 = sub_1E5DD1695E0();
  else
    v19 = fsqrt(v18);
  v20 = 1.0 / (float)(v19 + COERCE_FLOAT(1));
  v21 = v20 * v15;
  v22 = v20 * v17;
  v23 = -v9;
  v24 = v20 * v16;
  *a2 = v21;
  v25 = (float)(v12 * v41) * v9;
  a2[2] = v22;
  v26 = (float)((float)(v14 * -1.0) * (float)-v9) - (float)((float)(v12 * v41) * v11);
  v27 = (float)(v12 * -1.0) * v8;
  v28 = (float)((float)(v14 * -1.0) * v11) - v25;
  a2[1] = v24;
  v29 = (float)((float)(v28 * v28) + (float)(v26 * v26)) + (float)(v27 * v27);
  if ( v29 < 0.0 )
    v30 = sub_1E5DD1695E0();
  else
    v30 = fsqrt(v29);
  v31 = 1.0 / (float)(v30 + COERCE_FLOAT(1));
  v32 = v31 * v28;
  v33 = v31 * v26;
  v34 = v14 * v41;
  a3[2] = v31 * v27;
  *a3 = v33;
  v35 = (float)((float)(v14 * v41) * v42) - (float)(v12 * v11);
  v36 = v14 * v8;
  v37 = (float)(v34 * v11) - (float)(v23 * v12);
  a3[1] = v32;
  v38 = (float)((float)(v35 * v35) + (float)(v37 * v37)) + (float)(v36 * v36);
  if ( v38 < 0.0 )
    v39 = sub_1E5DD1695E0();
  else
    v39 = fsqrt(v38);
  v40 = 1.0 / (float)(v39 + COERCE_FLOAT(1));
  a4[2] = v40 * v36;
  *a4 = v40 * v37;
  a4[1] = v40 * v35;
}

