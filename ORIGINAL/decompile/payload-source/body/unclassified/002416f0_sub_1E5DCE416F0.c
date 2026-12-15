// RVA 0x2416f0  size 498 B  kind function
// class -
// symbol sub_1E5DCE416F0  category unclassified
// body is Hex-Rays output, unmodified: 002416f0.c
// RVA 0x2416F0  EA 0x1E5DCE416F0  size 498
// name sub_1E5DCE416F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE416F0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  void *v6; // r15
  _QWORD *v7; // rdi
  size_t v8; // rsi
  float *v9; // rcx
  _OWORD *v10; // r9
  float *v11; // rdx
  float *v12; // rax
  __int128 v13; // xmm6
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  _QWORD *i; // rcx
  float *v19; // r8
  float *v20; // rax
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm0_4

  if ( a1 == a2 )
    return a2;
  v6 = a1 + 2;
  v7 = a1 + 2;
  if ( a1 + 2 != a2 )
  {
    v8 = 16;
    do
    {
      v9 = *(float **)(a3 + 1424);
      v10 = v7;
      v11 = (float *)v7[1];
      v12 = (float *)a1[1];
      v13 = *(_OWORD *)v7;
      if ( v11 == v9 )
      {
        v14 = *(float *)(a3 + 1456) - *(float *)(a3 + 1448);
        v15 = *(float *)(a3 + 1460) - *(float *)(a3 + 1452);
      }
      else
      {
        v14 = v11[30] - v11[28];
        v15 = v11[31] - v11[29];
      }
      if ( v12 == v9 )
      {
        v16 = *(float *)(a3 + 1456) - *(float *)(a3 + 1448);
        v17 = *(float *)(a3 + 1460) - *(float *)(a3 + 1452);
      }
      else
      {
        v16 = v12[30] - v12[28];
        v17 = v12[31] - v12[29];
      }
      if ( (float)(v15 * v14) <= (float)(v17 * v16) )
      {
        for ( i = v7; ; v10 = i )
        {
          v19 = *(float **)(a3 + 1424);
          i -= 2;
          v20 = (float *)i[1];
          if ( v11 == v19 )
          {
            v21 = *(float *)(a3 + 1456) - *(float *)(a3 + 1448);
            v22 = *(float *)(a3 + 1460) - *(float *)(a3 + 1452);
          }
          else
          {
            v21 = v11[30] - v11[28];
            v22 = v11[31] - v11[29];
          }
          if ( v20 == v19 )
          {
            v23 = *(float *)(a3 + 1456) - *(float *)(a3 + 1448);
            v24 = *(float *)(a3 + 1460) - *(float *)(a3 + 1452);
          }
          else
          {
            v23 = v20[30] - v20[28];
            v24 = v20[31] - v20[29];
          }
          if ( (float)(v22 * v21) <= (float)(v24 * v23) )
            break;
          *v10 = *(_OWORD *)i;
        }
        *v10 = v13;
      }
      else
      {
        memmove(v6, a1, v8);
        *(_OWORD *)a1 = v13;
      }
      v7 += 2;
      v8 += 16LL;
    }
    while ( v7 != a2 );
  }
  return a2;
}

