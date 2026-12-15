// RVA 0x7b00  size 929 B  kind function
// class -
// symbol sub_1E5DCC07B00  category unclassified
// body is Hex-Rays output, unmodified: 00007b00.c
// RVA 0x7B00  EA 0x1E5DCC07B00  size 929
// name sub_1E5DCC07B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC07B00(float *a1, float *a2, float *a3, float *a4)
{
  __int32 v4; // xmm1_4
  float v5; // xmm6_4
  float v6; // xmm5_4
  float v7; // xmm2_4
  float v8; // xmm8_4
  float v9; // xmm2_4
  float *v10; // rax
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float *v14; // rax
  float v15; // xmm2_4
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v23; // [rsp+40h] [rbp+8h] BYREF
  int v24; // [rsp+48h] [rbp+10h] BYREF

  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  v5 = (float)((float)((float)(a1[1] * *(float *)&dword_1E5DD3D4A0C) + (float)(*a1 * *(float *)&dword_1E5DD3D4A08))
             + (float)(a1[2] * *(float *)&dword_1E5DD3D4A10))
     + *(float *)&dword_1E5DD3D4A14;
  v6 = (float)((float)((float)(*(float *)&dword_1E5DD3D4A0C * a2[1]) + (float)(*(float *)&dword_1E5DD3D4A08 * *a2))
             + (float)(*(float *)&dword_1E5DD3D4A10 * a2[2]))
     + *(float *)&dword_1E5DD3D4A14;
  if ( COERCE_FLOAT(LODWORD(v5) & v4) < 0.001 || COERCE_FLOAT(LODWORD(v6) & v4) < 0.001 )
    return 0;
  *a3 = (float)((float)((float)(a1[1] * *(float *)&dword_1E5DD3D49DC) + (float)(*a1 * *(float *)&dword_1E5DD3D49D8))
              + (float)(a1[2] * *(float *)&dword_1E5DD3D49E0))
      + *(float *)&dword_1E5DD3D49E4;
  v7 = (float)((float)((float)(*(float *)&dword_1E5DD3D49EC * a1[1]) + (float)(*(float *)&dword_1E5DD3D49E8 * *a1))
             + (float)(*(float *)&dword_1E5DD3D49F0 * a1[2]))
     + *(float *)&dword_1E5DD3D49F4;
  a3[2] = v5;
  a3[1] = v7;
  v8 = (float)((float)((float)(*(float *)&dword_1E5DD3D49D8 * *a2) + (float)(*(float *)&dword_1E5DD3D49DC * a2[1]))
             + (float)(*(float *)&dword_1E5DD3D49E0 * a2[2]))
     + *(float *)&dword_1E5DD3D49E4;
  *a4 = v8;
  v9 = (float)((float)((float)(*(float *)&dword_1E5DD3D49E8 * *a2) + (float)(*(float *)&dword_1E5DD3D49EC * a2[1]))
             + (float)(*(float *)&dword_1E5DD3D49F0 * a2[2]))
     + *(float *)&dword_1E5DD3D49F4;
  a4[2] = v6;
  a4[1] = v9;
  if ( v5 < 0.0 )
  {
    v24 = 1065353216;
    v10 = &v23;
    v23 = v5 / (float)(v5 - v6);
    if ( v23 >= 1.0 )
      v10 = (float *)&v24;
    v11 = fmaxf(*v10, 0.0);
    v12 = (float)(1.0 - v11) * a3[1];
    *a3 = (float)(v11 * v8) + (float)((float)(1.0 - v11) * *a3);
    v13 = v11 * a4[1];
    a3[2] = 0.001;
    a3[1] = v13 + v12;
  }
  if ( v6 < 0.0 )
  {
    v24 = 1065353216;
    v14 = &v23;
    v23 = v6 / (float)(v6 - v5);
    if ( v23 >= 1.0 )
      v14 = (float *)&v24;
    v15 = fmaxf(*v14, 0.0);
    v16 = (float)(1.0 - v15) * a4[1];
    *a4 = (float)(v15 * *a3) + (float)((float)(1.0 - v15) * *a4);
    v17 = v15 * a3[1];
    a4[2] = 0.001;
    a4[1] = v16 + v17;
  }
  v18 = *a3 / a3[2];
  v19 = a3[1] / a3[2];
  *a3 = v18;
  a3[1] = v19;
  *a3 = (float)((float)(v18 * (float)dword_1E5DD3D4A5C) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
  a3[1] = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v19 * (float)dword_1E5DD3D4A60) * 0.5);
  v20 = *a4 / a4[2];
  v21 = a4[1] / a4[2];
  *a4 = v20;
  a4[1] = v21;
  *a4 = (float)((float)(v20 * (float)dword_1E5DD3D4A5C) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
  a4[1] = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)(v21 * (float)dword_1E5DD3D4A60) * 0.5);
  if ( v5 > 0.0 )
    return 1;
  return v6 > 0.0;
}

