// RVA 0x23b5b0  size 1226 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SizeAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023b5b0.c
// RVA 0x23B5B0  EA 0x1E5DCE3B5B0  size 1226
// name ax::NodeEditor::Detail::SizeAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::SizeAction::vfunc3(__int64 a1, __int64 a2)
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  float v21; // xmm7_4
  int v22; // xmm11_4
  int v23; // xmm9_4
  float *v24; // rax
  float v25; // xmm1_4
  float v26; // xmm6_4
  float v27; // xmm1_4
  float *v28; // rsi
  float *v29; // rbp
  char v30; // r14
  float v31; // xmm10_4
  float v32; // xmm6_4
  float v33; // xmm7_4
  float v34; // xmm8_4
  float *v35; // r15
  float *v36; // r12
  float v37; // xmm9_4
  float v38; // xmm6_4
  float v39; // xmm5_4
  float v40; // xmm4_4
  float v41; // xmm3_4
  float v42; // xmm2_4
  float *v43; // rax
  __m128 v44; // [rsp+20h] [rbp-98h]
  float v45; // [rsp+C0h] [rbp+8h] BYREF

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
    v18 = sub_1E5DCDD4760(&v45, 0, 0.0);
    v21 = *(float *)(a1 + 72);
    v22 = *(_DWORD *)v18;
    v23 = *((_DWORD *)v18 + 1);
    v24 = v16;
    *(_DWORD *)(a1 + 80) = v22;
    *(_DWORD *)(a1 + 84) = v23;
    if ( v21 == 0.0 )
    {
      v25 = v16[11] - v16[9];
      if ( *(float *)(a1 + 64) != v25 )
      {
        v24 = *(float **)(a1 + 24);
        v21 = v16[11] - v16[9];
        *(float *)(a1 + 72) = v25;
      }
    }
    v26 = *(float *)(a1 + 76);
    if ( v26 == 0.0 )
    {
      v27 = v16[12] - v16[10];
      if ( *(float *)(a1 + 68) != v27 )
      {
        *(float *)(a1 + 76) = v27;
        v26 = v27;
        v16 = v24;
      }
    }
    v28 = (float *)(a1 + 32);
    v29 = (float *)(a1 + 48);
    v30 = *(_BYTE *)(a1 + 88);
    v44 = *(__m128 *)(a1 + 32);
    v31 = _mm_shuffle_ps(v44, v44, 255).m128_f32[0];
    v32 = fmaxf(
            v26,
            (float)(*(float *)(a1 + 44) - *(float *)(a1 + 36)) - (float)(*(float *)(a1 + 60) - *(float *)(a1 + 52)));
    v33 = fmaxf(
            v21,
            (float)(*(float *)(a1 + 40) - *(float *)(a1 + 32)) - (float)(*(float *)(a1 + 56) - *(float *)(a1 + 48)));
    if ( (v30 & 1) != 0 )
      v34 = fminf(v31 - v32, sub_1E5DCE2F2D0(v20, v19).m128_f32[0]);
    else
      LODWORD(v34) = HIDWORD(*(_QWORD *)(a1 + 32));
    v35 = (float *)(a1 + 32);
    v36 = (float *)(a1 + 48);
    if ( (v30 & 2) != 0 )
    {
      v35 = (float *)(a1 + 32);
      v36 = (float *)(a1 + 48);
      v31 = fmaxf(v32 + v34, sub_1E5DCE2F2D0(v20, v19).m128_f32[0]);
    }
    v37 = v44.m128_f32[2];
    if ( (v30 & 4) != 0 )
    {
      v38 = fminf(v44.m128_f32[2] - v33, sub_1E5DCE2F2D0(v20, v19).m128_f32[0]);
      v28 = v35;
      v29 = v36;
    }
    else
    {
      v38 = v44.m128_f32[0];
    }
    if ( (v30 & 8) != 0 )
      v37 = fmaxf(v33 + v38, sub_1E5DCE2F2D0(v20, v19).m128_f32[0]);
    v39 = (float)(int)v38;
    v40 = (float)(int)v34;
    v41 = (float)(int)v37;
    v42 = (float)(int)v31;
    *(float *)(a1 + 64) = v41 - v39;
    *(float *)(a1 + 68) = v42 - v40;
    v16[9] = v39;
    v16[10] = v40;
    v16[11] = v41;
    v16[12] = v42;
    v43 = *(float **)(a1 + 24);
    v43[28] = v39;
    v43[29] = v40;
    v43[30] = v41;
    v43[31] = v42;
    *(float *)(*(_QWORD *)(a1 + 24) + 112LL) = *(float *)(*(_QWORD *)(a1 + 24) + 112LL) - (float)(*v28 - *v29);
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

