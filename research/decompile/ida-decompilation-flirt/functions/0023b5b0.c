// RVA 0x23B5B0  EA 0x1E5DCE3B5B0  size 1226
// name sub_1E5DCE3B5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE3B5B0(__int64 a1, __int64 a2)
{
  float **v2; // rax
  float *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  float *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  float *v16; // rdi
  float *v17; // rax
  float *v18; // rax
  __int64 v19; // rcx
  float v20; // xmm7_4
  double v21; // xmm11_8
  double v22; // xmm9_8
  float *v23; // rax
  float v24; // xmm1_4
  float v25; // xmm6_4
  float v26; // xmm1_4
  float *v27; // rsi
  float *v28; // rbp
  char v29; // r14
  float v30; // xmm10_4
  float v31; // xmm6_4
  float v32; // xmm7_4
  double v33; // xmm1_8
  float v34; // xmm8_4
  float *v35; // r15
  float *v36; // r12
  float v37; // xmm9_4
  double v38; // xmm1_8
  float v39; // xmm6_4
  float v40; // xmm5_4
  float v41; // xmm4_4
  float v42; // xmm3_4
  float v43; // xmm2_4
  float *v44; // rax
  __m128 v45; // [rsp+20h] [rbp-98h]
  float v46; // [rsp+C0h] [rbp+8h] BYREF

  v2 = (float **)(a1 + 24);
  if ( *(_BYTE *)(a1 + 17) )
  {
    *(_BYTE *)(a1 + 17) = 0;
    v5 = *v2;
    if ( (*v2)[9] != *(float *)(a1 + 32)
      || v5[10] != *(float *)(a1 + 36)
      || v5[28] != *(float *)(a1 + 48)
      || v5[29] != *(float *)(a1 + 52) )
    {
      v6 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v6 + 2092) |= 0x42u;
      *(_BYTE *)(v6 + 2088) = 1;
      if ( v5 )
      {
        v7 = *((_QWORD *)v5 + 3);
        v8 = *(_QWORD *)(v6 + 2104);
        v9 = *(_QWORD *)(v6 + 2096);
        if ( v9 == v8 )
        {
LABEL_10:
          v9 = 0;
        }
        else
        {
          while ( *(_QWORD *)v9 != v7 )
          {
            v9 += 40;
            if ( v9 == v8 )
              goto LABEL_10;
          }
        }
        *(_DWORD *)(v9 + 36) |= 0x42u;
        *(_BYTE *)(v9 + 34) = 1;
        v2 = (float **)(a1 + 24);
      }
    }
    v10 = *v2;
    if ( (float)((*v2)[11] - (*v2)[9]) != (float)(*(float *)(a1 + 40) - *(float *)(a1 + 32))
      || (float)((*v2)[12] - (*v2)[10]) != (float)(*(float *)(a1 + 44) - *(float *)(a1 + 36))
      || (float)(v10[30] - v10[28]) != (float)(*(float *)(a1 + 56) - *(float *)(a1 + 48))
      || (float)(v10[31] - v10[29]) != (float)(*(float *)(a1 + 60) - *(float *)(a1 + 52)) )
    {
      v11 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v11 + 2092) |= 0x44u;
      *(_BYTE *)(v11 + 2088) = 1;
      if ( v10 )
      {
        v12 = *((_QWORD *)v10 + 3);
        v13 = *(_QWORD *)(v11 + 2104);
        v14 = *(_QWORD *)(v11 + 2096);
        if ( v14 == v13 )
        {
LABEL_20:
          v14 = 0;
        }
        else
        {
          while ( *(_QWORD *)v14 != v12 )
          {
            v14 += 40;
            if ( v14 == v13 )
              goto LABEL_20;
          }
        }
        *(_DWORD *)(v14 + 36) |= 0x44u;
        *(_BYTE *)(v14 + 34) = 1;
        v2 = (float **)(a1 + 24);
      }
    }
    *v2 = nullptr;
  }
  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  v16 = *v2;
  v17 = *(float **)(a2 + 40);
  if ( v17 == v16 )
  {
    v18 = sub_1E5DCDD4760(&v46, 0, 0.0);
    v20 = *(float *)(a1 + 72);
    *(_QWORD *)&v21 = *(unsigned int *)v18;
    *(_QWORD *)&v22 = *((unsigned int *)v18 + 1);
    v23 = v16;
    *(_DWORD *)(a1 + 80) = LODWORD(v21);
    *(_DWORD *)(a1 + 84) = LODWORD(v22);
    if ( v20 == 0.0 )
    {
      v24 = v16[11] - v16[9];
      if ( *(float *)(a1 + 64) != v24 )
      {
        v23 = *(float **)(a1 + 24);
        v20 = v16[11] - v16[9];
        *(float *)(a1 + 72) = v24;
      }
    }
    v25 = *(float *)(a1 + 76);
    if ( v25 == 0.0 )
    {
      v26 = v16[12] - v16[10];
      if ( *(float *)(a1 + 68) != v26 )
      {
        *(float *)(a1 + 76) = v26;
        v25 = v26;
        v16 = v23;
      }
    }
    v27 = (float *)(a1 + 32);
    v28 = (float *)(a1 + 48);
    v29 = *(_BYTE *)(a1 + 88);
    v45 = *(__m128 *)(a1 + 32);
    v30 = _mm_shuffle_ps(v45, v45, 255).m128_f32[0];
    v31 = fmaxf(
            v25,
            (float)(*(float *)(a1 + 44) - *(float *)(a1 + 36)) - (float)(*(float *)(a1 + 60) - *(float *)(a1 + 52)));
    v32 = fmaxf(
            v20,
            (float)(*(float *)(a1 + 40) - *(float *)(a1 + 32)) - (float)(*(float *)(a1 + 56) - *(float *)(a1 + 48)));
    if ( (v29 & 1) != 0 )
    {
      HIDWORD(v33) = HIDWORD(v22);
      *(float *)&v33 = *(float *)&v22 + v45.m128_f32[1];
      v34 = fminf(v30 - v31, sub_1E5DCE2F2D0(v19, v33).m128_f32[0]);
    }
    else
    {
      LODWORD(v34) = HIDWORD(*(_QWORD *)(a1 + 32));
    }
    v35 = (float *)(a1 + 32);
    v36 = (float *)(a1 + 48);
    if ( (v29 & 2) != 0 )
    {
      *(float *)&v22 = *(float *)&v22 + v30;
      v35 = (float *)(a1 + 32);
      v36 = (float *)(a1 + 48);
      v30 = fmaxf(v31 + v34, sub_1E5DCE2F2D0(v19, v22).m128_f32[0]);
    }
    v37 = v45.m128_f32[2];
    if ( (v29 & 4) != 0 )
    {
      HIDWORD(v38) = HIDWORD(v21);
      *(float *)&v38 = *(float *)&v21 + v45.m128_f32[0];
      v39 = fminf(v45.m128_f32[2] - v32, sub_1E5DCE2F2D0(v19, v38).m128_f32[0]);
      v27 = v35;
      v28 = v36;
    }
    else
    {
      v39 = v45.m128_f32[0];
    }
    if ( (v29 & 8) != 0 )
    {
      *(float *)&v21 = *(float *)&v21 + v45.m128_f32[2];
      v37 = fmaxf(v32 + v39, sub_1E5DCE2F2D0(v19, v21).m128_f32[0]);
    }
    v40 = (float)(int)v39;
    v41 = (float)(int)v34;
    v42 = (float)(int)v37;
    v43 = (float)(int)v30;
    *(float *)(a1 + 64) = v42 - v40;
    *(float *)(a1 + 68) = v43 - v41;
    v16[9] = v40;
    v16[10] = v41;
    v16[11] = v42;
    v16[12] = v43;
    v44 = *(float **)(a1 + 24);
    v44[28] = v40;
    v44[29] = v41;
    v44[30] = v42;
    v44[31] = v43;
    *(float *)(*(_QWORD *)(a1 + 24) + 112LL) = *(float *)(*(_QWORD *)(a1 + 24) + 112LL) - (float)(*v27 - *v28);
    *(float *)(*(_QWORD *)(a1 + 24) + 116LL) = *(float *)(*(_QWORD *)(a1 + 24) + 116LL)
                                             - (float)(*(float *)(a1 + 36) - *(float *)(a1 + 52));
    *(float *)(*(_QWORD *)(a1 + 24) + 120LL) = *(float *)(*(_QWORD *)(a1 + 24) + 120LL)
                                             - (float)(*(float *)(a1 + 40) - *(float *)(a1 + 56));
    *(float *)(*(_QWORD *)(a1 + 24) + 124LL) = *(float *)(*(_QWORD *)(a1 + 24) + 124LL)
                                             - (float)(*(float *)(a1 + 44) - *(float *)(a1 + 60));
    return *(_BYTE *)(a1 + 16);
  }
  if ( v17 )
    return *(_BYTE *)(a1 + 16);
  *(_WORD *)(a1 + 16) = 256;
  return 1;
}

