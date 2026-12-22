// RVA 0x1B3670  EA 0x1E5DCDB3670  size 531
// name sub_1E5DCDB3670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB3670(__int64 a1, float *a2, float a3)
{
  float v6; // xmm11_4
  float v7; // xmm0_4
  float v8; // xmm7_4
  float v9; // xmm12_4
  float v10; // xmm8_4
  float v11; // xmm9_4
  float v12; // xmm2_4
  float v13; // xmm6_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  __int64 v18; // [rsp+20h] [rbp-B8h] BYREF
  float v19; // [rsp+28h] [rbp-B0h]
  __int64 v20; // [rsp+30h] [rbp-A8h] BYREF
  float v21; // [rsp+38h] [rbp-A0h]
  __int64 v22; // [rsp+40h] [rbp-98h] BYREF
  int v23; // [rsp+48h] [rbp-90h]
  float v24[32]; // [rsp+50h] [rbp-88h] BYREF

  v6 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
  v7 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
  v8 = *a2;
  v9 = v7;
  v10 = a2[1];
  v11 = a2[2];
  v24[2] = 0.0;
  v12 = (float)(v10 * v10) + (float)(v8 * v8);
  if ( v12 < 0.0 )
    sqrtf(v12);
  v24[0] = sub_1E5DD166610() * 57.295776;
  v22 = 0;
  v23 = 0;
  v20 = 0;
  v24[1] = sub_1E5DD166610() * 57.295776;
  v21 = 0.0;
  v18 = 0;
  v19 = 0.0;
  sub_1E5DCC06020(v24, (float *)&v22, (float *)&v20, (float *)&v18);
  v13 = sinf(v9) * v6;
  v14 = cosf(v9) * v6;
  v15 = v19 * a3;
  v16 = (float)((float)(*((float *)&v18 + 1) * a3) * v14) + (float)((float)(*((float *)&v20 + 1) * a3) * v13);
  v17 = v21;
  *a2 = v8 - (float)((float)((float)(*(float *)&v18 * a3) * v14) + (float)((float)(*(float *)&v20 * a3) * v13));
  a2[1] = v10 - v16;
  a2[2] = v11 - (float)((float)(v15 * v14) + (float)((float)(v17 * a3) * v13));
}

