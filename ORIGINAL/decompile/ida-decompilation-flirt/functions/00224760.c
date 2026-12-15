// RVA 0x224760  EA 0x1E5DCE24760  size 684
// name sub_1E5DCE24760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE24760(int a1, float a2, unsigned int a3, unsigned int a4, char a5, float a6, float a7)
{
  unsigned int v9; // ecx
  float v10; // xmm9_4
  float v11; // xmm7_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  double v18; // xmm0_8

  if ( a2 <= 0.0 || a3 == a4 )
    return a3;
  if ( a2 >= 1.0 )
    return a4;
  v9 = 0;
  if ( a5 )
  {
    v10 = (float)(int)a3;
    if ( a6 <= fabs((float)(int)a3) )
    {
      v11 = (float)(int)a3;
    }
    else if ( v10 >= 0.0 )
    {
      v11 = a6;
    }
    else
    {
      v11 = -a6;
    }
    v12 = (float)(int)a4;
    if ( a6 <= fabs((float)(int)a4) )
    {
      v13 = (float)(int)a4;
    }
    else if ( v12 >= 0.0 )
    {
      v13 = a6;
    }
    else
    {
      v13 = -a6;
    }
    if ( a4 < a3 )
    {
      v14 = v11;
      v11 = v13;
      v13 = v14;
    }
    if ( v12 == 0.0 && v10 < 0.0 )
      v13 = -a6;
    if ( a4 < a3 )
      a2 = 1.0 - a2;
    if ( (float)(int)(a4 * a3) >= 0.0 )
    {
      if ( v10 < 0.0 || v12 < 0.0 )
        return (unsigned int)(int)(float)-(float)(powf((float)-v11 / (float)-v13, 1.0 - a2) * (float)-v13);
      else
        return (unsigned int)(int)(float)(powf(v13 / v11, a2) * v11);
    }
    else
    {
      v15 = v12 - v10;
      if ( a3 < a4 )
        a4 = a3;
      v16 = (float)-(float)(int)a4 / fabs(v15);
      v17 = v16 + a7;
      if ( a2 < (float)(v16 - a7) || v17 < a2 )
      {
        if ( v16 <= a2 )
          return (unsigned int)(int)(float)(powf(v13 / a6, (float)(a2 - v17) / (float)(1.0 - v17)) * a6);
        else
          return (unsigned int)(int)(float)-(float)(powf((float)-v11 / a6, 1.0 - (float)(a2 / (float)(v16 - a7))) * a6);
      }
    }
  }
  else if ( (unsigned int)(a1 - 8) > 1 )
  {
    if ( a2 < 1.0 )
    {
      if ( a3 <= a4 )
        v18 = 0.5;
      else
        v18 = -0.5;
      return a3 + (int)(float)((float)((float)(int)(a4 - a3) * a2) + (float)v18);
    }
  }
  else
  {
    return (unsigned int)(int)(float)((float)((float)(int)(a4 - a3) * a2) + (float)(int)a3);
  }
  return v9;
}

