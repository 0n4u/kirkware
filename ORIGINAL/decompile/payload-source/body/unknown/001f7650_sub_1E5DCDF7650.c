// RVA 0x1f7650  size 240 B  kind function
// class -
// symbol sub_1E5DCDF7650  category unknown
// body is Hex-Rays output, unmodified: 001f7650.c
// RVA 0x1F7650  EA 0x1E5DCDF7650  size 240
// name sub_1E5DCDF7650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7650(__int64 a1, float *a2, float *a3, char a4)
{
  float v4; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm4_4
  __m128 v9; // xmm0
  float v10; // xmm3_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  int v13; // r8d
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  __int128 v17; // [rsp+20h] [rbp-18h]

  v4 = *a2;
  v6 = a2[1];
  v7 = *a3;
  v8 = a3[1];
  *(float *)&v17 = *a2;
  *((float *)&v17 + 1) = v6;
  if ( a4 )
  {
    v9 = *(__m128 *)(a1 + 136);
    if ( v9.m128_f32[0] > v4 )
    {
      LODWORD(v17) = *(_OWORD *)(a1 + 136);
      v4 = *(float *)&v17;
    }
    v10 = _mm_shuffle_ps(v9, v9, 85).m128_f32[0];
    if ( v10 > v6 )
    {
      *((float *)&v17 + 1) = v10;
      v6 = v10;
    }
    v11 = _mm_shuffle_ps(v9, v9, 170).m128_f32[0];
    if ( v7 > v11 )
      v7 = v11;
    v12 = _mm_shuffle_ps(v9, v9, 255).m128_f32[0];
    if ( v8 > v12 )
      v8 = v12;
  }
  v13 = *(_DWORD *)(a1 + 92);
  v14 = *(_DWORD *)(a1 + 88);
  *((_QWORD *)&v17 + 1) = __PAIR64__(COERCE_UNSIGNED_INT(fmaxf(v6, v8)), COERCE_UNSIGNED_INT(fmaxf(v4, v7)));
  if ( v14 == v13 )
  {
    v15 = v14 + 1;
    if ( v13 )
      v16 = v13 + v13 / 2;
    else
      v16 = 8;
    if ( v16 > v15 )
      v15 = v16;
    sub_1E5DCDDFCA0((int *)(a1 + 88), v15);
  }
  *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16LL * (int)(*(_DWORD *)(a1 + 88))++) = v17;
  *(_OWORD *)(a1 + 136) = v17;
  sub_1E5DCDF7450((int *)a1);
}

