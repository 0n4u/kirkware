// RVA 0x227770  EA 0x1E5DCE27770  size 994
// name sub_1E5DCE27770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE27770(__m128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  float *v5; // rbp
  float v7; // xmm0_4
  float v8; // xmm1_4
  __int64 v9; // rbx
  __int64 v10; // rax
  float **v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // xmm0_4
  int v15; // xmm1_4
  int v16; // xmm2_4
  unsigned __int64 v17; // rbx
  int v18; // r15d
  __int32 v19; // eax
  int v20; // edx
  float **v21; // rax
  float *v22; // rcx
  __int64 v23; // rdx
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  float v28; // xmm5_4
  float *v29; // rax
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm0_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  __m128 v38; // xmm5
  float *v39; // rcx
  __m128 v40; // xmm5
  __m128 v41; // xmm5
  __m128 v42; // xmm5
  __int64 result; // rax
  __int128 v44; // [rsp+20h] [rbp-38h]
  float v45; // [rsp+60h] [rbp+8h] BYREF
  float v46; // [rsp+64h] [rbp+Ch]
  float v47; // [rsp+68h] [rbp+10h] BYREF
  float v48; // [rsp+6Ch] [rbp+14h]

  v4 = qword_1E5DD3EA8C8;
  v5 = &a1->m128_f32[3];
  v7 = a1->m128_f32[1] + a1->m128_f32[3];
  LOBYTE(a4) = 1;
  v8 = a1->m128_f32[2] + a1[1].m128_f32[0];
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = *(_QWORD *)(v4 + 16456);
  v45 = v7;
  v46 = v8;
  sub_1E5DCDF7650(*(_QWORD *)(v9 + 664), &a1->m128_f32[1], &v45, a4);
  v10 = *(_QWORD *)(v9 + 664);
  v11 = (float **)&a1[2].m128_u64[1];
  v12 = *(int *)(v10 + 88);
  v13 = *(_QWORD *)(v10 + 96);
  v12 *= 2;
  v14 = *(_DWORD *)(v13 + 8 * v12 - 12);
  v15 = *(_DWORD *)(v13 + 8 * v12 - 8);
  v16 = *(_DWORD *)(v13 + 8 * v12 - 4);
  *(_DWORD *)(v9 + 568) = *(_DWORD *)(v13 + 8 * v12 - 16);
  *(_DWORD *)(v9 + 572) = v14;
  *(_DWORD *)(v9 + 576) = v15;
  *(_DWORD *)(v9 + 580) = v16;
  v44 = *(_OWORD *)(*(_QWORD *)(a1[2].m128_u64[1] + 96) + 16LL * *(int *)(a1[2].m128_u64[1] + 88) - 16);
  sub_1E5DCDCC8E0();
  v17 = a1[2].m128_u64[1];
  v18 = 0;
  v19 = 0;
  if ( *(int *)v17 >= 0 )
    v19 = *(_DWORD *)a1[2].m128_u64[1];
  a1[3].m128_i32[2] = v19;
  a1[3].m128_i32[3] = *(_DWORD *)(v17 + 52) + *(_DWORD *)(v17 + 160);
  if ( *(_DWORD *)v17 )
  {
    v20 = *(_DWORD *)v17 - 1;
    if ( *(_DWORD *)(56LL * v20 + *(_QWORD *)(v17 + 8) + 32) )
      goto LABEL_9;
    v21 = (float **)&a1[2].m128_u64[1];
    v22 = &a1->m128_f32[3];
  }
  else
  {
    v20 = -1;
    v21 = (float **)&a1[2].m128_u64[1];
    v22 = v5;
  }
  if ( *(int *)(v17 + 172) <= 1 )
    goto LABEL_12;
  v11 = v21;
  v5 = v22;
LABEL_9:
  v23 = *(_QWORD *)(v17 + 8) + 56LL * v20;
  if ( *(_DWORD *)(v23 + 32) )
  {
    sub_1E5DCDF7390((int *)v17);
    v23 = *(_QWORD *)(v17 + 8) + 56LL * (*(_DWORD *)v17 - 1);
  }
  *(_QWORD *)(v23 + 40) = -2;
  *(_QWORD *)(v23 + 48) = 0;
  sub_1E5DCDF7390((int *)v17);
LABEL_12:
  v24 = a1[4].m128_f32[3];
  v25 = *((float *)&v44 + 1) - a1[6].m128_f32[1];
  v26 = *((float *)&v44 + 2) - a1[6].m128_f32[0];
  v27 = *((float *)&v44 + 3) - a1[6].m128_f32[1];
  v28 = (float)(*(float *)&v44 - a1[6].m128_f32[0]) * v24;
  if ( *(_DWORD *)*v11 - 1 >= 0 )
    v18 = *(_DWORD *)*v11 - 1;
  a1[3].m128_i32[1] = v18;
  v45 = v26 * v24;
  v47 = v28;
  v46 = v27 * v24;
  v48 = v25 * v24;
  sub_1E5DCDCC850((__int64)&v47, (__int64)&v45, 0);
  v29 = (float *)qword_1E5DD3EA8C8;
  v30 = (float)(a1[7].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  *(float *)(qword_1E5DD3EA8C8 + 3660) = (float)(a1[7].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[914] = v30;
  v31 = (float)(a1[7].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3588] = (float)(a1[7].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3589] = v31;
  v32 = (float)(a1[8].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3591] = (float)(a1[8].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3590] = v32;
  v33 = (float)(a1[8].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3592] = (float)(a1[8].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3593] = v33;
  v34 = (float)(a1[9].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3594] = (float)(a1[9].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3595] = v34;
  v35 = (float)(a1[9].m128_f32[3] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3596] = (float)(a1[9].m128_f32[2] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3597] = v35;
  v36 = (float)(a1[10].m128_f32[1] - a1[6].m128_f32[1]) * a1[4].m128_f32[3];
  v29[3598] = (float)(a1[10].m128_f32[0] - a1[6].m128_f32[0]) * a1[4].m128_f32[3];
  v29[3599] = v36;
  v37 = a1[4].m128_f32[3];
  v38 = _mm_xor_ps((__m128)a1[4].m128_u32[0], (__m128)xmmword_1E5DD284080);
  v39 = *v11;
  v38.m128_f32[0] = v38.m128_f32[0] * v37;
  v40 = _mm_shuffle_ps(v38, v38, 225);
  v40.m128_f32[0] = (float)-a1[4].m128_f32[1] * v37;
  v41 = _mm_shuffle_ps(v40, v40, 198);
  v41.m128_f32[0] = (float)(*v5 - a1[4].m128_f32[0]) * v37;
  v42 = _mm_shuffle_ps(v41, v41, 39);
  v42.m128_f32[0] = (float)(v5[1] - a1[4].m128_f32[1]) * v37;
  a1[5] = _mm_shuffle_ps(v42, v42, 57);
  result = *((unsigned int *)v39 + 48);
  a1[6].m128_i32[3] = result;
  v39[48] = v39[48] * a1[4].m128_f32[3];
  return result;
}

