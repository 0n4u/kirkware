// RVA 0x1fc6e0  size 1135 B  kind function
// class -
// symbol sub_1E5DCDFC6E0  category unknown
// body is Hex-Rays output, unmodified: 001fc6e0.c
// RVA 0x1FC6E0  EA 0x1E5DCDFC6E0  size 1135
// name sub_1E5DCDFC6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDFC6E0(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // r10
  __int64 v8; // rdx
  float v9; // xmm14_4
  float v10; // xmm11_4
  float v11; // xmm15_4
  unsigned __int64 v12; // r9
  float v13; // xmm12_4
  int v14; // r11d
  unsigned __int64 result; // rax
  unsigned __int64 v16; // rdx
  int v17; // ebx
  float v18; // xmm13_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm7_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm10_4
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm2_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  float *v33; // rdx
  float v34; // xmm1_4
  float v35; // xmm2_4

  v7 = a2;
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(float *)&a4;
  v10 = *(float *)&a5 - *(float *)&a4;
  v11 = *((float *)&a4 + 1);
  v12 = v8 + 20LL * a3;
  v13 = *((float *)&a5 + 1) - v11;
  v14 = (unsigned __int8)a7 - (unsigned __int8)a6;
  result = a7 >> 8;
  v16 = v8 + 20 * v7;
  v17 = BYTE1(a7) - BYTE1(a6);
  v18 = 1.0 / (float)((float)(v13 * v13) + (float)(v10 * v10));
  if ( v16 < v12 )
  {
    v19 = (float)(BYTE2(a7) - BYTE2(a6));
    if ( v12 - v16 + 19 < 0x50 )
      goto LABEL_18;
    v20 = (float)BYTE2(a6);
    v21 = (float)v17;
    v22 = (float)BYTE1(a6);
    v23 = (float)v14;
    v24 = (float)(unsigned __int8)a6;
    do
    {
      v25 = (float)((float)((float)(*(float *)(v16 + 4) - v11) * v13) + (float)((float)(*(float *)v16 - v9) * v10))
          * v18;
      if ( v25 >= 0.0 )
        v26 = fminf(1.0, v25);
      else
        v26 = 0.0;
      *(_DWORD *)(v16 + 16) &= 0xFF000000;
      *(_DWORD *)(v16 + 16) |= (int)(float)((float)(v23 * v26) + v24)
                             | (((int)(float)((float)(v21 * v26) + v22) | ((int)(float)((float)(v19 * v26) + v20) << 8)) << 8);
      v27 = (float)((float)((float)(*(float *)(v16 + 20) - v9) * v10)
                  + (float)((float)(*(float *)(v16 + 24) - v11) * v13))
          * v18;
      if ( v27 >= 0.0 )
        v28 = fminf(1.0, v27);
      else
        v28 = 0.0;
      *(_DWORD *)(v16 + 36) &= 0xFF000000;
      *(_DWORD *)(v16 + 36) |= (int)(float)((float)(v23 * v28) + v24)
                             | (((int)(float)((float)(v21 * v28) + v22) | ((int)(float)((float)(v19 * v28) + v20) << 8)) << 8);
      v29 = (float)((float)((float)(*(float *)(v16 + 40) - v9) * v10)
                  + (float)((float)(*(float *)(v16 + 44) - v11) * v13))
          * v18;
      if ( v29 >= 0.0 )
        v30 = fminf(1.0, v29);
      else
        v30 = 0.0;
      *(_DWORD *)(v16 + 56) &= 0xFF000000;
      *(_DWORD *)(v16 + 56) |= (int)(float)((float)(v23 * v30) + v24)
                             | (((int)(float)((float)(v21 * v30) + v22) | ((int)(float)((float)(v19 * v30) + v20) << 8)) << 8);
      v31 = (float)((float)((float)(*(float *)(v16 + 60) - v9) * v10)
                  + (float)((float)(*(float *)(v16 + 64) - v11) * v13))
          * v18;
      if ( v31 >= 0.0 )
        v32 = fminf(1.0, v31);
      else
        v32 = 0.0;
      *(_DWORD *)(v16 + 76) &= 0xFF000000;
      result = (unsigned int)(int)(float)((float)(v23 * v32) + v24);
      *(_DWORD *)(v16 + 76) |= result
                             | (((int)(float)((float)(v21 * v32) + v22) | ((int)(float)((float)(v19 * v32) + v20) << 8)) << 8);
      v16 += 80LL;
    }
    while ( v16 < v12 - 60 );
    if ( v16 < v12 )
    {
LABEL_18:
      v33 = (float *)(v16 + 16);
      do
      {
        v34 = (float)((float)((float)(*(v33 - 4) - v9) * v10) + (float)((float)(*(v33 - 3) - v11) * v13)) * v18;
        if ( v34 >= 0.0 )
          v35 = fminf(1.0, v34);
        else
          v35 = 0.0;
        *(_DWORD *)v33 &= 0xFF000000;
        *(_DWORD *)v33 |= (int)(float)((float)((float)v14 * v35) + (float)(unsigned __int8)a6)
                        | (((int)(float)((float)((float)v17 * v35) + (float)BYTE1(a6))
                          | ((int)(float)((float)(v19 * v35) + (float)BYTE2(a6)) << 8)) << 8);
        v33 += 5;
        result = (unsigned __int64)(v33 - 4);
      }
      while ( (unsigned __int64)(v33 - 4) < v12 );
    }
  }
  return result;
}

