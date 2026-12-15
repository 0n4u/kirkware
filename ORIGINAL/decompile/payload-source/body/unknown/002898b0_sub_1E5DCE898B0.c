// RVA 0x2898b0  size 150 B  kind function
// class -
// symbol sub_1E5DCE898B0  category unknown
// body is Hex-Rays output, unmodified: 002898b0.c
// RVA 0x2898B0  EA 0x1E5DCE898B0  size 150
// name sub_1E5DCE898B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE898B0(float *a1, unsigned __int8 a2, _DWORD *a3, unsigned int *a4)
{
  float v4; // xmm0_4
  int v6; // eax
  float v7; // xmm1_4
  float v8; // xmm3_4
  int v9; // r8d
  float v10; // xmm1_4
  float v11; // xmm3_4
  int v12; // edx
  float v13; // xmm0_4
  __int64 result; // rax

  v4 = 0.0;
  v6 = a2;
  if ( *a1 >= 0.0 )
    v7 = fminf(1.0, *a1);
  else
    v7 = 0.0;
  v8 = a1[1];
  v9 = (int)(float)(v7 * 255.0);
  if ( v8 >= 0.0 )
    v10 = fminf(1.0, v8);
  else
    v10 = 0.0;
  v11 = a1[2];
  v12 = (int)(float)(v10 * 255.0);
  if ( v11 >= 0.0 )
    v4 = fminf(1.0, v11);
  v13 = v4 * 255.0;
  result = v9 | ((v12 | (((int)v13 | (unsigned int)(v6 << 8)) << 8)) << 8);
  *a3 = result;
  *a4 = v9 | ((v12 | (((int)v13 | 0xFFFFFF00) << 8)) << 8);
  return result;
}

