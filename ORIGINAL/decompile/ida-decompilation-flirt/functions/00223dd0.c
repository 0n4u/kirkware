// RVA 0x223DD0  EA 0x1E5DCE23DD0  size 779
// name sub_1E5DCE23DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE23DD0(__int64 a1, int a2, int a3, int a4, char a5, float a6, float a7)
{
  int v10; // eax
  unsigned __int32 v11; // xmm4_4
  int v12; // r8d
  int v13; // ecx
  float v14; // xmm7_4
  float v15; // xmm3_4
  float v16; // xmm10_4
  float v17; // xmm2_4
  float v18; // xmm9_4
  float v19; // xmm1_4
  float v20; // xmm11_4
  float v21; // xmm6_4
  float v22; // xmm0_4
  float v23; // xmm0_4
  float v24; // xmm9_4
  float v25; // xmm6_4

  if ( a3 == a4 )
    return 0.0;
  if ( a3 >= a4 )
  {
    if ( a2 >= a4 )
    {
      v10 = a2;
      if ( a2 > a3 )
        v10 = a3;
    }
    else
    {
      v10 = a4;
    }
  }
  else if ( a2 >= a3 )
  {
    v10 = a2;
    if ( a2 > a4 )
      v10 = a4;
  }
  else
  {
    v10 = a3;
  }
  if ( !a5 )
    return (float)(v10 - a3) / (float)(a4 - a3);
  v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  v12 = a4;
  if ( a4 >= a3 )
    v12 = a3;
  v13 = a3;
  if ( a4 >= a3 )
    v13 = a4;
  v14 = 0.0;
  v15 = (float)v12;
  if ( a6 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v12) & v11) )
  {
    v16 = (float)v12;
  }
  else if ( v15 >= 0.0 )
  {
    v16 = a6;
  }
  else
  {
    v16 = -a6;
  }
  v17 = (float)v13;
  if ( a6 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v13) & v11) )
  {
    v18 = (float)v13;
  }
  else if ( v17 >= 0.0 )
  {
    v18 = a6;
  }
  else
  {
    v18 = -a6;
  }
  if ( v15 == 0.0 && v17 < 0.0 )
  {
    v16 = -a6;
  }
  else if ( v17 == 0.0 && v15 < 0.0 )
  {
    v18 = -a6;
  }
  v19 = (float)v10;
  if ( v16 < (float)v10 )
  {
    if ( v19 < v18 )
    {
      if ( (float)(v12 * v13) >= 0.0 )
      {
        if ( v15 < 0.0 || v17 < 0.0 )
        {
          v24 = -v18;
          v25 = logf((float)-v19 / v24);
          v14 = 1.0 - (float)(v25 / logf((float)-v16 / v24));
        }
        else
        {
          v23 = logf(v19 / v16);
          v14 = v23 / logf(v18 / v16);
        }
      }
      else
      {
        v20 = (float)-v15 / (float)(v17 - v15);
        if ( (float)a2 == 0.0 )
        {
          v14 = (float)-v15 / (float)(v17 - v15);
        }
        else if ( (float)a2 >= 0.0 )
        {
          v22 = logf(v19 / a6);
          v14 = (float)((float)(v22 / logf(v18 / a6)) * (float)(1.0 - (float)(v20 + a7))) + (float)(v20 + a7);
        }
        else
        {
          v21 = logf((float)-v19 / a6);
          v14 = (float)(1.0 - (float)(v21 / logf((float)-v16 / a6))) * (float)(v20 - a7);
        }
      }
    }
    else
    {
      v14 = 1.0;
    }
  }
  if ( a4 >= a3 )
    return v14;
  else
    return 1.0 - v14;
}

