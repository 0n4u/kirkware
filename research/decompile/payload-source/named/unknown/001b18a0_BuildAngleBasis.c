// RVA 0x1b18a0  size 368 B  kind function
// class -
// symbol BuildAngleBasis  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001b18a0.c
// RVA 0x1B18A0  EA 0x1E5DCDB18A0  size 368
// name BuildAngleBasis
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall BuildAngleBasis(__int64 a1, __int64 a2)
{
  double v3; // xmm0_8
  float v4; // xmm10_4
  double v5; // xmm0_8
  float v6; // xmm11_4
  __int64 v7; // rcx
  double v8; // xmm0_8
  float v9; // xmm9_4
  double v10; // xmm0_8
  float v11; // xmm8_4
  __int64 v12; // rcx
  float v13; // xmm7_4
  double v14; // xmm0_8

  v3 = sub_1E5DD169290(a1);
  v4 = *(float *)&v3;
  v5 = sub_1E5DD166ED0();
  v6 = *(float *)&v5;
  v8 = sub_1E5DD169290(v7);
  v9 = *(float *)&v8;
  v10 = sub_1E5DD166ED0();
  v11 = *(float *)&v10;
  v13 = COERCE_FLOAT(COERCE_UNSIGNED_INT64(sub_1E5DD169290(v12)));
  v14 = sub_1E5DD166ED0();
  *(float *)a2 = v11 * v6;
  *(float *)(a2 + 16) = v9 * v6;
  *(float *)(a2 + 32) = -v4;
  *(float *)(a2 + 4) = (float)((float)(v13 * v11) * v4) - (float)(*(float *)&v14 * v9);
  *(float *)(a2 + 20) = (float)((float)(v13 * v9) * v4) + (float)(*(float *)&v14 * v11);
  *(float *)(a2 + 36) = v13 * v6;
  *(float *)(a2 + 8) = (float)((float)(*(float *)&v14 * v11) * v4) + (float)(v13 * v9);
  *(float *)(a2 + 24) = (float)((float)(*(float *)&v14 * v9) * v4) - (float)(v13 * v11);
  *(float *)(a2 + 40) = *(float *)&v14 * v6;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_DWORD *)(a2 + 44) = 0;
  return 0;
}

