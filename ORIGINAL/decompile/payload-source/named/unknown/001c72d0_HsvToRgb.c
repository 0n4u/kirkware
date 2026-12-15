// RVA 0x1c72d0  size 440 B  kind function
// class -
// symbol HsvToRgb  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001c72d0.c
// RVA 0x1C72D0  EA 0x1E5DCDC72D0  size 440
// name HsvToRgb
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall HsvToRgb(__int64 a1, __int64 a2, float a3, float *a4, float *a5, float *a6)
{
  float v6; // xmm1_4
  float *result; // rax
  float v10; // xmm2_4
  int v11; // eax
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm7_4

  if ( v6 == 0.0 )
  {
    *a6 = a3;
    *a5 = a3;
    *a4 = a3;
    return a5;
  }
  else
  {
    v10 = sub_1E5DD167440(a1, a2) / 0.16666667;
    v11 = (int)v10;
    v12 = (float)(1.0 - v6) * a3;
    v13 = v10 - (float)(int)v10;
    v14 = (float)(1.0 - (float)(v13 * v6)) * a3;
    v15 = (float)(1.0 - (float)((float)(1.0 - v13) * v6)) * a3;
    switch ( v11 )
    {
      case 0:
        *a4 = a3;
        *a5 = v15;
        *a6 = v12;
        result = a6;
        break;
      case 1:
        *a4 = v14;
        *a5 = a3;
        *a6 = v12;
        result = a6;
        break;
      case 2:
        *a4 = v12;
        *a5 = a3;
        *a6 = v15;
        result = a6;
        break;
      case 3:
        *a4 = v12;
        *a5 = v14;
        *a6 = a3;
        result = a6;
        break;
      case 4:
        *a4 = v15;
        *a5 = v12;
        *a6 = a3;
        result = a6;
        break;
      default:
        *a4 = a3;
        *a5 = v12;
        *a6 = v14;
        result = a6;
        break;
    }
  }
  return result;
}

