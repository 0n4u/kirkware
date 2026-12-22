// RVA 0x23c0c0  size 1060 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DragAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023c0c0.c
// RVA 0x23C0C0  EA 0x1E5DCE3C0C0  size 1060
// name ax::NodeEditor::Detail::DragAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::DragAction::vfunc3(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  _QWORD *i; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  float v16; // xmm14_4
  float v17; // xmm8_4
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  float v21; // xmm1_4
  __int64 v22; // rdi
  float v23; // xmm5_4
  float v24; // xmm2_4
  float v25; // xmm3_4
  __int64 v26; // r14
  __int64 v27; // rbx
  float v28; // xmm12_4
  float v29; // xmm13_4
  char v30; // si
  float v31; // xmm0_4
  unsigned __int32 v32; // xmm10_4
  float v33; // xmm15_4
  float v34; // xmm8_4
  float v35; // xmm9_4
  float v36; // xmm7_4
  float v37; // xmm6_4
  __int64 v38; // rdx
  __int64 v39; // rcx
  float v40; // xmm0_4
  float v41; // xmm7_4
  float v42; // xmm6_4
  float v43; // xmm6_4
  __int64 v44; // rdx
  __int64 v45; // rcx
  float v46; // xmm0_4
  _QWORD *v47; // rdi
  _QWORD *j; // rbx
  float v49; // [rsp+20h] [rbp-D8h] BYREF
  float v50; // [rsp+24h] [rbp-D4h]
  float v51; // [rsp+100h] [rbp+8h]
  float v52; // [rsp+110h] [rbp+18h]
  float v53; // [rsp+118h] [rbp+20h] BYREF
  float v54; // [rsp+11Ch] [rbp+24h]

  if ( *(_BYTE *)(a1 + 17) )
  {
    *(_BYTE *)(a1 + 17) = 0;
    v4 = *(_QWORD **)(a1 + 40);
    for ( i = *(_QWORD **)(a1 + 32); i != v4; ++i )
    {
      v6 = *i;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 48LL))(*i) )
      {
        v7 = *(_QWORD *)(a1 + 8);
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 104LL))(v6);
        *(_DWORD *)(v7 + 2092) |= 0x42u;
        *(_BYTE *)(v7 + 2088) = 1;
        if ( v8 )
        {
          v9 = *(_QWORD *)(v8 + 24);
          v10 = *(_QWORD *)(v7 + 2096);
          v11 = *(_QWORD *)(v7 + 2104);
          if ( v10 == v11 )
          {
LABEL_8:
            v10 = 0;
          }
          else
          {
            while ( *(_QWORD *)v10 != v9 )
            {
              v10 += 40;
              if ( v10 == v11 )
                goto LABEL_8;
            }
          }
          *(_DWORD *)(v10 + 36) |= 0x42u;
          *(_BYTE *)(v10 + 34) = 1;
        }
      }
    }
    v12 = *(_QWORD *)(a1 + 32);
    if ( (*(_QWORD *)(a1 + 40) - v12) >> 3 )
      *(_QWORD *)(a1 + 40) = v12;
    *(_QWORD *)(a1 + 24) = 0;
  }
  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  v14 = *(_QWORD *)(a1 + 24);
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 == v14 )
  {
    v16 = 0.0;
    sub_1E5DCDD4760(&v53, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL), 0.0);
    (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v14 + 56LL))(v14, &v49);
    v17 = 0.0;
    v51 = 0.0;
    v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 104LL))(*(_QWORD *)(a1 + 24));
    v21 = v54;
    v22 = v18;
    v23 = v53;
    v24 = v50;
    v25 = v49;
    v26 = qword_1E5DD3EA8C8;
    if ( v18 )
    {
      v27 = *(_QWORD *)(v18 + 64);
      v28 = 3.4028235e38;
      v29 = 3.4028235e38;
      if ( v27 )
      {
        v30 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3686);
        v31 = v50 + v54;
        v32 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
        v52 = v50 + v54;
        v33 = v49 + v53;
        do
        {
          v34 = (float)((float)(*(float *)(v27 + 72) + *(float *)(v27 + 64)) * 0.5) - *(float *)(v22 + 36);
          v35 = (float)((float)(*(float *)(v27 + 76) + *(float *)(v27 + 68)) * 0.5) - *(float *)(v22 + 40);
          v36 = v33 + v34;
          v37 = v31 + v35;
          if ( !v30 )
          {
            v36 = v36 - sub_1E5DD167440(v20, v19);
            v40 = sub_1E5DD167440(v39, v38);
            v24 = v50;
            v37 = v37 - v40;
            v25 = v49;
          }
          v41 = (float)(v36 - v25) - v34;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(v29, 3.4028235e38)) & v32) > COERCE_FLOAT(LODWORD(v41) & v32) )
          {
            v29 = v41;
            v16 = v34;
          }
          v42 = (float)(v37 - v24) - v35;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(v28, 3.4028235e38)) & v32) <= COERCE_FLOAT(LODWORD(v42) & v32) )
          {
            v17 = v51;
          }
          else
          {
            v51 = v35;
            v28 = v42;
            v17 = v35;
          }
          v27 = *(_QWORD *)(v27 + 80);
          v31 = v52;
        }
        while ( v27 );
        v21 = v54;
        v23 = v53;
      }
    }
    if ( !*(_BYTE *)(v26 + 3686) )
    {
      v43 = (float)((float)(v25 + v23) + v16) - sub_1E5DD167440(v20, v19);
      v53 = (float)(v43 - v49) - v16;
      v46 = sub_1E5DD167440(v45, v44);
      v54 = (float)((float)((float)((float)(v24 + v21) + v17) - v46) - v50) - v17;
    }
    v47 = *(_QWORD **)(a1 + 40);
    for ( j = *(_QWORD **)(a1 + 32); j != v47; ++j )
      (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)*j + 40LL))(*j, &v53);
    return *(_BYTE *)(a1 + 16);
  }
  if ( v15 )
    return *(_BYTE *)(a1 + 16);
  *(_WORD *)(a1 + 16) = 256;
  return 1;
}

