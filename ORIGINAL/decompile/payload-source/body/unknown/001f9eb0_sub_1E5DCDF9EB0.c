// RVA 0x1f9eb0  size 247 B  kind function
// class -
// symbol sub_1E5DCDF9EB0  category unknown
// body is Hex-Rays output, unmodified: 001f9eb0.c
// RVA 0x1F9EB0  EA 0x1E5DCDF9EB0  size 247
// name sub_1E5DCDF9EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF9EB0(__int64 a1, float *a2, float *a3, int a4, float a5, __int16 a6, float a7)
{
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float *v12; // r8
  float *v13; // rdx
  float v14; // [rsp+30h] [rbp-18h] BYREF
  float v15; // [rsp+34h] [rbp-14h]
  float v16; // [rsp+38h] [rbp-10h] BYREF
  float v17; // [rsp+3Ch] [rbp-Ch]

  if ( (a4 & 0xFF000000) != 0 )
  {
    v9 = a2[1] + 0.5;
    v10 = *a3;
    v11 = a3[1];
    if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      v16 = *a2 + 0.5;
      v17 = v9;
      v12 = &v14;
      v13 = &v16;
      v14 = v10 - 0.5;
      v15 = v11 - 0.5;
    }
    else
    {
      v14 = *a2 + 0.5;
      v12 = &v16;
      v15 = v9;
      v13 = &v14;
      v16 = v10 - 0.49000001;
      v17 = v11 - 0.49000001;
    }
    sub_1E5DCDF9A50(a1, (__int64)v13, (__int64)v12, a5, a6);
    sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), a4, 1, a7);
    *(_DWORD *)(a1 + 120) = 0;
  }
}

