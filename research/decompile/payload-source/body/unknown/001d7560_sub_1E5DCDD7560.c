// RVA 0x1d7560  size 452 B  kind function
// class -
// symbol sub_1E5DCDD7560  category unknown
// body is Hex-Rays output, unmodified: 001d7560.c
// RVA 0x1D7560  EA 0x1E5DCDD7560  size 452
// name sub_1E5DCDD7560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD7560(float *a1, __int64 a2)
{
  float v2; // xmm1_4
  float v3; // xmm5_4
  float v4; // xmm7_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float *result; // rax
  float v13; // xmm1_4

  *(_QWORD *)a1 = *(_QWORD *)(a2 + 132);
  v2 = *(float *)(a2 + 148);
  v3 = (float)(*(float *)(a2 + 112) + *(float *)(a2 + 96)) + *(float *)(a2 + 104);
  v4 = (float)(*(float *)(a2 + 116) + *(float *)(a2 + 100)) + *(float *)(a2 + 108);
  if ( v2 < 3.4028235e38 )
  {
    v5 = *(float *)(a2 + 164);
    if ( v5 > 0.0 )
    {
      v6 = (float)(*(float *)(a2 + 140) + *(float *)(a2 + 48)) - v3;
      if ( (float)(v5 + 0.0) < v2 )
      {
        if ( v2 >= (float)(v6 - v5) )
          v2 = (float)((float)(v6 - v2) * *(float *)(a2 + 156)) + v2;
      }
      else
      {
        v2 = (float)((float)(v2 - 0.0) * *(float *)(a2 + 156)) + 0.0;
      }
    }
    *a1 = v2 - (float)((float)(*(float *)(a2 + 48) - v3) * *(float *)(a2 + 156));
  }
  v7 = (float)(int)fmaxf(*a1, 0.0);
  *a1 = v7;
  if ( !*(_BYTE *)(a2 + 185) && !*(_BYTE *)(a2 + 187) )
    *a1 = fminf(v7, *(float *)(a2 + 140));
  v8 = *(float *)(a2 + 152);
  if ( v8 < 3.4028235e38 )
  {
    v9 = *(float *)(a2 + 168);
    v10 = *(float *)(a2 + 160);
    if ( v9 > 0.0 )
    {
      v11 = (float)(*(float *)(a2 + 144) + *(float *)(a2 + 52)) - v4;
      if ( (float)(v9 + 0.0) < v8 )
      {
        if ( v8 >= (float)(v11 - v9) )
          v8 = (float)((float)(v11 - v8) * v10) + v8;
      }
      else
      {
        v8 = (float)((float)(v8 - 0.0) * v10) + 0.0;
      }
    }
    a1[1] = v8 - (float)((float)(*(float *)(a2 + 52) - v4) * v10);
  }
  result = a1;
  v13 = (float)(int)fmaxf(a1[1], 0.0);
  a1[1] = v13;
  if ( !*(_BYTE *)(a2 + 185) && !*(_BYTE *)(a2 + 187) )
    a1[1] = fminf(v13, *(float *)(a2 + 144));
  return result;
}

