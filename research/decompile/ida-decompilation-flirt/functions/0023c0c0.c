// RVA 0x23C0C0  EA 0x1E5DCE3C0C0  size 1060
// name sub_1E5DCE3C0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE3C0C0(__int64 a1, __int64 a2)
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
  float v19; // xmm1_4
  __int64 v20; // rdi
  float v21; // xmm5_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  __int64 v24; // r14
  __int64 v25; // rbx
  float v26; // xmm12_4
  float v27; // xmm13_4
  char v28; // si
  float v29; // xmm0_4
  unsigned __int32 v30; // xmm10_4
  float v31; // xmm15_4
  float v32; // xmm8_4
  float v33; // xmm9_4
  float v34; // xmm7_4
  float v35; // xmm6_4
  float v36; // xmm0_4
  float v37; // xmm7_4
  float v38; // xmm6_4
  _QWORD *v39; // rdi
  _QWORD *j; // rbx
  float v41; // [rsp+20h] [rbp-D8h] BYREF
  float v42; // [rsp+24h] [rbp-D4h]
  float v43; // [rsp+100h] [rbp+8h]
  float v44; // [rsp+110h] [rbp+18h]
  float v45; // [rsp+118h] [rbp+20h] BYREF
  float v46; // [rsp+11Ch] [rbp+24h]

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
    sub_1E5DCDD4760(&v45, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL), 0.0);
    (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v14 + 56LL))(v14, &v41);
    v17 = 0.0;
    v43 = 0.0;
    v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 104LL))(*(_QWORD *)(a1 + 24));
    v19 = v46;
    v20 = v18;
    v21 = v45;
    v22 = v42;
    v23 = v41;
    v24 = qword_1E5DD3EA8C8;
    if ( v18 )
    {
      v25 = *(_QWORD *)(v18 + 64);
      v26 = 3.4028235e38;
      v27 = 3.4028235e38;
      if ( v25 )
      {
        v28 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3686);
        v29 = v42 + v46;
        v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
        v44 = v42 + v46;
        v31 = v41 + v45;
        do
        {
          v32 = (float)((float)(*(float *)(v25 + 72) + *(float *)(v25 + 64)) * 0.5) - *(float *)(v20 + 36);
          v33 = (float)((float)(*(float *)(v25 + 76) + *(float *)(v25 + 68)) * 0.5) - *(float *)(v20 + 40);
          v34 = v31 + v32;
          v35 = v29 + v33;
          if ( !v28 )
          {
            v34 = v34 - fmodf(v34, 16.0);
            v36 = fmodf(v35, 16.0);
            v22 = v42;
            v35 = v35 - v36;
            v23 = v41;
          }
          v37 = (float)(v34 - v23) - v32;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(v27, 3.4028235e38)) & v30) > COERCE_FLOAT(LODWORD(v37) & v30) )
          {
            v27 = v37;
            v16 = v32;
          }
          v38 = (float)(v35 - v22) - v33;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(v26, 3.4028235e38)) & v30) <= COERCE_FLOAT(LODWORD(v38) & v30) )
          {
            v17 = v43;
          }
          else
          {
            v43 = v33;
            v26 = v38;
            v17 = v33;
          }
          v25 = *(_QWORD *)(v25 + 80);
          v29 = v44;
        }
        while ( v25 );
        v19 = v46;
        v21 = v45;
      }
    }
    if ( !*(_BYTE *)(v24 + 3686) )
    {
      v45 = (float)((float)((float)((float)(v23 + v21) + v16) - fmodf((float)(v23 + v21) + v16, 16.0)) - v41) - v16;
      v46 = (float)((float)((float)((float)(v22 + v19) + v17) - fmodf((float)(v22 + v19) + v17, 16.0)) - v42) - v17;
    }
    v39 = *(_QWORD **)(a1 + 40);
    for ( j = *(_QWORD **)(a1 + 32); j != v39; ++j )
      (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)*j + 40LL))(*j, &v45);
    return *(_BYTE *)(a1 + 16);
  }
  if ( v15 )
    return *(_BYTE *)(a1 + 16);
  *(_WORD *)(a1 + 16) = 256;
  return 1;
}

