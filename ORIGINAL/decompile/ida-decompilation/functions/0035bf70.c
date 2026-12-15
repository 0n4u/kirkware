// RVA 0x35BF70  EA 0x1E5DCF5BF70  size 1505
// name sub_1E5DCF5BF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5BF70(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rsi
  int v5; // r12d
  signed int v7; // r8d
  __m128 si128; // xmm4
  __int64 v9; // rax
  _BYTE *v10; // rdx
  __m128i v11; // xmm0
  __m128 v12; // xmm2
  __m128i v13; // xmm2
  __m128i v14; // xmm0
  __m128 v15; // xmm2
  __int64 result; // rax
  __int64 v17; // r13
  int *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // edi
  int v22; // r15d
  int v23; // ebx
  __int64 v24; // r14
  __int64 v25; // r12
  __int64 v26; // rcx
  int v27; // edx
  int *v28; // rsi
  int v29; // r8d
  __int64 v30; // r14
  __int64 v31; // r11
  int v32; // eax
  __int64 v33; // r12
  int v34; // ebx
  int v35; // r9d
  bool v36; // cc
  int v37; // r10d
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ebx
  int v42; // r8d
  int v43; // r9d
  __int64 v44; // r11
  __int64 v45; // rdi
  bool v46; // cc
  int v47; // r10d
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // r8d
  int v51; // edx
  int v52; // r9d
  unsigned __int8 v53; // cl
  int v54; // eax
  __int64 v55; // rcx
  int v56; // r8d
  char v57; // r9
  int v58; // r10d
  __int64 v59; // r8
  int v60; // edx
  int v61; // ecx
  signed __int64 v62; // rcx
  __m128 v63; // xmm2
  __m128i *v64; // rdx
  __m128i v65; // xmm3
  __m128i v66; // xmm0
  __m128i v67; // xmm0
  __m128i v68; // xmm0
  __m128i v69; // xmm0
  __m128i v70; // xmm0
  int v72; // [rsp+28h] [rbp-D8h]
  int v73; // [rsp+2Ch] [rbp-D4h]
  int v75; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v76[259]; // [rsp+44h] [rbp-BCh]
  int v77; // [rsp+450h] [rbp+350h]
  _BYTE v78[32]; // [rsp+454h] [rbp+354h] BYREF
  char v79; // [rsp+474h] [rbp+374h] BYREF
  int v80; // [rsp+C60h] [rbp+B60h]
  _BYTE v81[2060]; // [rsp+C64h] [rbp+B64h] BYREF

  v4 = a3;
  v5 = a4;
  v7 = 0;
  if ( (int)v4 >= 8 )
  {
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283C80);
    v9 = a2 + 16;
    v10 = &v78[-a2];
    do
    {
      v11 = _mm_loadu_si128((const __m128i *)(v9 - 16));
      v7 += 8;
      v9 += 32;
      v12 = (__m128)_mm_cmpeq_epi32(v11, (__m128i)0LL);
      v13 = _mm_slli_epi32((__m128i)_mm_or_ps(_mm_andnot_ps(v12, (__m128)v11), _mm_and_ps(v12, si128)), 8u);
      v14 = _mm_loadu_si128((const __m128i *)(v9 - 32));
      *(__m128i *)&v10[v9 - 48] = v13;
      v15 = (__m128)_mm_cmpeq_epi32(v14, (__m128i)0LL);
      *(__m128i *)&v10[v9 - 32] = _mm_slli_epi32(
                                    (__m128i)_mm_or_ps(_mm_andnot_ps(v15, (__m128)v14), _mm_and_ps(v15, si128)),
                                    8u);
    }
    while ( v7 < (v4 & 0xFFFFFFF8) );
  }
  result = v7;
  v17 = v4;
  if ( v7 < v4 )
  {
    v18 = (int *)(a2 + 4LL * v7);
    v19 = v4 - v7;
    do
    {
      v20 = *v18++;
      if ( !v20 )
        v20 = 1;
      result = (unsigned int)(v20 << 8);
      *(_DWORD *)&v78[(_QWORD)v18 - a2 - 4] = result;
      --v19;
    }
    while ( v19 );
  }
  v21 = 1;
  v75 = 0;
  v77 = 0;
  v22 = v4;
  v80 = -2;
  v23 = 0;
  v24 = 0;
  if ( v4 < 1 )
    goto LABEL_38;
  while ( 1 )
  {
    v25 = v17;
    sub_1E5DD16B110(v81, 0xFFFFFFFFLL, 4 * v17);
    do
    {
      v26 = ++v23;
      ++v24;
      v27 = v23;
      v28 = &v76[v24 - 1];
      *v28 = v21;
      v29 = *(_DWORD *)&v78[4 * v21 - 4];
      if ( v29 < *(_DWORD *)&v78[4 * v76[((__int64)v23 >> 1) - 1] - 4] )
      {
        do
        {
          v27 >>= 1;
          v76[v26 - 1] = v76[(v26 >> 1) - 1];
          v26 = v27;
        }
        while ( v29 < *(_DWORD *)&v78[4 * v76[((__int64)v27 >> 1) - 1] - 4] );
      }
      result = v27;
      v76[v27 - 1] = v21++;
      --v25;
    }
    while ( v25 );
    if ( v23 >= 260 )
      sub_1E5DCF51780(0x7D1u);
    if ( v23 > 1 )
    {
      v30 = 4 * v17;
      do
      {
        v31 = *v28--;
        v72 = v76[0];
        v32 = 2;
        v33 = (unsigned int)v23;
        v34 = v23 - 1;
        v76[0] = v31;
        v73 = v34;
        v35 = 1;
        v36 = v34 > 2;
        if ( v34 >= 2 )
        {
          v37 = *(_DWORD *)&v78[4 * v31 - 4];
          do
          {
            if ( v36 && *(_DWORD *)&v78[4 * v76[v32] - 4] < *(_DWORD *)&v78[4 * v76[v32 - 1] - 4] )
              ++v32;
            v38 = v76[v32 - 1];
            if ( v37 < *(_DWORD *)&v78[4 * v38 - 4] )
              break;
            v39 = v35;
            v35 = v32;
            v32 *= 2;
            v76[v39 - 1] = v38;
            v36 = v32 < v34;
          }
          while ( v32 <= v34 );
        }
        v40 = v35;
        v41 = v34 - 1;
        v42 = 2;
        v43 = 1;
        v76[v40 - 1] = v31;
        v44 = *v28;
        v45 = v76[0];
        v76[0] = *v28;
        v46 = v41 > 2;
        if ( v41 >= 2 )
        {
          v47 = *(_DWORD *)&v78[4 * v44 - 4];
          do
          {
            if ( v46 && *(_DWORD *)&v78[4 * v76[v42] - 4] < *(_DWORD *)&v78[4 * v76[v42 - 1] - 4] )
              ++v42;
            v48 = v76[v42 - 1];
            if ( v47 < *(_DWORD *)&v78[4 * v48 - 4] )
              break;
            v49 = v43;
            v43 = v42;
            v42 *= 2;
            v76[v49 - 1] = v48;
            v46 = v42 < v41;
          }
          while ( v42 <= v41 );
        }
        v23 = v73;
        v50 = *(_DWORD *)&v78[4 * v45 - 4];
        ++v22;
        v30 += 4;
        *(_DWORD *)&v81[4 * v45 - 4] = v22;
        v51 = v73;
        v76[v43 - 1] = v44;
        *v28 = v22;
        v52 = *(_DWORD *)&v78[4 * v72 - 4];
        v53 = v52;
        *(_DWORD *)&v81[4 * v72 - 4] = v22;
        *(_DWORD *)&v81[v30 - 4] = -1;
        if ( (unsigned __int8)v52 <= (unsigned __int8)v50 )
          v53 = v50;
        v54 = v53 + 1;
        v55 = v33 - 1;
        *(_DWORD *)&v78[v30 - 4] = ((v50 & 0xFFFFFF00) + (v52 & 0xFFFFFF00)) | v54;
        v56 = *(_DWORD *)&v78[4 * v22 - 4];
        if ( v56 < *(_DWORD *)&v78[4 * v76[((v33 - 1) >> 1) - 1] - 4] )
        {
          do
          {
            v51 >>= 1;
            v76[v55 - 1] = v76[(v55 >> 1) - 1];
            v55 = v51;
          }
          while ( v56 < *(_DWORD *)&v78[4 * v76[((__int64)v51 >> 1) - 1] - 4] );
        }
        result = v51;
        v76[v51 - 1] = v22;
      }
      while ( v73 > 1 );
    }
    v5 = a4;
    LODWORD(v4) = v17;
LABEL_38:
    if ( v22 >= 516 )
      sub_1E5DCF51780(0x7D2u);
    v57 = 0;
    v58 = 1;
    v59 = 1;
    if ( v17 < 1 )
      return result;
    result = a1;
    do
    {
      v60 = 0;
      if ( *(_DWORD *)&v81[4 * v59 - 4] >= 0 )
      {
        v61 = *(_DWORD *)&v81[4 * v58 - 4];
        do
        {
          ++v60;
          v61 = *(_DWORD *)&v81[4 * v61 - 4];
        }
        while ( v61 >= 0 );
        result = a1;
      }
      *(_BYTE *)(result + v59 - 1) = v60;
      if ( v60 > v5 )
        v57 = 1;
      ++v58;
      ++v59;
    }
    while ( v59 <= v17 );
    if ( !v57 )
      return result;
    v62 = 1;
    if ( (int)v4 < 16 )
      goto LABEL_58;
    v63 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283C80);
    v64 = (__m128i *)&v79;
    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD190D80);
    do
    {
      v66 = _mm_loadu_si128(v64 - 2);
      v64 += 4;
      v62 += 16LL;
      v67 = _mm_srai_epi32(v66, 8u);
      v64[-6] = _mm_add_epi32(
                  _mm_slli_epi32(
                    _mm_srai_epi32(
                      _mm_add_epi32((__m128i)_mm_and_ps((__m128)_mm_cmpgt_epi32((__m128i)0LL, v67), v63), v67),
                      1u),
                    8u),
                  v65);
      v68 = _mm_srai_epi32(_mm_loadu_si128(v64 - 5), 8u);
      v64[-5] = _mm_add_epi32(
                  _mm_slli_epi32(
                    _mm_srai_epi32(
                      _mm_add_epi32((__m128i)_mm_and_ps((__m128)_mm_cmpgt_epi32((__m128i)0LL, v68), v63), v68),
                      1u),
                    8u),
                  v65);
      v69 = _mm_srai_epi32(_mm_loadu_si128(v64 - 4), 8u);
      v64[-4] = _mm_add_epi32(
                  _mm_slli_epi32(
                    _mm_srai_epi32(
                      _mm_add_epi32((__m128i)_mm_and_ps((__m128)_mm_cmpgt_epi32((__m128i)0LL, v69), v63), v69),
                      1u),
                    8u),
                  v65);
      v70 = _mm_srai_epi32(_mm_loadu_si128(v64 - 3), 8u);
      v64[-3] = _mm_add_epi32(
                  _mm_slli_epi32(
                    _mm_srai_epi32(
                      _mm_add_epi32((__m128i)_mm_and_ps((__m128)_mm_cmpgt_epi32((__m128i)0LL, v70), v63), v70),
                      1u),
                    8u),
                  v65);
    }
    while ( v62 <= (__int64)((int)v4 & 0xFFFFFFFFFFFFFFF0uLL) );
    if ( v62 <= v17 )
    {
LABEL_58:
      do
      {
        *(_DWORD *)&v78[4 * v62 - 4] = ((*(_DWORD *)&v78[4 * v62 - 4] >> 8) / 2 + 1) << 8;
        ++v62;
      }
      while ( v62 <= v17 );
    }
    v75 = 0;
    v23 = 0;
    v77 = 0;
    v24 = 0;
    v21 = 1;
    v80 = -2;
    v22 = v4;
  }
}

