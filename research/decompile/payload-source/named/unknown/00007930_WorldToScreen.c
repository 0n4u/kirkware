// RVA 0x7930  size 459 B  kind function
// class -
// symbol WorldToScreen  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00007930.c
// RVA 0x7930  EA 0x1E5DCC07930  size 459
// name WorldToScreen
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall WorldToScreen(float *a1, float *a2, char a3)
{
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm3_4

  v3 = (float)((float)((float)(a1[1] * *(float *)&dword_1E5DD3D4A0C) + (float)(*a1 * *(float *)&dword_1E5DD3D4A08))
             + (float)(a1[2] * *(float *)&dword_1E5DD3D4A10))
     + *(float *)&dword_1E5DD3D4A14;
  if ( fabs(v3) < 0.001 )
    goto LABEL_4;
  v4 = (float)((float)((float)(a1[1] * *(float *)&dword_1E5DD3D49DC) + (float)(*a1 * *(float *)&dword_1E5DD3D49D8))
             + (float)(a1[2] * *(float *)&dword_1E5DD3D49E0))
     + *(float *)&dword_1E5DD3D49E4;
  *a2 = v4;
  v5 = (float)((float)((float)(*(float *)&dword_1E5DD3D49E8 * *a1) + (float)(*(float *)&dword_1E5DD3D49EC * a1[1]))
             + (float)(*(float *)&dword_1E5DD3D49F0 * a1[2]))
     + *(float *)&dword_1E5DD3D49F4;
  a2[2] = v3;
  if ( v3 < 0.0 )
  {
    v6 = -v3;
    *a2 = v4 / v6;
    a2[1] = v5 / v6;
LABEL_4:
    *a2 = (float)((float)((float)dword_1E5DD3D4A5C * *a2) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
    a2[1] = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)((float)dword_1E5DD3D4A60 * a2[1]) * 0.5);
    return 0;
  }
  v8 = v4 / v3;
  v9 = v5 / v3;
  *a2 = v8;
  a2[1] = v9;
  v10 = (float)((float)((float)dword_1E5DD3D4A5C * v8) * 0.5) + (float)((float)dword_1E5DD3D4A5C * 0.5);
  *a2 = v10;
  v11 = (float)((float)dword_1E5DD3D4A60 * 0.5) - (float)((float)((float)dword_1E5DD3D4A60 * v9) * 0.5);
  a2[1] = v11;
  if ( !a3 )
    return 1;
  if ( v10 > (float)dword_1E5DD3D4A5C || v10 < 0.0 || v11 > (float)dword_1E5DD3D4A60 )
    return 0;
  return v11 >= 0.0;
}

