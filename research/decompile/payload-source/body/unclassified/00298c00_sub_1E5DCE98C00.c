// RVA 0x298c00  size 1788 B  kind function
// class -
// symbol sub_1E5DCE98C00  category unclassified
// body is Hex-Rays output, unmodified: 00298c00.c
// RVA 0x298C00  EA 0x1E5DCE98C00  size 1788
// name sub_1E5DCE98C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE98C00(__int64 a1)
{
  size_t *v1; // rdi
  const void **v2; // rdx
  __int64 v3; // rcx
  size_t v4; // r15
  size_t v5; // r12
  _BYTE *v6; // r13
  size_t v7; // r14
  unsigned __int64 v8; // rbx
  __int128 *v9; // rsi
  unsigned __int8 *v10; // rdx
  __int64 v11; // rbx
  int v12; // esi
  __int64 v13; // r13
  float v14; // xmm9_4
  float v15; // xmm8_4
  float v16; // xmm7_4
  unsigned __int8 *v17; // r15
  unsigned __int8 *v18; // r8
  __int64 v19; // rbx
  unsigned __int8 *v20; // rcx
  _BYTE *v21; // rax
  float v22; // xmm6_4
  unsigned __int8 *v23; // r8
  unsigned __int8 *v24; // rcx
  _BYTE *v25; // rax
  float v26; // xmm0_4
  float v27; // xmm9_4
  float v28; // xmm6_4
  float v29; // xmm7_4
  size_t *v30; // rbx
  _BYTE *v31; // rax
  __int64 v32; // r14
  int v33; // eax
  unsigned __int8 *v34; // r8
  int v35; // r12d
  unsigned __int8 *v36; // rcx
  _BYTE *v37; // rax
  float v38; // xmm1_4
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int8 *v42; // rbx
  _BYTE *v43; // rax
  unsigned __int8 *v44; // rdi
  __int64 result; // rax
  unsigned __int8 *v46; // r8
  int v47; // r12d
  unsigned __int8 *v48; // rcx
  float v49; // xmm0_4
  float v50; // xmm9_4
  unsigned __int8 *v51; // rcx
  float v52; // xmm0_4
  __int64 v53; // rcx
  void *v54; // rcx
  float v55; // [rsp+58h] [rbp-79h] BYREF
  float v56; // [rsp+5Ch] [rbp-75h]
  float v57; // [rsp+60h] [rbp-71h]
  float v58; // [rsp+64h] [rbp-6Dh]
  __m128 v59; // [rsp+68h] [rbp-69h] BYREF
  __int128 v60; // [rsp+78h] [rbp-59h] BYREF
  __int128 v61; // [rsp+88h] [rbp-49h]
  const void *v62; // [rsp+138h] [rbp+67h] BYREF
  __int64 v63; // [rsp+140h] [rbp+6Fh]
  unsigned __int8 *v64; // [rsp+148h] [rbp+77h]

  v1 = (size_t *)a1;
  v2 = (const void **)(a1 + 32);
  v64 = (unsigned __int8 *)(a1 + 32);
  v3 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v63 = *(_QWORD *)(v3 + 16456);
  v4 = v1[2];
  v5 = (size_t)v2[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v4 < v5 )
    std::_Xlength_error();
  v6 = v1;
  if ( v1[3] > 0xF )
    v6 = (_BYTE *)*v1;
  v62 = v2;
  if ( (unsigned __int64)v2[3] > 0xF )
    v62 = *v2;
  v60 = 0;
  v61 = 0;
  v7 = v5 + v4;
  v8 = 15;
  v9 = &v60;
  if ( v5 + v4 > 0xF )
  {
    v8 = v7 | 0xF;
    if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v8 < 0x16 )
        v8 = 22;
    }
    else
    {
      v8 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v9 = (__int128 *)operator_new(v8 + 1);
    *(_QWORD *)&v60 = v9;
  }
  *(_QWORD *)&v61 = v5 + v4;
  *((_QWORD *)&v61 + 1) = v8;
  memmove(v9, v6, v4);
  memmove((char *)v9 + v4, v62, v5);
  *((_BYTE *)v9 + v7) = 0;
  v10 = (unsigned __int8 *)&v60;
  if ( *((_QWORD *)&v61 + 1) > 0xFu )
    v10 = (unsigned __int8 *)v60;
  v11 = v63;
  v12 = sub_1E5DCDC9E60(v63, v10);
  v13 = *(_QWORD *)(v11 + 664);
  v14 = *(float *)(v11 + 256);
  v15 = *(float *)(v11 + 260);
  v16 = (float)(v14 + *(float *)(v11 + 40)) - (float)(*(float *)&dword_1E5DD2FAA50 * 22.0);
  v17 = v64;
  v18 = v64;
  if ( *((_QWORD *)v64 + 3) > 0xFu )
    v18 = *(unsigned __int8 **)v64;
  v19 = qword_1E5DD3EA8C8;
  v20 = v18;
  if ( v18 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v20 )
        break;
      v21 = v20 + 1;
      if ( *v20 == 35 && *v21 == 35 )
        break;
      ++v20;
    }
    while ( v21 != (_BYTE *)-1LL );
  }
  v22 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( v18 != v20 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v62,
      v22,
      3.4028235e38,
      -1.0,
      v18,
      (unsigned __int64)v20,
      nullptr);
    v22 = *((float *)&v62 + 1);
  }
  v23 = (unsigned __int8 *)v1;
  if ( v1[3] > 0xF )
    v23 = (unsigned __int8 *)*v1;
  v24 = v23;
  if ( v23 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v24 )
        break;
      v25 = v24 + 1;
      if ( *v24 == 35 && *v25 == 35 )
        break;
      ++v24;
    }
    while ( v25 != (_BYTE *)-1LL );
  }
  v26 = *(float *)(v19 + 15744);
  if ( v23 != v24 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(v19 + 15736),
      (float *)&v62,
      v26,
      3.4028235e38,
      -1.0,
      v23,
      (unsigned __int64)v24,
      nullptr);
    v26 = *((float *)&v62 + 1);
  }
  v55 = v14;
  v56 = v15;
  v57 = v16;
  v58 = fmaxf(v26, v22) + v15;
  sub_1E5DCDD66B0((__int64)&v55, v12, nullptr, 0);
  v27 = v57;
  v28 = v55;
  *(float *)&v62 = v57 - v55;
  v29 = v56;
  *((float *)&v62 + 1) = v58 - v56;
  sub_1E5DCDD6540((float *)&v62, -1.0);
  v30 = v1;
  if ( v1[3] > 0xF )
    v30 = (size_t *)*v1;
  if ( v30 != (size_t *)-1LL )
  {
    do
    {
      if ( !*(_BYTE *)v30 )
        break;
      v31 = (char *)v30 + 1;
      if ( *(_BYTE *)v30 == 35 && *v31 == 35 )
        break;
      v30 = (size_t *)((char *)v30 + 1);
    }
    while ( v31 != (_BYTE *)-1LL );
  }
  v32 = qword_1E5DD3EA8C8;
  v59 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  if ( v1[3] <= 0xF )
  {
    v33 = sub_1E5DCDC7170(v59.m128_f32);
    v34 = (unsigned __int8 *)v1;
  }
  else
  {
    v1 = (size_t *)*v1;
    v33 = sub_1E5DCDC7170(v59.m128_f32);
  }
  v35 = v33;
  v36 = v34;
  if ( v34 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v36 )
        break;
      v37 = v36 + 1;
      if ( *v36 == 35 && *v37 == 35 )
        break;
      ++v36;
    }
    while ( v37 != (_BYTE *)-1LL );
  }
  v38 = *(float *)(v32 + 15744);
  if ( v34 != v36 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(v32 + 15736),
      (float *)&v62,
      v38,
      3.4028235e38,
      -1.0,
      v34,
      (unsigned __int64)v36,
      nullptr);
    v38 = *((float *)&v62 + 1);
  }
  *(float *)&v62 = v28;
  *((float *)&v62 + 1) = (float)((float)(v29 + v58) * 0.5) - (float)(v38 * 0.5);
  v39 = -1;
  if ( (v35 & 0xFF000000) != 0 )
  {
    if ( !v30 )
    {
      v40 = -1;
      do
        ++v40;
      while ( *((_BYTE *)v1 + v40) );
      v30 = (size_t *)((char *)v1 + v40);
    }
    if ( v1 != v30 )
    {
      v41 = *(_QWORD *)(v13 + 56);
      v59 = *(__m128 *)(v13 + 136);
      sub_1E5DCDFF2D0(
        *(_QWORD *)(v41 + 8),
        (int *)v13,
        *(float *)(v41 + 16),
        (float *)&v62,
        v35,
        v59.m128_f32,
        (unsigned __int8 *)v1,
        (unsigned __int64)v30,
        0.0,
        0);
      v32 = qword_1E5DD3EA8C8;
    }
  }
  v42 = v17;
  if ( *((_QWORD *)v17 + 3) > 0xFu )
    v42 = *(unsigned __int8 **)v17;
  if ( v42 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v42 )
        break;
      v43 = v42 + 1;
      if ( *v42 == 35 && *v43 == 35 )
        break;
      ++v42;
    }
    while ( v43 != (_BYTE *)-1LL );
  }
  v59 = *(__m128 *)(v32 + 14836);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0] * *(float *)(v32 + 14576);
  if ( *((_QWORD *)v17 + 3) <= 0xFu )
  {
    v44 = v17;
    result = sub_1E5DCDC7170(v59.m128_f32);
    v46 = v17;
  }
  else
  {
    v44 = *(unsigned __int8 **)v17;
    result = sub_1E5DCDC7170(v59.m128_f32);
  }
  v47 = result;
  v48 = v46;
  if ( v46 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v48 )
        break;
      result = (__int64)(v48 + 1);
      if ( *v48 == 35 && *(_BYTE *)result == 35 )
        break;
      ++v48;
    }
    while ( result != -1 );
  }
  if ( v46 == v48 )
  {
    v49 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(v32 + 15736),
      (float *)&v62,
      *(float *)(v32 + 15744),
      3.4028235e38,
      -1.0,
      v46,
      (unsigned __int64)v48,
      nullptr);
    result = (unsigned int)(int)(float)(*(float *)&v62 + 0.99998999);
    v49 = (float)(int)(float)(*(float *)&v62 + 0.99998999);
  }
  v50 = v27 - v49;
  if ( *((_QWORD *)v17 + 3) > 0xFu )
    v17 = *(unsigned __int8 **)v17;
  v51 = v17;
  if ( v17 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v51 )
        break;
      result = (__int64)(v51 + 1);
      if ( *v51 == 35 && *(_BYTE *)result == 35 )
        break;
      ++v51;
    }
    while ( result != -1 );
  }
  v52 = *(float *)(v32 + 15744);
  if ( v17 != v51 )
  {
    result = (__int64)sub_1E5DCDFF070(
                        *(_QWORD *)(v32 + 15736),
                        (float *)&v62,
                        v52,
                        3.4028235e38,
                        -1.0,
                        v17,
                        (unsigned __int64)v51,
                        nullptr);
    v52 = *((float *)&v62 + 1);
  }
  *(float *)&v62 = v50;
  *((float *)&v62 + 1) = (float)((float)(v29 + v58) * 0.5) - (float)(v52 * 0.5);
  if ( (v47 & 0xFF000000) != 0 )
  {
    if ( !v42 )
    {
      do
        ++v39;
      while ( v44[v39] );
      v42 = &v44[v39];
    }
    if ( v44 != v42 )
    {
      v53 = *(_QWORD *)(v13 + 56);
      v59 = *(__m128 *)(v13 + 136);
      result = sub_1E5DCDFF2D0(
                 *(_QWORD *)(v53 + 8),
                 (int *)v13,
                 *(float *)(v53 + 16),
                 (float *)&v62,
                 v47,
                 v59.m128_f32,
                 v44,
                 (unsigned __int64)v42,
                 0.0,
                 0);
    }
  }
  if ( *((_QWORD *)&v61 + 1) > 0xFu )
  {
    v54 = (void *)v60;
    if ( (unsigned __int64)(*((_QWORD *)&v61 + 1) + 1LL) >= 0x1000 )
    {
      v54 = *(void **)(v60 - 8);
      if ( (unsigned __int64)(v60 - (_QWORD)v54 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v54);
  }
  return result;
}

