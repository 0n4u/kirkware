// RVA 0x1B18A0  EA 0x1E5DCDB18A0  size 368
// name sub_1E5DCDB18A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB18A0(float *a1, __int64 a2)
{
  float v4; // xmm6_4
  float v5; // xmm10_4
  float v6; // xmm11_4
  float v7; // xmm6_4
  float v8; // xmm9_4
  float v9; // xmm8_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm6_4

  v4 = *a1 * 0.017453292;
  v5 = sinf(v4);
  v6 = cosf(v4);
  v7 = a1[1] * 0.017453292;
  v8 = sinf(v7);
  v9 = cosf(v7);
  v10 = a1[2] * 0.017453292;
  v11 = sinf(v10);
  v12 = cosf(v10);
  *(float *)a2 = v9 * v6;
  *(float *)(a2 + 16) = v8 * v6;
  *(float *)(a2 + 32) = -v5;
  *(float *)(a2 + 4) = (float)((float)(v11 * v9) * v5) - (float)(v12 * v8);
  *(float *)(a2 + 20) = (float)((float)(v11 * v8) * v5) + (float)(v12 * v9);
  *(float *)(a2 + 36) = v11 * v6;
  *(float *)(a2 + 8) = (float)((float)(v12 * v9) * v5) + (float)(v11 * v8);
  *(float *)(a2 + 24) = (float)((float)(v12 * v8) * v5) - (float)(v11 * v9);
  *(float *)(a2 + 40) = v12 * v6;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_DWORD *)(a2 + 44) = 0;
  return 0;
}

