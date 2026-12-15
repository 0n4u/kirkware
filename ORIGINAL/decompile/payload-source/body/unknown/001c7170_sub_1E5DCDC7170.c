// RVA 0x1c7170  size 173 B  kind function
// class -
// symbol sub_1E5DCDC7170  category unknown
// body is Hex-Rays output, unmodified: 001c7170.c
// RVA 0x1C7170  EA 0x1E5DCDC7170  size 173
// name sub_1E5DCDC7170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7170(float *a1)
{
  float v1; // xmm0_4
  float v2; // xmm1_4
  float v3; // xmm4_4
  float v4; // xmm2_4
  int v5; // edx
  float v6; // xmm2_4
  int v7; // edx
  float v8; // xmm1_4
  int v9; // eax
  float v10; // xmm1_4
  int v11; // edx

  v1 = 0.0;
  if ( *a1 >= 0.0 )
    v2 = fminf(1.0, *a1);
  else
    v2 = 0.0;
  v3 = a1[1];
  if ( v3 >= 0.0 )
    v4 = fminf(1.0, v3);
  else
    v4 = 0.0;
  v5 = (int)(float)((float)(v4 * 255.0) + 0.5);
  v6 = a1[2];
  v7 = (int)(float)((float)(v2 * 255.0) + 0.5) | (v5 << 8);
  if ( v6 >= 0.0 )
    v8 = fminf(1.0, v6);
  else
    v8 = 0.0;
  v9 = (int)(float)((float)(v8 * 255.0) + 0.5);
  v10 = a1[3];
  v11 = (v9 << 16) | v7;
  if ( v10 >= 0.0 )
    v1 = fminf(1.0, v10);
  return v11 | (unsigned int)((int)(float)((float)(v1 * 255.0) + 0.5) << 24);
}

