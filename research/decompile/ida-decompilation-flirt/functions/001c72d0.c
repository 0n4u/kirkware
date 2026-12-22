// RVA 0x1C72D0  EA 0x1E5DCDC72D0  size 440
// name sub_1E5DCDC72D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDC72D0(float a1, float a2, float a3, float *a4, float *a5, float *a6)
{
  float *result; // rax
  float v9; // xmm2_4
  int v10; // eax
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm7_4

  if ( a2 == 0.0 )
  {
    *a6 = a3;
    *a5 = a3;
    *a4 = a3;
    return a5;
  }
  else
  {
    v9 = fmodf(a1, 1.0) / 0.16666667;
    v10 = (int)v9;
    v11 = (float)(1.0 - a2) * a3;
    v12 = v9 - (float)(int)v9;
    v13 = (float)(1.0 - (float)(v12 * a2)) * a3;
    v14 = (float)(1.0 - (float)((float)(1.0 - v12) * a2)) * a3;
    switch ( v10 )
    {
      case 0:
        *a4 = a3;
        *a5 = v14;
        *a6 = v11;
        result = a6;
        break;
      case 1:
        *a4 = v13;
        *a5 = a3;
        *a6 = v11;
        result = a6;
        break;
      case 2:
        *a4 = v11;
        *a5 = a3;
        *a6 = v14;
        result = a6;
        break;
      case 3:
        *a4 = v11;
        *a5 = v13;
        *a6 = a3;
        result = a6;
        break;
      case 4:
        *a4 = v14;
        *a5 = v11;
        *a6 = a3;
        result = a6;
        break;
      default:
        *a4 = a3;
        *a5 = v11;
        *a6 = v13;
        result = a6;
        break;
    }
  }
  return result;
}

