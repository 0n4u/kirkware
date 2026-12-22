// RVA 0x35bc50  size 789 B  kind function
// class -
// symbol sub_1E5DCF5BC50  category unclassified
// body is Hex-Rays output, unmodified: 0035bc50.c
// RVA 0x35BC50  EA 0x1E5DCF5BC50  size 789
// name sub_1E5DCF5BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5BC50(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, int a5, int a6, int a7)
{
  int v7; // r11d
  int v11; // r10d
  __int64 v12; // r9
  int v13; // eax
  unsigned __int8 *v14; // rdx
  __int64 i; // rcx
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rbx
  int v19; // ecx
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // edx
  int v30; // ecx
  int v31; // edx
  int v32; // ecx
  int v33; // edx
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  int v37; // edx
  int v38; // ecx
  int v39; // ecx
  int v40; // edx
  int v41; // edx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  _DWORD *v45; // rdx
  __int64 v46; // r8
  int v47; // eax
  int v48; // r11d
  int v49; // eax
  int v50; // eax
  int v51; // r11d
  unsigned int v52; // r8d
  __int64 v53; // r10
  unsigned __int64 v54; // rbx
  __m128i si128; // xmm3
  __int64 v56; // rax
  __int64 v57; // rcx
  __m128i v58; // xmm0
  __m128i v59; // xmm1
  __m128i v60; // xmm2
  __m128i v61; // xmm1
  __m128i v62; // xmm1
  __int64 result; // rax
  __int64 v64; // r14
  __int64 v65; // rcx
  __int64 v66; // r9
  int v67; // eax

  v7 = 0;
  v11 = a5;
  if ( a5 <= a6 )
  {
    v12 = 0;
    do
    {
      v13 = 0;
      if ( a7 > 0 )
      {
        v14 = a4;
        do
        {
          if ( *v14 == v11 )
            *(_DWORD *)(a3 + 4 * v12++) = v13;
          ++v13;
          ++v14;
        }
        while ( v13 < a7 );
      }
      ++v11;
    }
    while ( v11 <= a6 );
  }
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 48) = 0;
  *(_OWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 80) = 0;
  *(_DWORD *)(a2 + 88) = 0;
  if ( a7 > 0 )
  {
    for ( i = 0; i < a7; ++i )
    {
      v16 = a4[i];
      ++*(_DWORD *)(a2 + 4 * v16 + 4);
    }
  }
  v17 = *(_DWORD *)(a2 + 12);
  v18 = 4LL * a5;
  v19 = *(_DWORD *)(a2 + 4) + *(_DWORD *)a2;
  *(_DWORD *)(a2 + 4) = v19;
  v20 = *(_DWORD *)(a2 + 8) + v19;
  v21 = v20 + v17;
  *(_DWORD *)(a2 + 8) = v20;
  v22 = v21 + *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 12) = v21;
  v23 = v22 + *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a2 + 16) = v22;
  v24 = v23 + *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 20) = v23;
  v25 = v24 + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a2 + 24) = v24;
  v26 = v25 + *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 28) = v25;
  v27 = v26 + *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a2 + 32) = v26;
  v28 = v27 + *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 36) = v27;
  v29 = v28 + *(_DWORD *)(a2 + 44);
  *(_DWORD *)(a2 + 40) = v28;
  v30 = v29 + *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 44) = v29;
  v31 = v30 + *(_DWORD *)(a2 + 52);
  *(_DWORD *)(a2 + 48) = v30;
  v32 = v31 + *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a2 + 52) = v31;
  v33 = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a2 + 56) = v32;
  v34 = v32 + v33;
  v35 = v34 + *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a2 + 60) = v34;
  v36 = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(a2 + 64) = v35;
  v37 = v35 + v36;
  v38 = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a2 + 68) = v37;
  v39 = v37 + v38;
  v40 = *(_DWORD *)(a2 + 76);
  *(_DWORD *)(a2 + 72) = v39;
  v41 = v39 + v40;
  v42 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 76) = v41;
  v43 = v41 + v42;
  *(_DWORD *)(a2 + 80) = v43;
  v44 = *(_DWORD *)(a2 + 84) + v43;
  *(_DWORD *)(a2 + 88) += v44;
  *(_DWORD *)(a2 + 84) = v44;
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_OWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  if ( a5 <= (__int64)a6 )
  {
    v45 = (_DWORD *)(v18 + a2);
    v46 = a6 - (__int64)a5 + 1;
    do
    {
      v47 = v45[1] - *v45;
      ++v45;
      v48 = v47 + v7;
      v49 = v48 - 1;
      v7 = 2 * v48;
      *(_DWORD *)((char *)v45 + a1 - a2 - 4) = v49;
      --v46;
    }
    while ( v46 );
  }
  v50 = a5 + 1;
  v51 = a5 + 1;
  v52 = a6 - a5;
  if ( a5 + 1 <= a6 && v52 >= 0x10 )
  {
    v53 = v50;
    v54 = a1 + v18;
    if ( a2 + 4LL * v50 > (unsigned __int64)(a1 + 4LL * (a6 - 1)) || a2 + 4LL * a6 < v54 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CC0);
      v56 = a2 + 16 + 4LL * v50;
      v57 = a1 - a2;
      do
      {
        v58 = _mm_loadu_si128((const __m128i *)(v56 - 16));
        v51 += 16;
        v53 += 16;
        v59 = _mm_loadu_si128((const __m128i *)(v56 + v57 - 20));
        v60 = _mm_loadu_si128((const __m128i *)(v57 + v56 + 28));
        v56 += 64;
        *(__m128i *)(v56 - 80) = _mm_add_epi32(_mm_sub_epi32(_mm_add_epi32(v59, v59), v58), si128);
        v61 = _mm_loadu_si128((const __m128i *)(v56 + v57 - 68));
        *(__m128i *)(v56 - 64) = _mm_add_epi32(
                                   _mm_sub_epi32(_mm_add_epi32(v61, v61), _mm_loadu_si128((const __m128i *)(v56 - 64))),
                                   si128);
        v62 = _mm_loadu_si128((const __m128i *)(v57 + v56 - 52));
        *(__m128i *)(v56 - 48) = _mm_add_epi32(
                                   _mm_sub_epi32(_mm_add_epi32(v62, v62), _mm_loadu_si128((const __m128i *)(v56 - 48))),
                                   si128);
        *(__m128i *)(v56 - 32) = _mm_add_epi32(
                                   _mm_sub_epi32(_mm_add_epi32(v60, v60), _mm_loadu_si128((const __m128i *)(v56 - 32))),
                                   si128);
      }
      while ( v53 <= a6 - (int)v52 % 16 );
    }
  }
  result = v51;
  if ( v51 <= (__int64)a6 )
  {
    v64 = a1 - a2;
    v65 = a2 + 4LL * v51;
    v66 = a6 - (__int64)v51 + 1;
    do
    {
      v67 = *(_DWORD *)(v64 + v65 - 4);
      v65 += 4;
      result = (unsigned int)(2 * v67 + 2 - *(_DWORD *)(v65 - 4));
      *(_DWORD *)(v65 - 4) = result;
      --v66;
    }
    while ( v66 );
  }
  return result;
}

