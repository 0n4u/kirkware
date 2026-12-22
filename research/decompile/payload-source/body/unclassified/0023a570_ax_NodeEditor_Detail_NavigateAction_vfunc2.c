// RVA 0x23a570  size 985 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023a570.c
// RVA 0x23A570  EA 0x1E5DCE3A570  size 985
// name ax::NodeEditor::Detail::NavigateAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall ax::NodeEditor::Detail::NavigateAction::vfunc2(__int64 a1, _BYTE *a2)
{
  __int64 v5; // rbp
  __int64 v6; // rdi
  float v7; // xmm6_4
  __int64 v8; // rcx
  _BYTE *v9; // rax
  float *v10; // rax
  float v11; // xmm1_4
  __m128 v12; // xmm3
  float v13; // xmm2_4
  char v14; // r12
  unsigned int v15; // eax
  int v16; // r9d
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // r14
  float v22; // xmm2_4
  float v23; // xmm1_4
  float v24; // xmm1_4
  __int64 v25; // rax
  float v26; // xmm3_4
  float v27; // xmm5_4
  float v28; // xmm4_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm4_4
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // [rsp+20h] [rbp-68h]
  __int128 v36; // [rsp+30h] [rbp-58h] BYREF
  float v37; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  v5 = qword_1E5DD3EA8C8;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0.0;
  if ( !*(_BYTE *)(v6 + 117) || !*(_BYTE *)(v6 + 118) )
    goto LABEL_8;
  v8 = *(int *)(v6 + 92);
  v9 = (_BYTE *)(v6 + 118);
  if ( *(_BYTE *)(v8 + qword_1E5DD3EA8C8 + 3664) )
  {
    v9 = (_BYTE *)(v6 + 118);
    if ( *(float *)(qword_1E5DD3EA8C8 + 4 * v8 + 14528) >= 0.0 )
    {
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
      *(_BYTE *)(a1 + 16) = 1;
      v10 = sub_1E5DCDD4760(&v37, *(_DWORD *)(v6 + 92), -1.0);
      v11 = *(float *)(a1 + 20);
      v12 = (__m128)*(unsigned __int64 *)v10;
      *(_QWORD *)(a1 + 56) = v12.m128_u64[0];
      v13 = *(float *)(a1 + 52) - (float)(v11 * _mm_shuffle_ps(v12, v12, 85).m128_f32[0]);
      *(float *)(a1 + 40) = *(float *)(a1 + 48) - (float)(v11 * *(float *)(a1 + 56));
      *(float *)(a1 + 44) = v13;
LABEL_8:
      v9 = (_BYTE *)(v6 + 118);
    }
  }
  if ( !*(_BYTE *)(v6 + 117) || !*v9 || !sub_1E5DCDD4290(0x227u, 0, 1) || !*(_BYTE *)(v6 + 120) )
    goto LABEL_32;
  v14 = *(_BYTE *)(v5 + 3685);
  if ( *(_QWORD *)(v6 + 696) == *(_QWORD *)(v6 + 704) )
  {
    if ( *(_QWORD *)a2 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 112LL))(*(_QWORD *)a2);
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 40);
      else
        v19 = *(_QWORD *)a2;
    }
    else
    {
      if ( !a2[128] )
        goto LABEL_30;
      v20 = *(_QWORD *)(v6 + 624);
      v21 = *(_QWORD *)(v6 + 632);
      if ( v20 == v21 )
        goto LABEL_30;
      while ( 1 )
      {
        v19 = *(_QWORD *)(v20 + 8);
        if ( *(_BYTE *)(v19 + 16) )
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v19 + 96LL))(*(_QWORD *)(v20 + 8), &v36);
          v22 = *(float *)(v5 + 3656);
          if ( v22 >= *(float *)&v36 )
          {
            v23 = *(float *)(v5 + 3660);
            if ( v23 >= *((float *)&v36 + 1) && *((float *)&v36 + 2) > v22 && *((float *)&v36 + 3) > v23 )
              break;
          }
        }
        v20 += 16;
        if ( v20 == v21 )
          goto LABEL_30;
      }
      if ( !v19 || *(_DWORD *)(v19 + 32) != 1 )
        goto LABEL_30;
    }
    if ( v19 && (*(_DWORD *)(a1 + 160) != 3 || *(_QWORD *)(a1 + 176) != v19 || v14) )
    {
      *(_QWORD *)(a1 + 176) = v19;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 96LL))(v19, &v36);
      sub_1E5DCE3AFE0(a1, (unsigned int)&v36, v14 != 0 ? 2 : 0, v34, 3);
      goto LABEL_32;
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 160) == 2 && *(_QWORD *)(a1 + 168) == *(_QWORD *)(v6 + 744) && !v14 )
  {
LABEL_30:
    v15 = (unsigned int)sub_1E5DCE2F210(*(_QWORD *)(a1 + 8), (float *)&v36);
    v17 = 2;
    v35 = 4;
    goto LABEL_31;
  }
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(v6 + 744);
  v15 = (unsigned int)sub_1E5DCE2F130(v6, (float *)&v36);
  v17 = v14 != 0 ? 2 : 0;
  v35 = 2;
LABEL_31:
  sub_1E5DCE3AFE0(a1, v15, v17, v16, v35);
LABEL_32:
  v24 = *(float *)(a1 + 20);
  v25 = *(_QWORD *)(a1 + 64);
  v26 = -*(float *)(a1 + 40);
  v27 = -*(float *)(a1 + 44);
  if ( v24 != 0.0 )
    v7 = 1.0 / v24;
  v28 = *(float *)(v25 + 12) - v26;
  v29 = (float)-v26 * v7;
  v30 = *(float *)(a1 + 24);
  v31 = (float)(*(float *)(v25 + 16) - v27) * v7;
  v32 = v28 * v7;
  *((float *)&v36 + 3) = v31;
  *(float *)&v36 = v29;
  *((float *)&v36 + 1) = (float)-v27 * v7;
  *((float *)&v36 + 2) = v32;
  if ( v30 != v29
    || *(float *)(a1 + 28) != (float)((float)-v27 * v7)
    || *(float *)(a1 + 32) != v32
    || *(float *)(a1 + 36) != v31 )
  {
    v33 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(a1 + 24) = v36;
    *(_DWORD *)(v33 + 2092) |= 1u;
    *(_BYTE *)(v33 + 2088) = 1;
  }
  return (unsigned __int8)sub_1E5DCE3AAB0(a1) || *(_BYTE *)(a1 + 16) != 0;
}

