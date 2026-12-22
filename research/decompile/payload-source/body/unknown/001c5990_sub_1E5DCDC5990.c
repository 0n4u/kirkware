// RVA 0x1c5990  size 194 B  kind function
// class -
// symbol sub_1E5DCDC5990  category unknown
// body is Hex-Rays output, unmodified: 001c5990.c
// RVA 0x1C5990  EA 0x1E5DCDC5990  size 194
// name sub_1E5DCDC5990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC5990(__int64 *a1, __int64 a2)
{
  int v2; // r9d
  float v3; // xmm2_4
  __int64 v4; // rax
  float v5; // xmm3_4
  float *v6; // r8
  __int64 v7; // r8
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  __int64 v11; // rax
  float v13; // xmm1_4

  v2 = *((_DWORD *)a1 + 5);
  v3 = 0.0;
  v4 = *a1;
  if ( (v2 & 1) != 0 )
  {
    v5 = 0.0;
    v6 = (float *)(v4 + 14640);
  }
  else
  {
    v7 = a1[109];
    v8 = *(float *)(v4 + 15748) * *((float *)a1 + 164);
    if ( v7 )
      v8 = v8 * *(float *)(v7 + 656);
    v6 = (float *)(v4 + 14640);
    v5 = (float)(*(float *)(v4 + 14640) + *(float *)(v4 + 14640)) + v8;
  }
  v9 = v5 + *((float *)a1 + 9);
  if ( (v2 & 0x400) != 0 )
  {
    v10 = *((float *)a1 + 164) * *(float *)(v4 + 15748);
    v11 = a1[109];
    if ( v11 )
      v10 = v10 * *(float *)(v11 + 656);
    v3 = (float)(v10 + *((float *)a1 + 90)) + (float)(*v6 + *v6);
  }
  v13 = *((float *)a1 + 8) + *((float *)a1 + 12);
  *(_DWORD *)a2 = *((_DWORD *)a1 + 8);
  *(float *)(a2 + 4) = v9;
  *(float *)(a2 + 12) = v3 + v9;
  *(float *)(a2 + 8) = v13;
  return a2;
}

