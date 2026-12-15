// RVA 0x225610  size 1018 B  kind function
// class -
// symbol sub_1E5DCE25610  category unknown
// body is Hex-Rays output, unmodified: 00225610.c
// RVA 0x225610  EA 0x1E5DCE25610  size 1018
// name sub_1E5DCE25610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE25610(
        int a1,
        float a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        float a6,
        float a7)
{
  __int64 v9; // rdx
  float v10; // xmm1_4
  double v11; // xmm11_8
  double v12; // xmm8_8
  float v13; // xmm6_4
  float v14; // xmm0_4
  double v15; // xmm7_8
  float v16; // xmm5_4
  double v17; // xmm0_8
  float v18; // xmm1_4
  int v19; // ecx
  float v20; // xmm0_4
  unsigned __int64 v21; // rax
  float v22; // xmm2_4
  float v23; // xmm2_4
  double v24; // xmm0_8
  unsigned __int64 v25; // rcx
  __int64 v26; // r9
  float v27; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  unsigned __int64 v31; // rcx
  double v32; // xmm3_8

  if ( a2 > 0.0 && a3 != a4 )
  {
    if ( a2 >= 1.0 )
      return a4;
    v9 = 0;
    if ( !a5 )
    {
      if ( (unsigned int)(a1 - 8) > 1 )
      {
        if ( a2 < 1.0 )
        {
          if ( a3 <= a4 )
            v32 = 0.5;
          else
            v32 = -0.5;
          return a3 + (unsigned int)(int)((float)((float)((int)a4 - (int)a3) * a2) + v32);
        }
      }
      else
      {
        v26 = a4 - a3;
        if ( v26 < 0 )
          v27 = (float)(v26 & 1 | (unsigned int)((unsigned __int64)v26 >> 1))
              + (float)(v26 & 1 | (unsigned int)((unsigned __int64)v26 >> 1));
        else
          v27 = (float)(int)v26;
        v28 = v27 * a2;
        if ( (a3 & 0x8000000000000000uLL) != 0LL )
          v29 = (float)(int)(a3 & 1 | (a3 >> 1)) + (float)(int)(a3 & 1 | (a3 >> 1));
        else
          v29 = (float)(int)a3;
        v30 = v28 + v29;
        v31 = 0;
        if ( v30 >= 9.223372e18 )
        {
          v30 = v30 - 9.223372e18;
          if ( v30 < 9.223372e18 )
            v31 = 0x8000000000000000uLL;
        }
        return v31 + (unsigned int)(int)v30;
      }
      return v9;
    }
    v10 = a6;
    v11 = a6;
    if ( (a3 & 0x8000000000000000uLL) != 0LL )
      v12 = (double)(int)(a3 & 1 | (a3 >> 1)) + (double)(int)(a3 & 1 | (a3 >> 1));
    else
      v12 = (double)(int)a3;
    if ( (a3 & 0x8000000000000000uLL) != 0LL )
      v13 = (float)(int)(a3 & 1 | (a3 >> 1)) + (float)(int)(a3 & 1 | (a3 >> 1));
    else
      v13 = (float)(int)a3;
    if ( v11 > fabs(v12) )
    {
      if ( v13 >= 0.0 )
        v14 = a6;
      else
        v14 = -a6;
      v12 = v14;
    }
    if ( (a4 & 0x8000000000000000uLL) != 0LL )
      v15 = (double)(int)(a4 & 1 | (a4 >> 1)) + (double)(int)(a4 & 1 | (a4 >> 1));
    else
      v15 = (double)(int)a4;
    if ( (a4 & 0x8000000000000000uLL) != 0LL )
      v16 = (float)(int)(a4 & 1 | (a4 >> 1)) + (float)(int)(a4 & 1 | (a4 >> 1));
    else
      v16 = (float)(int)a4;
    if ( v11 > fabs(v15) )
    {
      if ( v16 < 0.0 )
        v10 = -a6;
      v15 = v10;
    }
    if ( a4 < a3 )
    {
      v17 = v12;
      v12 = v15;
      v15 = v17;
    }
    if ( v16 == 0.0 && v13 < 0.0 )
      v15 = (float)-a6;
    if ( a4 >= a3 )
      v18 = a2;
    else
      v18 = 1.0 - a2;
    v19 = a4 * a3;
    if ( ((a4 * a3) & 0x8000000000000000uLL) != 0LL )
    {
      v21 = v19 & 1 | ((a4 * a3) >> 1);
      v20 = (float)(int)v21 + (float)(int)v21;
    }
    else
    {
      v20 = (float)v19;
    }
    if ( v20 >= 0.0 )
    {
      if ( v13 < 0.0 || v16 < 0.0 )
        v24 = -(sub_1E5DD0D7CA0() * -v15);
      else
        v24 = sub_1E5DD0D7CA0() * v12;
    }
    else
    {
      if ( a3 < a4 )
        a4 = a3;
      if ( (a4 & 0x8000000000000000uLL) != 0LL )
        v22 = (float)(int)(a4 & 1 | (a4 >> 1)) + (float)(int)(a4 & 1 | (a4 >> 1));
      else
        v22 = (float)(int)a4;
      v23 = (float)-v22 / fabs(v16 - v13);
      if ( v18 >= (float)(v23 - a7) && (float)(v23 + a7) >= v18 )
        return v9;
      if ( v23 <= v18 )
        v24 = sub_1E5DD0D7CA0() * v11;
      else
        v24 = -(sub_1E5DD0D7CA0() * v11);
    }
    v25 = 0;
    if ( v24 >= 9.223372036854776e18 )
    {
      v24 = v24 - 9.223372036854776e18;
      if ( v24 < 9.223372036854776e18 )
        v25 = 0x8000000000000000uLL;
    }
    return v25 + (unsigned int)(int)v24;
  }
  return a3;
}

