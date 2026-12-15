// RVA 0x1c80e0  size 760 B  kind function
// class -
// symbol sub_1E5DCDC80E0  category crt-stl
// body is Hex-Rays output, unmodified: 001c80e0.c
// RVA 0x1C80E0  EA 0x1E5DCDC80E0  size 760
// name sub_1E5DCDC80E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC80E0(__int64 a1, const char *a2, const char *a3, float a4)
{
  __int64 v4; // rbp
  const char *v5; // rbx
  const char *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // zf
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // r12
  __int64 v20; // r15
  _BYTE *v21; // rax
  float v22; // xmm1_4
  float v23; // xmm0_4
  __int64 v24; // rax
  int v25; // eax
  int v26; // ecx
  int v27; // r12d
  __int64 v28; // rax
  __int64 v29; // r9
  const char *v30; // rsi
  int v31; // edx
  __int64 v32; // [rsp+50h] [rbp-58h] BYREF
  __m128 v33; // [rsp+58h] [rbp-50h] BYREF

  v4 = qword_1E5DD3EA8C8;
  v5 = a3;
  v32 = a1;
  v6 = a2;
  v7 = qword_1E5DD3EA8C8;
  v8 = -1;
  if ( !a3 )
  {
    v9 = -1;
    do
      v10 = a2[++v9] == 0;
    while ( !v10 );
    v5 = &a2[v9];
  }
  if ( a2 != v5 )
  {
    v33 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v33.m128_f32[3] = _mm_shuffle_ps(v33, v33, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v11 = sub_1E5DCDC7170(v33.m128_f32);
    v14 = v11;
    v15 = *(_QWORD *)(v4 + 15736);
    v16 = (__int64)v5;
    if ( (v11 & 0xFF000000) != 0 )
    {
      if ( v5 )
        goto LABEL_11;
      v17 = -1;
      do
        ++v17;
      while ( v6[v17] );
      v16 = (__int64)&v6[v17];
      if ( v6 != (const char *)v16 )
      {
LABEL_11:
        if ( !v15 )
          v15 = *(_QWORD *)(*(_QWORD *)(v13 + 56) + 8LL);
        v33 = *(__m128 *)(v13 + 136);
        sub_1E5DCDFF2D0(v15, v13, v13, (unsigned int)&v32, v11, (__int64)&v33, (__int64)v6, v16, LODWORD(a4), 0, v32);
        v4 = qword_1E5DD3EA8C8;
      }
    }
    if ( *(_BYTE *)(v7 + 24496) )
    {
      v18 = *(_QWORD *)(v4 + 24528);
      v19 = *(_QWORD *)(v4 + 16456);
      v20 = *(_QWORD *)(v4 + 24536);
      *(_QWORD *)(v4 + 24536) = 0;
      *(_QWORD *)(v4 + 24528) = 0;
      if ( !v5 )
      {
        v5 = v6;
        if ( v6 != (const char *)-1LL )
        {
          do
          {
            if ( !*v5 )
              break;
            v21 = v5 + 1;
            if ( *v5 == 35 && *v21 == 35 )
              break;
            ++v5;
          }
          while ( v21 != (_BYTE *)-1LL );
        }
      }
      v22 = *((float *)&v32 + 1);
      v23 = *(float *)(v4 + 14640) + *(float *)(v4 + 24544);
      *(_DWORD *)(v4 + 24544) = HIDWORD(v32);
      if ( v22 > (float)(v23 + 1.0) )
      {
        sub_1E5DCDDD5A0("\r\n", v12, v13, v14);
        *(_BYTE *)(v4 + 24548) = 1;
      }
      if ( v18 )
      {
        v24 = -1;
        do
          v10 = *(_BYTE *)(v18 + v24++ + 1) == 0;
        while ( !v10 );
        sub_1E5DCDDD5E0(&v32, v18, v24 + v18, v14);
      }
      v25 = *(_DWORD *)(v19 + 392);
      v26 = *(_DWORD *)(v4 + 24552);
      if ( v26 > v25 )
      {
        *(_DWORD *)(v4 + 24552) = v25;
        v26 = v25;
      }
      v27 = *(_DWORD *)(v19 + 392) - v26;
      while ( 1 )
      {
        v28 = sub_1E5DD16BB50(v6, 10);
        v30 = v5;
        if ( v28 )
          v30 = (const char *)v28;
        if ( v6 == v30 && v30 == v5 )
          break;
        v31 = 4 * v27;
        if ( !*(_BYTE *)(v4 + 24548) )
          v31 = 1;
        sub_1E5DCDDD5A0("%*s%.*s", v31, byte_1E5DD243C45, (_DWORD)v30 - (_DWORD)v6, v6);
        *(_BYTE *)(v4 + 24548) = 0;
        if ( *v30 == 10 )
        {
          sub_1E5DCDDD5A0("\r\n");
          *(_BYTE *)(v4 + 24548) = 1;
        }
        if ( v30 == v5 )
          break;
        v6 = v30 + 1;
      }
      if ( v20 )
      {
        do
          v10 = *(_BYTE *)(v20 + v8++ + 1) == 0;
        while ( !v10 );
        sub_1E5DCDDD5E0(&v32, v20, v8 + v20, v29);
      }
    }
  }
}

