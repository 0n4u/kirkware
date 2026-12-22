// RVA 0x1de6e0  size 435 B  kind function
// class -
// symbol sub_1E5DCDDE6E0  category imgui
// body is Hex-Rays output, unmodified: 001de6e0.c
// RVA 0x1DE6E0  EA 0x1E5DCDDE6E0  size 435
// name sub_1E5DCDDE6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double sub_1E5DCDDE6E0()
{
  __int64 v0; // rbx
  __m128 v1; // xmm7
  __m128 v2; // xmm6
  char *v3; // rax
  int v4; // r9d
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  char *v9; // rdi
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  bool v14; // zf
  float v15; // xmm1_4
  float v16; // xmm6_4
  float v18; // [rsp+B0h] [rbp+8h] BYREF
  float v19; // [rsp+B4h] [rbp+Ch]
  float v20; // [rsp+B8h] [rbp+10h] BYREF
  float v21; // [rsp+BCh] [rbp+14h]
  float v22; // [rsp+C0h] [rbp+18h] BYREF
  float v23; // [rsp+C4h] [rbp+1Ch]
  unsigned __int64 v24; // [rsp+C8h] [rbp+20h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = *(__m128 *)(qword_1E5DD3EA8C8 + 18872);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18836) = 0;
  v2 = *(__m128 *)(v0 + 18888);
  v3 = sub_1E5DCDCAA90(**(_QWORD **)(v0 + 19216), 1, (__int64)"##Foreground");
  v5 = _mm_shuffle_ps(v2, v2, 85).m128_f32[0];
  v6 = v2.m128_f32[0] - 3.0;
  v7 = _mm_shuffle_ps(v2, v2, 170).m128_f32[0] + 3.0;
  v8 = _mm_shuffle_ps(v1, v1, 255).m128_f32[0] - 3.0;
  v9 = v3;
  v10 = v5 + 3.0;
  v24 = *(_QWORD *)(v0 + 3656);
  v11 = _mm_shuffle_ps((__m128)v24, (__m128)v24, 85).m128_f32[0];
  if ( v6 <= v11 )
    v12 = fminf(v7, v11);
  else
    v12 = v6;
  if ( v8 <= *(float *)&v24 )
    v13 = fminf(v10, *(float *)&v24);
  else
    v13 = v8;
  v14 = (v3[48] & 1) == 0;
  v22 = v13;
  v23 = v12;
  v20 = v8 + 0.5;
  v21 = v6 + 0.5;
  if ( v14 )
  {
    v15 = v10 - 0.49000001;
    v16 = v7 - 0.49000001;
  }
  else
  {
    v15 = v10 - 0.5;
    v16 = v7 - 0.5;
  }
  v18 = v15;
  v19 = v16;
  sub_1E5DCDF9A50((_DWORD)v3, (unsigned int)&v20, (unsigned int)&v18, v4, 0);
  sub_1E5DCDF7B00((_DWORD)v9, *((_QWORD *)v9 + 16), *((_DWORD *)v9 + 30), -16711936, 1, 1065353216);
  *((_DWORD *)v9 + 30) = 0;
  return sub_1E5DCDF9D50((_DWORD)v9, (unsigned int)&v24, (unsigned int)&v22, -16711936, 1065353216);
}

