// RVA 0x224e40  size 718 B  kind function
// class -
// symbol sub_1E5DCE24E40  category unknown
// body is Hex-Rays output, unmodified: 00224e40.c
// RVA 0x224E40  EA 0x1E5DCE24E40  size 718
// name sub_1E5DCE24E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE24E40(int a1, float a2, __int64 a3, __int64 a4, char a5, float a6, float a7)
{
  __int64 v10; // rcx
  float v11; // xmm1_4
  double v12; // xmm8_8
  double v13; // xmm9_8
  float v14; // xmm10_4
  float v15; // xmm0_4
  double v16; // xmm7_8
  float v17; // xmm6_4
  double v18; // xmm0_8
  float v19; // xmm1_4
  float v20; // xmm6_4
  float v21; // xmm4_4
  double v22; // xmm2_8

  if ( a2 <= 0.0 || a3 == a4 )
    return a3;
  if ( a2 >= 1.0 )
    return a4;
  v10 = 0;
  if ( a5 )
  {
    v11 = a6;
    v12 = (double)(int)a3;
    v13 = a6;
    v14 = (float)(int)a3;
    if ( a6 > fabs((double)(int)a3) )
    {
      if ( v14 >= 0.0 )
        v15 = a6;
      else
        v15 = -a6;
      v12 = v15;
    }
    v16 = (double)(int)a4;
    v17 = (float)(int)a4;
    if ( v13 > fabs((double)(int)a4) )
    {
      if ( v17 < 0.0 )
        v11 = -a6;
      v16 = v11;
    }
    if ( a4 < a3 )
    {
      v18 = v12;
      v12 = v16;
      v16 = v18;
    }
    if ( v17 == 0.0 && v14 < 0.0 )
      v16 = (float)-a6;
    if ( a4 >= a3 )
      v19 = a2;
    else
      v19 = 1.0 - a2;
    if ( (float)(a4 * a3) >= 0.0 )
    {
      if ( v14 < 0.0 || v17 < 0.0 )
        return (unsigned int)(int)-(sub_1E5DD0D7CA0() * -v16);
      else
        return (unsigned int)(int)(sub_1E5DD0D7CA0() * v12);
    }
    else
    {
      v20 = v17 - v14;
      if ( a3 < a4 )
        LODWORD(a4) = a3;
      v21 = (float)-(float)(int)a4 / fabs(v20);
      if ( v19 < (float)(v21 - a7) || (float)(v21 + a7) < v19 )
      {
        if ( v21 <= v19 )
          return (unsigned int)(int)(sub_1E5DD0D7CA0() * v13);
        else
          return (unsigned int)(int)-(sub_1E5DD0D7CA0() * v13);
      }
    }
  }
  else if ( (unsigned int)(a1 - 8) > 1 )
  {
    if ( a2 < 1.0 )
    {
      if ( a3 <= a4 )
        v22 = 0.5;
      else
        v22 = -0.5;
      return a3 + (unsigned int)(int)((float)((float)(a4 - a3) * a2) + v22);
    }
  }
  else
  {
    return (unsigned int)(int)(float)((float)((float)(a4 - a3) * a2) + (float)(int)a3);
  }
  return v10;
}

