// RVA 0x21e700  size 1315 B  kind function
// class -
// symbol sub_1E5DCE1E700  category unknown
// body is Hex-Rays output, unmodified: 0021e700.c
// RVA 0x21E700  EA 0x1E5DCE1E700  size 1315
// name sub_1E5DCE1E700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1E700(unsigned __int8 *a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rdi
  unsigned __int8 *v5; // rbp
  __int64 v6; // rbx
  __m128 v8; // xmm12
  float v9; // xmm13_4
  _BYTE *v10; // rax
  float v11; // xmm11_4
  float v12; // xmm10_4
  char v13; // r15
  _DWORD *v14; // rsi
  int v15; // r14d
  int v16; // r8d
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  __m128 v20; // xmm7
  float v21; // xmm1_4
  __m128 v22; // xmm6
  char v23; // si
  __int64 v24; // rsi
  float v25; // xmm7_4
  float v26; // xmm0_4
  __int64 v27; // rdx
  float v28; // xmm4_4
  __int64 v29; // rax
  float v30; // xmm0_4
  float v31; // xmm8_4
  __m128 v32; // xmm0
  __m128 v33; // xmm0
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // [rsp+E8h] [rbp+10h] BYREF

  v36 = a2;
  v3 = qword_1E5DD3EA8C8;
  v5 = a1;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v6 = *(_QWORD *)(v3 + 16456);
  if ( *(_BYTE *)(v6 + 187) )
    return 0;
  v8 = (__m128)*(unsigned int *)(v6 + 260);
  v9 = *(float *)(v6 + 256);
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*a1 )
        break;
      v10 = a1 + 1;
      if ( *a1 == 35 && *v10 == 35 )
        break;
      ++a1;
    }
    while ( v10 != (_BYTE *)-1LL );
  }
  v11 = *(float *)(v3 + 15744);
  if ( v5 == a1 )
  {
    v12 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(*(_QWORD *)(v3 + 15736), (float *)&v36, v11, 3.4028235e38, -1.0, v5, (unsigned __int64)a1, nullptr);
    v11 = *((float *)&v36 + 1);
    v12 = (float)(int)(float)(*(float *)&v36 + 0.99998999);
  }
  v13 = sub_1E5DCE1DB90();
  if ( v13 )
  {
    v14 = (_DWORD *)(v3 + 19120);
    v15 = *(_DWORD *)(v3 + 18832) | 0x100;
    *(_DWORD *)(v3 + 18832) = v15;
    v16 = *(_DWORD *)(v3 + 19124);
    v17 = *(_DWORD *)(v3 + 19120);
    if ( v17 == v16 )
    {
      v18 = v17 + 1;
      if ( v16 )
        v19 = v16 + v16 / 2;
      else
        v19 = 8;
      if ( v19 > v18 )
        v18 = v19;
      sub_1E5DCDDFD30((int *)(v3 + 19120), v18);
    }
    *(_DWORD *)(*(_QWORD *)(v3 + 19128) + 4LL * (int)(*v14)++) = v15;
  }
  sub_1E5DCDD3A50(v5);
  if ( *(_DWORD *)(v6 + 436) )
  {
    v24 = qword_1E5DD3EA8C8;
    if ( a3 && *a3 )
    {
      sub_1E5DCDFF070(
        *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
        (float *)&v36,
        *(float *)(qword_1E5DD3EA8C8 + 15744),
        3.4028235e38,
        -1.0,
        a3,
        0,
        nullptr);
      v25 = (float)(int)(float)(*(float *)&v36 + 0.99998999);
    }
    else
    {
      v25 = 0.0;
    }
    v26 = sub_1E5DCE1DAC0(v6 + 364, 0.0, v12, v25, (float)(int)(float)(*(float *)(v3 + 15744) * 1.2));
    v27 = *(_QWORD *)(v24 + 16456);
    v28 = v26;
    if ( *(_QWORD *)(v27 + 424) || (v29 = 592, *(_QWORD *)(v24 + 19944)) )
      v29 = 544;
    v30 = *(float *)(v29 + v27) - *(float *)(v27 + 256);
    v36 = __PAIR64__(LODWORD(v11), LODWORD(v28));
    v31 = fmaxf(0.0, v30 - v28);
    v23 = sub_1E5DCE1D3C0(byte_1E5DD243C45, 0, 0xB800000u, (float *)&v36);
    if ( (*(_DWORD *)(v3 + 18880) & 0x200) != 0 )
    {
      v8.m128_f32[0] = v8.m128_f32[0] + 0.0;
      v32 = (__m128)COERCE_UNSIGNED_INT((float)*(unsigned __int16 *)(v6 + 376));
      v32.m128_f32[0] = v32.m128_f32[0] + v9;
      sub_1E5DCDC7DB0(_mm_unpacklo_ps(v32, v8).m128_i64[0], (const char *)v5, nullptr, 1);
      if ( v25 > 0.0 )
      {
        sub_1E5DCDC7920(1, (_OWORD *)(v3 + 14836));
        v33 = (__m128)COERCE_UNSIGNED_INT((float)*(unsigned __int16 *)(v6 + 378));
        v33.m128_f32[0] = (float)(v33.m128_f32[0] + v31) + v9;
        sub_1E5DCDC7DB0(_mm_unpacklo_ps(v33, v8).m128_i64[0], (const char *)a3, nullptr, 0);
        sub_1E5DCDC79E0(1);
      }
    }
  }
  else
  {
    v20 = (__m128)*(unsigned int *)(v6 + 312);
    v20.m128_f32[0] = v20.m128_f32[0] + *(float *)(v6 + 260);
    v21 = (float)(int)(float)(*(float *)(v3 + 14652) * 0.5) + *(float *)(v6 + 256);
    *(float *)(v6 + 256) = v21;
    v22 = (__m128)COERCE_UNSIGNED_INT((float)*(unsigned __int16 *)(v6 + 376));
    *(float *)&v36 = *(float *)(v3 + 14652) + *(float *)(v3 + 14652);
    v22.m128_f32[0] = v22.m128_f32[0] + v21;
    HIDWORD(v36) = *(_DWORD *)(v3 + 14656);
    sub_1E5DCDC7AC0(14, &v36);
    v36 = LODWORD(v12);
    v23 = sub_1E5DCE1D3C0(byte_1E5DD243C45, 0, 0xA800000u, (float *)&v36);
    sub_1E5DCDC7B50(1);
    if ( (*(_DWORD *)(v3 + 18880) & 0x200) != 0 )
      sub_1E5DCDC7DB0(_mm_unpacklo_ps(v22, v20).m128_i64[0], (const char *)v5, nullptr, 1);
    *(float *)(v6 + 256) = *(float *)(v6 + 256) - (float)(int)(float)(*(float *)(v3 + 14652) * 0.5);
  }
  v34 = qword_1E5DD3EA8C8;
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  if ( v13 )
  {
    v35 = *(int *)(v34 + 19120);
    *(_DWORD *)(v34 + 19120) = v35 - 1;
    *(_DWORD *)(v34 + 18832) = *(_DWORD *)(*(_QWORD *)(v34 + 19128) + 4 * v35 - 8);
  }
  return v23;
}

