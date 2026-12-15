// RVA 0x1c7db0  size 816 B  kind function
// class -
// symbol sub_1E5DCDC7DB0  category crt-stl
// body is Hex-Rays output, unmodified: 001c7db0.c
// RVA 0x1C7DB0  EA 0x1E5DCDC7DB0  size 816
// name sub_1E5DCDC7DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC7DB0(__int64 a1, const char *a2, const char *a3, char a4)
{
  __int64 v4; // rbp
  const char *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  const char *v8; // rbx
  unsigned __int64 v9; // rdx
  _BYTE *v10; // rax
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // r12
  __int64 v22; // r15
  _BYTE *v23; // rax
  float v24; // xmm1_4
  float v25; // xmm0_4
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  int v29; // r12d
  __int64 v30; // rax
  __int64 v31; // r9
  const char *v32; // rsi
  int v33; // edx
  __int64 v34; // [rsp+50h] [rbp-48h] BYREF
  __m128 v35; // [rsp+58h] [rbp-40h] BYREF

  v4 = qword_1E5DD3EA8C8;
  v5 = a2;
  v34 = a1;
  v6 = qword_1E5DD3EA8C8;
  v7 = -1;
  if ( a4 )
  {
    v8 = a2;
    v9 = -1;
    if ( a3 )
      v9 = (unsigned __int64)a3;
    if ( (unsigned __int64)v8 < v9 )
    {
      do
      {
        if ( !*v8 )
          break;
        v10 = v8 + 1;
        if ( *v8 == 35 && *v10 == 35 )
          break;
        ++v8;
      }
      while ( (unsigned __int64)v10 < v9 );
    }
  }
  else
  {
    if ( !a3 )
    {
      v11 = -1;
      do
        v12 = a2[++v11] == 0;
      while ( !v12 );
      a3 = &a2[v11];
    }
    v8 = a3;
  }
  if ( v5 != v8 )
  {
    v35 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v35.m128_f32[3] = _mm_shuffle_ps(v35, v35, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v13 = sub_1E5DCDC7170(v35.m128_f32);
    v16 = v13;
    v17 = *(_QWORD *)(v4 + 15736);
    v18 = (__int64)v8;
    if ( (v13 & 0xFF000000) != 0 )
    {
      if ( v8 )
        goto LABEL_21;
      v19 = -1;
      do
        ++v19;
      while ( v5[v19] );
      v18 = (__int64)&v5[v19];
      if ( v5 != (const char *)v18 )
      {
LABEL_21:
        if ( !v17 )
          v17 = *(_QWORD *)(*(_QWORD *)(v15 + 56) + 8LL);
        v35 = *(__m128 *)(v15 + 136);
        sub_1E5DCDFF2D0(v17, v15, v15, (unsigned int)&v34, v13, (__int64)&v35, (__int64)v5, v18, 0, 0, v34);
        v4 = qword_1E5DD3EA8C8;
      }
    }
    if ( *(_BYTE *)(v6 + 24496) )
    {
      v20 = *(_QWORD *)(v4 + 24528);
      v21 = *(_QWORD *)(v4 + 16456);
      v22 = *(_QWORD *)(v4 + 24536);
      *(_QWORD *)(v4 + 24536) = 0;
      *(_QWORD *)(v4 + 24528) = 0;
      if ( !v8 )
      {
        v8 = v5;
        if ( v5 != (const char *)-1LL )
        {
          do
          {
            if ( !*v8 )
              break;
            v23 = v8 + 1;
            if ( *v8 == 35 && *v23 == 35 )
              break;
            ++v8;
          }
          while ( v23 != (_BYTE *)-1LL );
        }
      }
      v24 = *((float *)&v34 + 1);
      v25 = *(float *)(v4 + 14640) + *(float *)(v4 + 24544);
      *(_DWORD *)(v4 + 24544) = HIDWORD(v34);
      if ( v24 > (float)(v25 + 1.0) )
      {
        sub_1E5DCDDD5A0("\r\n", v14, v15, v16);
        *(_BYTE *)(v4 + 24548) = 1;
      }
      if ( v20 )
      {
        v26 = -1;
        do
          v12 = *(_BYTE *)(v20 + v26++ + 1) == 0;
        while ( !v12 );
        sub_1E5DCDDD5E0(&v34, v20, v26 + v20, v16);
      }
      v27 = *(_DWORD *)(v21 + 392);
      v28 = *(_DWORD *)(v4 + 24552);
      if ( v28 > v27 )
      {
        *(_DWORD *)(v4 + 24552) = v27;
        v28 = v27;
      }
      v29 = *(_DWORD *)(v21 + 392) - v28;
      while ( 1 )
      {
        v30 = sub_1E5DD16BB50(v5, 10);
        v32 = v8;
        if ( v30 )
          v32 = (const char *)v30;
        if ( v5 == v32 && v32 == v8 )
          break;
        v33 = 4 * v29;
        if ( !*(_BYTE *)(v4 + 24548) )
          v33 = 1;
        sub_1E5DCDDD5A0("%*s%.*s", v33, byte_1E5DD243C45, (_DWORD)v32 - (_DWORD)v5, v5);
        *(_BYTE *)(v4 + 24548) = 0;
        if ( *v32 == 10 )
        {
          sub_1E5DCDDD5A0("\r\n");
          *(_BYTE *)(v4 + 24548) = 1;
        }
        if ( v32 == v8 )
          break;
        v5 = v32 + 1;
      }
      if ( v22 )
      {
        do
          v12 = *(_BYTE *)(v22 + v7++ + 1) == 0;
        while ( !v12 );
        sub_1E5DCDDD5E0(&v34, v22, v7 + v22, v31);
      }
    }
  }
}

