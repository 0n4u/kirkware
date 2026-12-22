// RVA 0x46a4b0  size 625 B  kind function
// class -
// symbol sub_1E5DD06A4B0  category unclassified
// body is Hex-Rays output, unmodified: 0046a4b0.c
// RVA 0x46A4B0  EA 0x1E5DD06A4B0  size 625
// name sub_1E5DD06A4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD06A4B0(__int64 a1, __m128i *a2)
{
  unsigned __int64 v2; // rbp
  __m128i v4; // xmm1
  bool v5; // zf
  __int64 v6; // rbx
  int v7; // r10d
  int v8; // r9d
  __int64 v9; // r12
  __int64 v10; // rsi
  unsigned int v11; // ecx
  unsigned int v12; // r11d
  unsigned __int32 v13; // r14d
  unsigned int v14; // r15d
  unsigned int v15; // r8d
  unsigned __int64 v16; // rcx
  __int128 *v17; // rax
  __int64 v18; // rdx
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  unsigned __int64 v27; // r11
  unsigned int v28; // r13d
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r14
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned int v33; // eax
  unsigned __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  int v37; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = *a2;
  *(__m128i *)(v2 + 16) = *a2;
  *(__m128i *)(v2 + 32) = v4;
  if ( a1 )
  {
    v5 = *(_DWORD *)(a1 + 44) == 2;
    v6 = 1;
    LOBYTE(v7) = v4.m128i_i8[8];
    v8 = _mm_cvtsi128_si32(v4);
    *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v4.m128i_i32[2];
    *(_DWORD *)v2 = v8;
    if ( v5 && (v8 || v4.m128i_i8[8] >= 2u) )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v6 = 0;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 8);
      sub_1E5DD06BA00(a1, v2 + 32, v9);
      v4 = *(__m128i *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v8 = *(_DWORD *)v2;
      v7 = *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    v10 = 0;
    if ( !v8 && !(_BYTE)v7 )
      v10 = 2;
    v11 = *(_DWORD *)(a1 + 32);
    v12 = *(_DWORD *)(a1 + 28);
    v13 = v4.m128i_u32[1];
    v14 = v10 + v12 * (unsigned __int8)v7 + v4.m128i_i32[1] * v11;
    if ( v14 % v11 )
      v15 = v14 - 1;
    else
      v15 = v14 + v11 - 1;
    v16 = v2 + 64;
    v17 = (__int128 *)(((unsigned __int64)v15 << 10) + *(_QWORD *)(*(_QWORD *)a1 + 8LL));
    v18 = 8;
    do
    {
      v16 += 128LL;
      v19 = *v17;
      v20 = v17[1];
      v17 += 8;
      *(_OWORD *)(v16 - 128) = v19;
      v21 = *(v17 - 6);
      *(_OWORD *)(v16 - 112) = v20;
      v22 = *(v17 - 5);
      *(_OWORD *)(v16 - 96) = v21;
      v23 = *(v17 - 4);
      *(_OWORD *)(v16 - 80) = v22;
      v24 = *(v17 - 3);
      *(_OWORD *)(v16 - 64) = v23;
      v25 = *(v17 - 2);
      *(_OWORD *)(v16 - 48) = v24;
      v26 = *(v17 - 1);
      *(_OWORD *)(v16 - 32) = v25;
      *(_OWORD *)(v16 - 16) = v26;
      --v18;
    }
    while ( v18 );
    if ( (unsigned int)v10 < v12 )
    {
      v27 = v13;
      *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v13;
      do
      {
        *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v6;
        v28 = v14 - 1;
        if ( v14 % *(_DWORD *)(a1 + 32) != 1 )
          v28 = v15;
        if ( v6 )
          v29 = *(_QWORD *)(v9 + 8 * v10);
        else
          v29 = *(_QWORD *)(((unsigned __int64)v28 << 10) + *(_QWORD *)(*(_QWORD *)a1 + 8LL));
        v30 = HIDWORD(v29) % *(unsigned int *)(a1 + 36);
        if ( !v8 && !(_BYTE)v7 )
          v30 = v27;
        v31 = *(_QWORD *)a1;
        *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) = v10;
        v32 = *(_QWORD *)(v31 + 8);
        v33 = sub_1E5DD06A3E0(a1, v2 + 32, v29, v30 == v27);
        v34 = v2 + 64;
        v35 = v32 + ((unsigned __int64)v14 << 10);
        v36 = v32 + ((v30 * *(unsigned int *)(a1 + 32) + v33) << 10);
        if ( *(_DWORD *)v2 )
          sub_1E5DD06B090(v34, v36, v35);
        else
          sub_1E5DD06A730(v34, v36, v35);
        v6 = *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v15 = v28 + 1;
        v8 = *(_DWORD *)v2;
        v10 = (unsigned int)(v10 + 1);
        v7 = *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        ++v14;
        v27 = *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      while ( (unsigned int)v10 < *(_DWORD *)(a1 + 28) );
    }
  }
}

