// RVA 0x21c700  size 800 B  kind function
// class -
// symbol sub_1E5DCE1C700  category imgui
// body is Hex-Rays output, unmodified: 0021c700.c
// RVA 0x21C700  EA 0x1E5DCE1C700  size 800
// name sub_1E5DCE1C700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE1C700(unsigned __int8 *a1, float *a2, int a3)
{
  __int64 v3; // rsi
  const char *v7; // rdx
  _BYTE *v8; // rax
  __int32 v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  int v13; // r15d
  float v14; // xmm1_4
  int v15; // r14d
  float v16; // xmm1_4
  int v17; // esi
  int v18; // ebp
  float v19; // xmm1_4
  float v20; // xmm0_4
  double v21; // xmm3_8
  double v22; // xmm2_8
  double v23; // xmm1_8
  __m128 v24; // [rsp+70h] [rbp-48h] BYREF
  float v25; // [rsp+D8h] [rbp+20h] BYREF
  float v26; // [rsp+DCh] [rbp+24h]

  v3 = qword_1E5DD3EA8C8;
  if ( sub_1E5DCDD7B70(2) )
  {
    if ( a1 )
    {
      v7 = (const char *)a1;
      if ( a1 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v7 )
            break;
          v8 = v7 + 1;
          if ( *v7 == 35 && *v8 == 35 )
            break;
          ++v7;
        }
        while ( v8 != (_BYTE *)-1LL );
      }
      if ( v7 > (const char *)a1 )
      {
        sub_1E5DCE08010(a1, v7, 0);
        sub_1E5DCE0D050();
      }
    }
    v25 = (float)(*(float *)(v3 + 14640) + *(float *)(v3 + 14640)) + (float)(*(float *)(v3 + 15744) * 3.0);
    v26 = v25;
    if ( (a3 & 2) != 0 )
      v9 = 1065353216;
    else
      v9 = *((_DWORD *)a2 + 3);
    v10 = a2[1];
    v11 = a2[2];
    v24.m128_f32[0] = *a2;
    *(unsigned __int64 *)((char *)v24.m128_u64 + 4) = __PAIR64__(LODWORD(v11), LODWORD(v10));
    v24.m128_i32[3] = v9;
    if ( v24.m128_f32[0] >= 0.0 )
      v12 = fminf(1.0, v24.m128_f32[0]);
    else
      v12 = 0.0;
    v13 = (int)(float)((float)(v12 * 255.0) + 0.5);
    if ( v10 >= 0.0 )
      v14 = fminf(1.0, v10);
    else
      v14 = 0.0;
    v15 = (int)(float)((float)(v14 * 255.0) + 0.5);
    if ( v11 >= 0.0 )
      v16 = fminf(1.0, v11);
    else
      v16 = 0.0;
    v17 = (int)(float)((float)(v16 * 255.0) + 0.5);
    if ( (a3 & 2) != 0 )
    {
      v18 = 255;
    }
    else
    {
      v19 = a2[3];
      if ( v19 >= 0.0 )
        v20 = fminf(1.0, v19);
      else
        v20 = 0.0;
      v18 = (int)(float)((float)(v20 * 255.0) + 0.5);
    }
    sub_1E5DCE1BE80("##preview", &v24, a3 & 0x18060002 | 0x40, &v25);
    sub_1E5DCDD6870(0.0, -1.0);
    if ( (a3 & 0x8000000) != 0 || (a3 & 0x18000000) == 0 )
    {
      if ( (a3 & 2) != 0 )
        sub_1E5DCE08800(
          "#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)",
          v13,
          v15,
          v17,
          v13,
          v15,
          v17,
          *a2,
          a2[1],
          a2[2]);
      else
        sub_1E5DCE08800(
          "#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)",
          v13,
          v15,
          v17,
          v18,
          v13,
          v15,
          v17,
          v18,
          *a2,
          a2[1],
          a2[2],
          a2[3]);
    }
    else if ( (a3 & 0x10000000) != 0 )
    {
      v21 = a2[2];
      v22 = a2[1];
      v23 = *a2;
      if ( (a3 & 2) != 0 )
        sub_1E5DCE08800("H: %.3f, S: %.3f, V: %.3f", v23, v22, v21);
      else
        sub_1E5DCE08800("H: %.3f, S: %.3f, V: %.3f, A: %.3f", v23, v22, v21, a2[3]);
    }
    sub_1E5DCDD2910();
  }
}

