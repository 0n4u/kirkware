// RVA 0x1b3670  size 531 B  kind function
// class -
// symbol sub_1E5DCDB3670  category unknown
// body is Hex-Rays output, unmodified: 001b3670.c
// RVA 0x1B3670  EA 0x1E5DCDB3670  size 531
// name sub_1E5DCDB3670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB3670(__int64 a1, float *a2, float a3)
{
  float v6; // xmm11_4
  __int64 v7; // rcx
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10; // xmm9_4
  __int64 v11; // rcx
  double v12; // xmm0_8
  float v13; // xmm6_4
  double v14; // xmm0_8
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  __int64 v18; // [rsp+20h] [rbp-B8h] BYREF
  float v19; // [rsp+28h] [rbp-B0h]
  __int64 v20; // [rsp+30h] [rbp-A8h] BYREF
  int v21; // [rsp+38h] [rbp-A0h]
  __int64 v22; // [rsp+40h] [rbp-98h] BYREF
  int v23; // [rsp+48h] [rbp-90h]
  float v24[32]; // [rsp+50h] [rbp-88h] BYREF

  v6 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
  sub_1E5DCDB1AB0(*(__int64 **)(a1 + 48));
  v8 = *a2;
  v9 = a2[1];
  v10 = a2[2];
  v24[2] = 0.0;
  if ( (float)((float)(v9 * v9) + (float)(v8 * v8)) < 0.0 )
    sub_1E5DD1695E0(v7);
  v24[0] = sub_1E5DD166610() * 57.295776;
  v22 = 0;
  v23 = 0;
  v20 = 0;
  v24[1] = sub_1E5DD166610() * 57.295776;
  v21 = 0;
  v18 = 0;
  v19 = 0.0;
  sub_1E5DCC06020((__int64)v24, (float *)&v22, (float *)&v20, (float *)&v18);
  v12 = sub_1E5DD169290(v11);
  v13 = *(float *)&v12 * v6;
  v14 = sub_1E5DD166ED0();
  v15 = *(float *)&v14 * v6;
  v16 = v19 * a3;
  v17 = (float)((float)(*((float *)&v18 + 1) * a3) * (float)(*(float *)&v14 * v6))
      + (float)((float)(*((float *)&v20 + 1) * a3) * v13);
  LODWORD(v14) = v21;
  *a2 = v8 - (float)((float)((float)(*(float *)&v18 * a3) * v15) + (float)((float)(*(float *)&v20 * a3) * v13));
  a2[1] = v9 - v17;
  a2[2] = v10 - (float)((float)(v16 * v15) + (float)((float)(*(float *)&v14 * a3) * v13));
}

