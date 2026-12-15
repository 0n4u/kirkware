// RVA 0x23a950  size 349 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023a950.c
// RVA 0x23A950  EA 0x1E5DCE3A950  size 349
// name ax::NodeEditor::Detail::NavigateAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::NavigateAction::vfunc3(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rax
  __int64 v4; // rdx
  float *v5; // rax
  __int64 v6; // r11
  float v7; // xmm4_4
  float v8; // xmm1_4
  __int64 v9; // xmm3_8
  __int64 v10; // rax
  __m128 v11; // xmm2
  float v12; // xmm5_4
  float v13; // xmm0_4
  __m128 v14; // xmm2
  float v15; // xmm5_4
  float v16; // xmm5_4
  __m128 v17; // xmm3
  __m128 v18; // xmm3
  __m128 v19; // xmm3
  __m128 v20; // xmm3
  float v21; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 16);
  if ( !v1 )
    return 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(int *)(v3 + 92);
  if ( *(_BYTE *)(v4 + qword_1E5DD3EA8C8 + 3664) && *(float *)(qword_1E5DD3EA8C8 + 4 * v4 + 14528) >= 0.0 )
  {
    v5 = sub_1E5DCDD4760(&v21, v4, -1.0);
    v8 = *(float *)(v6 + 20);
    v9 = *(_QWORD *)v5;
    v10 = *(_QWORD *)(v6 + 64);
    *(_QWORD *)(v6 + 56) = v9;
    v11 = (__m128)*(unsigned int *)(v6 + 48);
    v12 = *(float *)(v6 + 52);
    v11.m128_f32[0] = v11.m128_f32[0] - (float)(v8 * *(float *)&v9);
    v13 = v8 * *(float *)(v6 + 60);
    *(_DWORD *)(v6 + 40) = v11.m128_i32[0];
    v14 = _mm_xor_ps(v11, (__m128)0x80000000);
    v15 = v12 - v13;
    *(float *)(v6 + 44) = v15;
    v16 = -v15;
    if ( v8 != v7 )
      v7 = 1.0 / v8;
    v17 = _mm_xor_ps(v14, (__m128)0x80000000);
    v17.m128_f32[0] = v17.m128_f32[0] * v7;
    v18 = _mm_shuffle_ps(v17, v17, 225);
    v18.m128_f32[0] = (float)-v16 * v7;
    v19 = _mm_shuffle_ps(v18, v18, 198);
    v19.m128_f32[0] = (float)(*(float *)(v10 + 12) - v14.m128_f32[0]) * v7;
    v20 = _mm_shuffle_ps(v19, v19, 39);
    v20.m128_f32[0] = (float)(*(float *)(v10 + 16) - v16) * v7;
    *(__m128 *)(v6 + 24) = _mm_shuffle_ps(v20, v20, 57);
    return v1;
  }
  else
  {
    if ( *(float *)(a1 + 40) != *(float *)(a1 + 48) || *(float *)(a1 + 44) != *(float *)(a1 + 52) )
    {
      *(_DWORD *)(v3 + 2092) |= 1u;
      *(_BYTE *)(v3 + 2088) = 1;
    }
    *(_BYTE *)(a1 + 16) = 0;
    return 0;
  }
}

