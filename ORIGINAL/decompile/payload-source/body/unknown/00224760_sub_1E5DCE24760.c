// RVA 0x224760  size 684 B  kind function
// class -
// symbol sub_1E5DCE24760  category unknown
// body is Hex-Rays output, unmodified: 00224760.c
// RVA 0x224760  EA 0x1E5DCE24760  size 684
// name sub_1E5DCE24760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE24760(int a1, __int64 a2, __int64 a3, unsigned int a4, char a5, float a6, float a7)
{
  float v7; // xmm1_4
  unsigned int v10; // ecx
  float v11; // xmm9_4
  float v12; // xmm7_4
  float v13; // xmm5_4
  float v14; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  double v18; // xmm0_8

  if ( v7 <= 0.0 || (_DWORD)a3 == a4 )
    return (unsigned int)a3;
  if ( v7 >= 1.0 )
    return a4;
  v10 = 0;
  if ( a5 )
  {
    v11 = (float)(int)a3;
    if ( a6 <= fabs((float)(int)a3) )
    {
      v12 = (float)(int)a3;
    }
    else if ( v11 >= 0.0 )
    {
      v12 = a6;
    }
    else
    {
      v12 = -a6;
    }
    v13 = (float)(int)a4;
    if ( a6 <= fabs((float)(int)a4) )
    {
      v14 = (float)(int)a4;
    }
    else if ( v13 >= 0.0 )
    {
      v14 = a6;
    }
    else
    {
      v14 = -a6;
    }
    if ( a4 < (unsigned int)a3 )
    {
      v15 = v12;
      v12 = v14;
      v14 = v15;
    }
    if ( v13 == 0.0 && v11 < 0.0 )
      v14 = -a6;
    if ( a4 < (unsigned int)a3 )
      v7 = 1.0 - v7;
    if ( (float)(int)(a4 * a3) >= 0.0 )
    {
      if ( v11 < 0.0 || v13 < 0.0 )
        return (unsigned int)(int)(float)-(float)(sub_1E5DD168060(0, a2, a3) * (float)-v14);
      else
        return (unsigned int)(int)(float)(sub_1E5DD168060(0, a2, a3) * v12);
    }
    else
    {
      v16 = v13 - v11;
      if ( (unsigned int)a3 < a4 )
        a4 = a3;
      v17 = (float)-(float)(int)a4 / fabs(v16);
      if ( v7 < (float)(v17 - a7) || (float)(v17 + a7) < v7 )
      {
        if ( v17 <= v7 )
          return (unsigned int)(int)(float)(sub_1E5DD168060(0, a2, a3) * a6);
        else
          return (unsigned int)(int)(float)-(float)(sub_1E5DD168060(0, a2, a3) * a6);
      }
    }
  }
  else if ( (unsigned int)(a1 - 8) > 1 )
  {
    if ( v7 < 1.0 )
    {
      if ( (unsigned int)a3 <= a4 )
        v18 = 0.5;
      else
        v18 = -0.5;
      return (unsigned int)(a3 + (int)(float)((float)((float)(int)(a4 - a3) * v7) + (float)v18));
    }
  }
  else
  {
    return (unsigned int)(int)(float)((float)((float)(int)(a4 - a3) * v7) + (float)(int)a3);
  }
  return v10;
}

