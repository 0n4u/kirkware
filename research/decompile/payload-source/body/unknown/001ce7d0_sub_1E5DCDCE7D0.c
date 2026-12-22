// RVA 0x1ce7d0  size 324 B  kind function
// class -
// symbol sub_1E5DCDCE7D0  category unknown
// body is Hex-Rays output, unmodified: 001ce7d0.c
// RVA 0x1CE7D0  EA 0x1E5DCDCE7D0  size 324
// name sub_1E5DCDCE7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCE7D0(__int64 a1, __int64 a2, __int64 a3)
{
  float v3; // xmm0_4
  float *v4; // r10
  float *v5; // r9
  __int64 result; // rax
  float v7; // xmm0_4
  float *v8; // rbx
  float *v9; // r11
  float v10; // xmm0_4
  float v11; // xmm0_4

  if ( *(_BYTE *)(a1 + 185) && *(char *)(a1 + 208) <= 0 && *(char *)(a1 + 209) <= 0
    || *(_BYTE *)(a1 + 189) && !*(_BYTE *)(a1 + 217) && *(char *)(a1 + 216) > 0 )
  {
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)a3 = *(_QWORD *)(a1 + 64);
  }
  else
  {
    v3 = *(float *)(a1 + 72);
    if ( v3 == 0.0 )
    {
      v4 = (float *)(a1 + 280);
      v5 = (float *)(a1 + 272);
      result = (unsigned int)(int)(float)(*(float *)(a1 + 280) - *(float *)(a1 + 272));
      v3 = (float)(int)(float)(*(float *)(a1 + 280) - *(float *)(a1 + 272));
    }
    else
    {
      v5 = (float *)(a1 + 272);
      v4 = (float *)(a1 + 280);
    }
    *(float *)a2 = v3;
    v7 = *(float *)(a1 + 76);
    if ( v7 == 0.0 )
    {
      v8 = (float *)(a1 + 284);
      v9 = (float *)(a1 + 276);
      result = (unsigned int)(int)(float)(*(float *)(a1 + 284) - *(float *)(a1 + 276));
      v7 = (float)(int)(float)(*(float *)(a1 + 284) - *(float *)(a1 + 276));
    }
    else
    {
      v9 = (float *)(a1 + 276);
      v8 = (float *)(a1 + 284);
    }
    *(float *)(a2 + 4) = v7;
    v10 = *(float *)(a1 + 72);
    if ( v10 == 0.0 )
    {
      result = (unsigned int)(int)(float)(fmaxf(*v4, *(float *)(a1 + 288)) - *v5);
      v10 = (float)(int)result;
    }
    *(float *)a3 = v10;
    v11 = *(float *)(a1 + 76);
    if ( v11 == 0.0 )
    {
      result = (unsigned int)(int)(float)(fmaxf(*v8, *(float *)(a1 + 292)) - *v9);
      v11 = (float)(int)result;
    }
    *(float *)(a3 + 4) = v11;
  }
  return result;
}

