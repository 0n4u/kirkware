// RVA 0x1f9a50  size 767 B  kind function
// class -
// symbol sub_1E5DCDF9A50  category unknown
// body is Hex-Rays output, unmodified: 001f9a50.c
// RVA 0x1F9A50  EA 0x1E5DCDF9A50  size 767
// name sub_1E5DCDF9A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF9A50(__int64 a1, __int64 a2, __int64 a3, float a4, __int16 a5)
{
  float v6; // xmm6_4
  __int16 v9; // r10
  float v10; // xmm2_4
  __int32 v11; // xmm3_4
  float v12; // xmm6_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm8_4
  float v16; // xmm9_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  int v20; // xmm1_4
  int v21; // xmm1_4
  __int64 v22[2]; // [rsp+30h] [rbp-58h] BYREF

  v6 = a4;
  if ( a4 < 0.5 )
  {
    v9 = a5;
  }
  else
  {
    v9 = a5 | 0xF0;
    if ( (a5 & 0x1F0) != 0 )
      v9 = a5;
    if ( (v9 & 0xC0) != 0xC0 && (v9 & 0x30) != 48 )
      v10 = 1.0;
    else
      v10 = 0.5;
    v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
    v12 = fminf(v6, (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a3 - *(float *)a2) & v11) * v10) - 1.0);
    if ( (v9 & 0xA0) != 0xA0 && (v9 & 0x50) != 80 )
      v13 = 1.0;
    else
      v13 = 0.5;
    v6 = fminf(
           v12,
           (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 4) - *(float *)(a2 + 4)) & v11) * v13) - 1.0);
  }
  if ( v6 < 0.5 || (v9 & 0x1F0) == 0x100 )
  {
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a2);
    v20 = *(_DWORD *)(a2 + 4);
    LODWORD(v22[0]) = *(_DWORD *)a3;
    HIDWORD(v22[0]) = v20;
    sub_1E5DCDDF1A0(a1 + 120, v22);
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a3);
    v21 = *(_DWORD *)(a3 + 4);
    LODWORD(v22[0]) = *(_DWORD *)a2;
    HIDWORD(v22[0]) = v21;
  }
  else
  {
    if ( (v9 & 0x10) != 0 )
      v14 = v6;
    else
      v14 = 0.0;
    if ( (v9 & 0x20) != 0 )
      v15 = v6;
    else
      v15 = 0.0;
    if ( (v9 & 0x80u) == 0 )
      v16 = 0.0;
    else
      v16 = v6;
    if ( (v9 & 0x40) == 0 )
      v6 = 0.0;
    *(float *)v22 = v14 + *(float *)a2;
    *((float *)v22 + 1) = v14 + *(float *)(a2 + 4);
    if ( v14 >= 0.5 )
      sub_1E5DCDF8FB0(a1, (__int64)v22, v14, 24, 36);
    else
      sub_1E5DCDDF1A0(a1 + 120, v22);
    v17 = *(float *)a3 - v15;
    *((float *)v22 + 1) = v15 + *(float *)(a2 + 4);
    *(float *)v22 = v17;
    if ( v15 >= 0.5 )
      sub_1E5DCDF8FB0(a1, (__int64)v22, v15, 36, 48);
    else
      sub_1E5DCDDF1A0(a1 + 120, v22);
    *(float *)v22 = *(float *)a3 - v16;
    *((float *)v22 + 1) = *(float *)(a3 + 4) - v16;
    if ( v16 >= 0.5 )
      sub_1E5DCDF8FB0(a1, (__int64)v22, v16, 0, 12);
    else
      sub_1E5DCDDF1A0(a1 + 120, v22);
    v18 = *(float *)(a3 + 4) - v6;
    *(float *)v22 = v6 + *(float *)a2;
    *((float *)v22 + 1) = v18;
    if ( v6 >= 0.5 )
      return sub_1E5DCDF8FB0(a1, (__int64)v22, v6, 12, 24);
  }
  return sub_1E5DCDDF1A0(a1 + 120, v22);
}

