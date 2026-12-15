// RVA 0x209ce0  size 441 B  kind function
// class -
// symbol sub_1E5DCE09CE0  category imgui
// body is Hex-Rays output, unmodified: 00209ce0.c
// RVA 0x209CE0  EA 0x1E5DCE09CE0  size 441
// name sub_1E5DCE09CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE09CE0(int a1)
{
  char *v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // eax
  float v5; // xmm6_4
  int v6; // r10d
  float v7; // xmm5_4
  __m128 v8; // xmm2
  float v9; // xmm4_4
  float v10; // xmm7_4
  bool v11; // zf
  float v12; // xmm1_4
  int v13; // edx
  float v14; // xmm2_4
  float v15; // xmm3_4
  int v16; // eax
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  __int64 result; // rax
  float v21; // [rsp+40h] [rbp-38h] BYREF
  float v22; // [rsp+44h] [rbp-34h]
  float v23; // [rsp+48h] [rbp-30h]
  float v24; // [rsp+4Ch] [rbp-2Ch]
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF

  v1 = "#SCROLLY";
  v2 = a1;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !a1 )
    v1 = "#SCROLLX";
  v4 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), (unsigned __int8 *)v1);
  v5 = *(float *)(v3 + 32);
  v6 = v4;
  v7 = *(float *)(v3 + 36);
  v8 = *(__m128 *)(v3 + 504);
  v9 = *(float *)(v3 + 92);
  v10 = *(float *)(v3 + 4 * (v2 ^ 1) + 172);
  if ( (_DWORD)v2 )
  {
    v15 = (float)(*(float *)(v3 + 32) + *(float *)(v3 + 40)) - v9;
    v16 = *(_DWORD *)(v3 + 20) & 0x401;
    v17 = _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
    v13 = 288;
    v18 = _mm_shuffle_ps(v8, v8, 255).m128_f32[0] - v9;
    v22 = v17;
    v23 = v15;
    if ( v16 != 1 )
      v13 = 256;
    v11 = *(_BYTE *)(v3 + 180) == 0;
    v24 = v18;
    v21 = fmaxf(v5, v15 - v10);
    if ( v11 )
      v13 |= 0x80u;
  }
  else
  {
    v11 = *(_BYTE *)(v3 + 181) == 0;
    v12 = (float)(*(float *)(v3 + 36) + *(float *)(v3 + 44)) - v9;
    LODWORD(v21) = *(_OWORD *)(v3 + 504);
    v13 = 448;
    v14 = _mm_shuffle_ps(v8, v8, 170).m128_f32[0] - v9;
    if ( !v11 )
      v13 = 320;
    v24 = v12;
    v23 = v14;
    v22 = fmaxf(v7, v12 - v10);
  }
  v19 = *(float *)(v3 + 4 * v2 + 80);
  v25 = (unsigned int)(int)*(float *)(v3 + 4 * v2 + 132);
  result = sub_1E5DCE09EA0(
             (unsigned int)&v21,
             v6,
             v2,
             (unsigned int)&v25,
             (unsigned int)(int)(float)(*(float *)(v3 + 4 * v2 + 512) - *(float *)(v3 + 4 * v2 + 504)),
             (unsigned int)(int)(float)((float)(v19 + v19) + *(float *)(v3 + 4 * v2 + 56)),
             v13);
  *(float *)(v3 + 4 * v2 + 132) = (float)(int)v25;
  return result;
}

