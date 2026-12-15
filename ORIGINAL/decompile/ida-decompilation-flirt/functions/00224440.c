// RVA 0x224440  EA 0x1E5DCE24440  size 789
// name sub_1E5DCE24440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE24440(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        float a6,
        float a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  int v10; // ecx
  unsigned __int32 v11; // xmm4_4
  float v12; // xmm7_4
  float v13; // xmm3_4
  float v14; // xmm10_4
  float v15; // xmm2_4
  float v16; // xmm9_4
  float v17; // xmm1_4
  float v18; // xmm11_4
  float v19; // xmm6_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  float v22; // xmm9_4
  float v23; // xmm6_4

  v7 = a4;
  v8 = a3;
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
    return (float)(int)(v10 - a3) / (float)(int)(a4 - a3);
  v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  if ( a4 >= a3 )
  {
    a4 = a3;
    a3 = v7;
  }
  v12 = 0.0;
  v13 = (float)(int)a4;
  if ( a6 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)a4) & v11) )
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
  v15 = (float)(int)a3;
  if ( a6 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)a3) & v11) )
  {
    v16 = (float)(int)a3;
  }
  else if ( v15 >= 0.0 )
  {
    v16 = a6;
  }
  else
  {
    v16 = -a6;
  }
  if ( v13 == 0.0 && v15 < 0.0 )
  {
    v14 = -a6;
  }
  else if ( v15 == 0.0 && v13 < 0.0 )
  {
    v16 = -a6;
  }
  v17 = (float)v10;
  if ( v14 < (float)v10 )
  {
    if ( v17 < v16 )
    {
      if ( (float)(int)(a4 * a3) >= 0.0 )
      {
        if ( v13 < 0.0 || v15 < 0.0 )
        {
          v22 = -v16;
          v23 = logf((float)-v17 / v22);
          v12 = 1.0 - (float)(v23 / logf((float)-v14 / v22));
        }
        else
        {
          v21 = logf(v17 / v14);
          v12 = v21 / logf(v16 / v14);
        }
      }
      else
      {
        v18 = (float)-v13 / (float)(v15 - v13);
        if ( (float)(int)a2 == 0.0 )
        {
          v12 = (float)-v13 / (float)(v15 - v13);
        }
        else if ( (float)(int)a2 >= 0.0 )
        {
          v20 = logf(v17 / a6);
          v12 = (float)((float)(v20 / logf(v16 / a6)) * (float)(1.0 - (float)(v18 + a7))) + (float)(v18 + a7);
        }
        else
        {
          v19 = logf((float)-v17 / a6);
          v12 = (float)(1.0 - (float)(v19 / logf((float)-v14 / a6))) * (float)(v18 - a7);
        }
      }
    }
    else
    {
      v12 = 1.0;
    }
  }
  if ( v7 >= v8 )
    return v12;
  else
    return 1.0 - v12;
}

