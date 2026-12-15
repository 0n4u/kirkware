// RVA 0x227260  size 672 B  kind function
// class -
// symbol sub_1E5DCE27260  category unclassified
// body is Hex-Rays output, unmodified: 00227260.c
// RVA 0x227260  EA 0x1E5DCE27260  size 672
// name sub_1E5DCE27260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE27260(__int64 a1, int a2, float *a3)
{
  __int64 v3; // r9
  __int64 v6; // rax
  __m128 v7; // xmm5
  __m128 v8; // xmm6
  __int64 v9; // rdx
  __int64 v10; // rax
  float v11; // xmm3_4
  float v12; // xmm2_4
  int v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  _QWORD *v16; // r9
  __int64 v17; // r10
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  float v22; // xmm0_4
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // [rsp+40h] [rbp+8h] BYREF

  v3 = qword_1E5DD3EA8C8;
  v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v7 = (__m128)*(unsigned int *)(v6 + 256);
  v8 = (__m128)*(unsigned int *)(v6 + 260);
  *(_DWORD *)(a1 + 4) = v7.m128_i32[0];
  *(_DWORD *)(a1 + 8) = v8.m128_i32[0];
  v9 = *(_QWORD *)(v3 + 16456);
  v25 = _mm_unpacklo_ps(v7, v8).m128_u64[0];
  if ( *(_QWORD *)(v9 + 424) || (v10 = 592, *(_QWORD *)(v3 + 19944)) )
    v10 = 544;
  v11 = a3[1];
  if ( v11 <= 0.0 )
    v11 = *(float *)(v10 + v9 + 4) - *(float *)(v9 + 260);
  v12 = *a3;
  if ( *a3 <= 0.0 )
    v12 = *(float *)(v10 + v9) - *(float *)(v9 + 256);
  v13 = v25;
  *(float *)(a1 + 12) = v12;
  *(float *)(a1 + 16) = v11;
  *(_DWORD *)(a1 + 20) = v13;
  v14 = a1 + 20;
  *(_DWORD *)(v14 + 4) = HIDWORD(v25);
  *(float *)(v14 + 8) = v7.m128_f32[0] + v12;
  *(float *)(v14 + 12) = v8.m128_f32[0] + v11;
  *(_BYTE *)(*(_QWORD *)(v3 + 16456) + 184LL) = 1;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(v3 + 16456) + 664LL);
  v15 = *(float *)(a1 + 68) + *(float *)(a1 + 8);
  *(float *)(a1 + 96) = *(float *)(a1 + 4) + *(float *)(a1 + 64);
  *(float *)(a1 + 100) = v15;
  if ( sub_1E5DCDCA860((float *)v14, a2) )
    return 0;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(v17 + 168);
  *(_BYTE *)(v16[2057] + 184LL) = 1;
  v19 = v16[2057];
  *(_QWORD *)(v19 + 256) = 0;
  *(_BYTE *)(v19 + 321) = 1;
  *(_QWORD *)(a1 + 112) = v16[457];
  *(_QWORD *)(a1 + 120) = v16[1794];
  *(_QWORD *)(a1 + 128) = v16[1795];
  *(_QWORD *)(a1 + 136) = v16[1796];
  *(_QWORD *)(a1 + 144) = v16[1797];
  *(_QWORD *)(a1 + 152) = v16[1798];
  *(_QWORD *)(a1 + 160) = v16[1799];
  *(_BYTE *)(v16[2057] + 184LL) = 1;
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(v16[2057] + 280LL);
  sub_1E5DCE27770(a1);
  v20 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18844) |= 0x200u;
  *(_BYTE *)(*(_QWORD *)(v20 + 16456) + 184LL) = 1;
  v21 = *(_QWORD *)(v20 + 16456);
  *(_QWORD *)(v21 + 256) = *(_QWORD *)(a1 + 80);
  *(_BYTE *)(v21 + 321) = 1;
  v22 = *(float *)(a1 + 92) - *(float *)(a1 + 84);
  *(float *)&v25 = *(float *)(a1 + 88) - *(float *)(a1 + 80);
  *((float *)&v25 + 1) = v22;
  sub_1E5DCE0CA60((float *)&v25);
  v23 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v24 = *(_QWORD *)(v23 + 16456);
  *(_QWORD *)(v24 + 256) = 0;
  *(_BYTE *)(v24 + 321) = 1;
  *(_BYTE *)a1 = 1;
  return 1;
}

