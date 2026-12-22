// RVA 0x227770  size 994 B  kind function
// class -
// symbol sub_1E5DCE27770  category unclassified
// body is Hex-Rays output, unmodified: 00227770.c
// RVA 0x227770  EA 0x1E5DCE27770  size 994
// name sub_1E5DCE27770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE27770(__m128 *a1)
{
  __int64 v1; // r8
  float *v2; // rbp
  float v4; // xmm0_4
  float v5; // xmm1_4
  __int64 v6; // rbx
  __int64 v7; // rax
  float **v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // xmm0_4
  int v12; // xmm1_4
  int v13; // xmm2_4
  unsigned __int64 v14; // rbx
  int v15; // r15d
  __int32 v16; // eax
  int v17; // edx
  float **v18; // rax
  float *v19; // rcx
  __int64 v20; // rdx
  float v21; // xmm4_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm5_4
  float *v26; // rax
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm3_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm2_4
  float v34; // xmm4_4
  __m128 v35; // xmm5
  float *v36; // rcx
  __m128 v37; // xmm5
  __m128 v38; // xmm5
  __m128 v39; // xmm5
  __int64 result; // rax
  __int128 v41; // [rsp+20h] [rbp-38h]
  float v42; // [rsp+60h] [rbp+8h] BYREF
  float v43; // [rsp+64h] [rbp+Ch]
  float v44; // [rsp+68h] [rbp+10h] BYREF
  float v45; // [rsp+6Ch] [rbp+14h]

  v1 = qword_1E5DD3EA8C8;
  v2 = &a1->m128_f32[3];
  v4 = a1->m128_f32[1] + a1->m128_f32[3];
  v5 = a1->m128_f32[2] + a1[1].m128_f32[0];
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v6 = *(_QWORD *)(v1 + 16456);
  v42 = v4;
  v43 = v5;
  sub_1E5DCDF7650(*(_QWORD *)(v6 + 664), &a1->m128_f32[1], &v42, 1);
  v7 = *(_QWORD *)(v6 + 664);
  v8 = (float **)&a1[2].m128_u64[1];
  v9 = *(int *)(v7 + 88);
  v10 = *(_QWORD *)(v7 + 96);
  v9 *= 2;
  v11 = *(_DWORD *)(v10 + 8 * v9 - 12);
  v12 = *(_DWORD *)(v10 + 8 * v9 - 8);
  v13 = *(_DWORD *)(v10 + 8 * v9 - 4);
  *(_DWORD *)(v6 + 568) = *(_DWORD *)(v10 + 8 * v9 - 16);
  *(_DWORD *)(v6 + 572) = v11;
  *(_DWORD *)(v6 + 576) = v12;
  *(_DWORD *)(v6 + 580) = v13;
  v41 = *(_OWORD *)(*(_QWORD *)(a1[2].m128_u64[1] + 96) + 16LL * *(int *)(a1[2].m128_u64[1] + 88) - 16);
  sub_1E5DCDCC8E0();
  v14 = a1[2].m128_u64[1];
  v15 = 0;
  v16 = 0;
  if ( *(int *)v14 >= 0 )
    v16 = *(_DWORD *)a1[2].m128_u64[1];
  a1[3].m128_i32[2] = v16;
  a1[3].m128_i32[3] = *(_DWORD *)(v14 + 52) + *(_DWORD *)(v14 + 160);
  if ( *(_DWORD *)v14 )
  {
    v17 = *(_DWORD *)v14 - 1;
    if ( *(_DWORD *)(56LL * v17 + *(_QWORD *)(v14 + 8) + 32) )
      goto LABEL_9;
    v18 = (float **)&a1[2].m128_u64[1];
    v19 = &a1->m128_f32[3];
  }
  else
  {
    v17 = -1;
    v18 = (float **)&a1[2].m128_u64[1];
    v19 = v2;
  }
  if ( *(int *)(v14 + 172) <= 1 )
    goto LABEL_12;
  v8 = v18;
  v2 = v19;
LABEL_9:
  v20 = *(_QWORD *)(v14 + 8) + 56LL * v17;
  if ( *(_DWORD *)(v20 + 32) )
  {
    sub_1E5DCDF7390((int *)v14);
    v20 = *(_QWORD *)(v14 + 8) + 56LL * (*(_DWORD *)v14 - 1);
  }
  *(_QWORD *)(v20 + 40) = -2;
  *(_QWORD *)(v20 + 48) = 0;
  sub_1E5DCDF7390((int *)v14);
LABEL_12:
  v21 = a1[4].m128_f32[3];
  v22 = *((float *)&v41 + 1) - a1[6].m128_f32[1];
  v23 = *((float *)&v41 + 2) - a1[6].m128_f32[0];
  v24 = *((float *)&v41 + 3) - a1[6].m128_f32[1];
  v25 = (float)(*(float *)&v41 - a1[6].m128_f32[0]) * v21;
  if ( *(_DWORD *)*v8 - 1 >= 0 )
    v15 = *(_DWORD *)*v8 - 1;
  a1[3].m128_i32[1] = v15;
  v42 = v23 * v21;
  v44 = v25;
  v43 = v24 * v21;
  v45 = v22 * v21;
  sub_1E5DCDCC850((__int64)&v44, (__int64)&v42, 0);
  v26 = (float *)qword_1E5DD3EA8C8;
  v27 = (float)(a1[7].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  *(float *)(qword_1E5DD3EA8C8 + 3660) = (float)(a1[7].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[914] = v27;
  v28 = (float)(a1[7].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3588] = (float)(a1[7].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3589] = v28;
  v29 = (float)(a1[8].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3591] = (float)(a1[8].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3590] = v29;
  v30 = (float)(a1[8].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3592] = (float)(a1[8].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3593] = v30;
  v31 = (float)(a1[9].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3594] = (float)(a1[9].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3595] = v31;
  v32 = (float)(a1[9].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3596] = (float)(a1[9].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3597] = v32;
  v33 = (float)(a1[10].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v26[3598] = (float)(a1[10].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v26[3599] = v33;
  v34 = a1[4].m128_f32[3];
  v35 = _mm_xor_ps((__m128)a1[4].m128_u32[0], (__m128)xmmword_1E5DD284080);
  v36 = *v8;
  v35.m128_f32[0] = v35.m128_f32[0] * v34;
  v37 = _mm_shuffle_ps(v35, v35, 225);
  v37.m128_f32[0] = (float)-a1[4].m128_f32[1] * v34;
  v38 = _mm_shuffle_ps(v37, v37, 198);
  v38.m128_f32[0] = (float)(*v2 - a1[4].m128_f32[0]) * v34;
  v39 = _mm_shuffle_ps(v38, v38, 39);
  v39.m128_f32[0] = (float)(v2[1] - a1[4].m128_f32[1]) * v34;
  a1[5] = _mm_shuffle_ps(v39, v39, 57);
  result = *((unsigned int *)v36 + 48);
  a1[6].m128_i32[3] = result;
  v36[48] = v36[48] * a1[4].m128_f32[3];
  return result;
}

