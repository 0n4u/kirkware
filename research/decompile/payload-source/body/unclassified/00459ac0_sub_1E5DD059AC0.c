// RVA 0x459ac0  size 1884 B  kind function
// class -
// symbol sub_1E5DD059AC0  category unclassified
// body is Hex-Rays output, unmodified: 00459ac0.c
// RVA 0x459AC0  EA 0x1E5DD059AC0  size 1884
// name sub_1E5DD059AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int8 *__fastcall sub_1E5DD059AC0(const __m128i *a1, __m128i *a2, const __m128i *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  const __m128i *v5; // rdi
  __m128i si128; // xmm7
  __m128 v10; // xmm2
  __int64 v11; // rsi
  const __m128i *v13; // rcx
  const __m128i *v14; // rax
  __int64 v15; // rdx
  __m128 v22; // xmm4
  __m128i v26; // xmm3
  __m128i v34; // xmm0
  __m128 v36; // xmm1
  __m128 v38; // xmm0
  __m128i v40; // xmm1
  __m128i v43; // xmm9
  const __m128i *v45; // rdx
  __m128 v46; // xmm8
  __m128 v60; // xmm6
  __m128 v63; // xmm4
  __m128 v67; // xmm0
  __m128 v70; // xmm7
  __m128 v74; // xmm2
  __m128 v76; // xmm5
  __m128 v80; // xmm3
  __m128 v85; // xmm4
  __m128 v88; // xmm6
  __m128 v92; // xmm2
  __m128 v97; // xmm3
  __m128 v100; // xmm5
  __m128 v104; // xmm4
  __m128 v112; // xmm7
  __m128 v113; // xmm6
  __m128 v115; // xmm2
  __m128i v116; // xmm8
  __m128i v124; // xmm0
  __m128i v125; // xmm1
  __m128i v129; // xmm2
  __m128i v132; // xmm9
  const __m128i *v134; // rcx
  __m128 v135; // xmm6
  __m128i v138; // xmm5
  __m128i v139; // xmm2
  __m128 v147; // xmm6
  __m128 v150; // xmm4
  __m128 v153; // xmm7
  __m128 v157; // xmm0
  __m128 v160; // xmm7
  __m128 v164; // xmm2
  __m128 v166; // xmm8
  __m128 v168; // xmm5
  __m128i v176; // xmm0
  __m128i v177; // xmm1
  __m128i v181; // xmm2
  __int8 *result; // rax
  __m128i v185; // xmm9
  const __m128i *v186; // rcx
  __m128 v188; // xmm8
  __int64 v189; // rdx
  __m128i v192; // xmm7
  __m128 v202; // xmm5
  __m128 v205; // xmm1
  __m128i v207; // xmm1
  __m128 v208; // xmm5
  __m128i v212; // xmm2
  __m128i v215; // xmm3
  __m128i v227; // xmm0
  __m128 v228; // xmm4
  __m128i v229; // xmm1
  __m128 v234; // xmm0

  v4 = 0;
  v5 = a3;
  if ( a4 >= 0xE0 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v10 = (__m128)_mm_loadu_si128(a2);
    v11 = 224LL - (_QWORD)a3;
    do
    {
      _XMM0 = _mm_loadu_si128(a1 + 28);
      v13 = a3 + 1;
      v14 = a1 + 27;
      v15 = 13;
      _XMM1 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128(a3), si128), v10);
      _XMM4 = _XMM1;
      _XMM5 = _XMM1;
      _XMM6 = _XMM1;
      __asm
      {
        pclmulqdq xmm4, xmm0, 10h
        pclmulqdq xmm1, xmm0, 1
      }
      v22 = _mm_xor_ps(_XMM4, _XMM1);
      __asm
      {
        pclmulqdq xmm5, xmm0, 11h
        pclmulqdq xmm6, xmm0, 0
      }
      do
      {
        _XMM2 = _mm_loadu_si128(v14--);
        v26 = _mm_loadu_si128(v13++);
        _XMM3 = _mm_shuffle_epi8(v26, si128);
        _XMM0 = _XMM3;
        _XMM1 = _XMM3;
        __asm { pclmulqdq xmm0, xmm2, 11h }
        _XMM5 = _mm_xor_ps(_XMM5, _XMM0);
        _XMM0 = _XMM3;
        __asm
        {
          pclmulqdq xmm0, xmm2, 10h
          pclmulqdq xmm3, xmm2, 1
        }
        v34 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM0, _XMM3), v22);
        v22 = (__m128)v34;
        __asm { pclmulqdq xmm1, xmm2, 0 }
        v36 = _mm_xor_ps(_XMM1, _XMM6);
        _XMM6 = v36;
        --v15;
      }
      while ( v15 );
      a3 += 14;
      _XMM1 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(v34, 8), v36);
      v38 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
      v4 += 224LL;
      __asm { pclmulqdq xmm1, xmm8, 0 }
      v40 = (__m128i)_mm_xor_ps(_XMM1, v38);
      _XMM2 = v40;
      __asm { pclmulqdq xmm2, xmm8, 0 }
      v10 = _mm_xor_ps(
              _mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v40, 78)),
              _mm_xor_ps((__m128)_mm_srli_si128((__m128i)v22, 8), _XMM5));
      *a2 = (__m128i)v10;
    }
    while ( (unsigned __int64)a3->m128i_u64 + v11 <= a4 );
  }
  if ( v4 + 112 <= a4 )
  {
    v43 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v45 = &v5[v4 / 0x10 + 1];
    v46 = (__m128)_mm_loadu_si128(a2);
    do
    {
      _XMM3 = _mm_loadu_si128(a1 + 21);
      _XMM1 = _mm_loadu_si128(a1 + 20);
      _XMM2 = _mm_shuffle_epi8(_mm_loadu_si128(v45), v43);
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_loadu_si128(v45 - 1), v43), v46);
      _XMM6 = _XMM2;
      _XMM4 = _XMM2;
      __asm
      {
        pclmulqdq xmm6, xmm1, 11h
        pclmulqdq xmm4, xmm1, 0
      }
      _XMM7 = _XMM2;
      _XMM0 = _XMM5;
      __asm
      {
        pclmulqdq xmm2, xmm1, 1
        pclmulqdq xmm7, xmm1, 10h
      }
      __asm { pclmulqdq xmm0, xmm3, 11h }
      v60 = _mm_xor_ps(_XMM6, _XMM0);
      _XMM0 = _XMM5;
      __asm { pclmulqdq xmm0, xmm3, 0 }
      v63 = _mm_xor_ps(_XMM4, _XMM0);
      _XMM0 = _XMM5;
      __asm
      {
        pclmulqdq xmm5, xmm3, 1
        pclmulqdq xmm0, xmm3, 10h
      }
      v67 = _mm_xor_ps(_XMM0, _XMM5);
      _XMM3 = _mm_shuffle_epi8(_mm_loadu_si128(v45 + 1), v43);
      _XMM5 = _XMM3;
      v70 = _mm_xor_ps(_mm_xor_ps(_XMM7, _XMM2), v67);
      _XMM0 = _mm_loadu_si128(a1 + 19);
      __asm
      {
        pclmulqdq xmm1, xmm0, 1
        pclmulqdq xmm2, xmm0, 11h
      }
      v74 = _mm_xor_ps(_XMM2, v60);
      __asm { pclmulqdq xmm5, xmm0, 10h }
      v76 = _mm_xor_ps(_XMM5, _XMM1);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v45 + 2), v43);
      __asm { pclmulqdq xmm3, xmm0, 0 }
      _XMM0 = _mm_loadu_si128(a1 + 18);
      v80 = _mm_xor_ps(_XMM3, v63);
      _XMM4 = _XMM1;
      _XMM6 = _XMM1;
      __asm
      {
        pclmulqdq xmm6, xmm0, 10h
        pclmulqdq xmm4, xmm0, 11h
      }
      v85 = _mm_xor_ps(_XMM4, v74);
      _XMM2 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      v88 = _mm_xor_ps(_mm_xor_ps(_XMM6, _XMM1), _mm_xor_ps(v76, v70));
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v45 + 3), v43);
      __asm { pclmulqdq xmm2, xmm0, 0 }
      _XMM0 = _mm_loadu_si128(a1 + 17);
      v92 = _mm_xor_ps(_XMM2, v80);
      _XMM3 = _XMM1;
      _XMM5 = _XMM1;
      __asm
      {
        pclmulqdq xmm5, xmm0, 10h
        pclmulqdq xmm3, xmm0, 11h
      }
      v97 = _mm_xor_ps(_XMM3, v85);
      _XMM4 = _XMM1;
      __asm { pclmulqdq xmm1, xmm0, 1 }
      v100 = _mm_xor_ps(_mm_xor_ps(_XMM5, _XMM1), v88);
      _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(v45 + 4), v43);
      __asm { pclmulqdq xmm4, xmm0, 0 }
      _XMM0 = _mm_loadu_si128(a1 + 16);
      v104 = _mm_xor_ps(_XMM4, v92);
      _XMM7 = _XMM1;
      _XMM6 = _XMM1;
      _XMM2 = _XMM1;
      __asm
      {
        pclmulqdq xmm7, xmm0, 11h
        pclmulqdq xmm6, xmm0, 0
        pclmulqdq xmm2, xmm0, 10h
        pclmulqdq xmm1, xmm0, 1
      }
      v112 = _mm_xor_ps(_XMM7, v97);
      v113 = _mm_xor_ps(_XMM6, v104);
      _XMM3 = _mm_loadu_si128(a1 + 15);
      v115 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v100);
      v4 += 112LL;
      v116 = _mm_loadu_si128(v45 + 5);
      v45 += 7;
      _XMM8 = _mm_shuffle_epi8(v116, v43);
      _XMM4 = _XMM8;
      _XMM0 = _XMM8;
      _XMM1 = _XMM8;
      __asm
      {
        pclmulqdq xmm0, xmm3, 1
        pclmulqdq xmm1, xmm3, 0
      }
      __asm { pclmulqdq xmm4, xmm3, 10h }
      v124 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v115);
      v125 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v113), (__m128)_mm_slli_si128(v124, 8));
      _XMM2 = v125;
      __asm { pclmulqdq xmm8, xmm3, 11h }
      __asm { pclmulqdq xmm2, xmm10, 0 }
      v129 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v125, 78));
      _XMM1 = v129;
      __asm { pclmulqdq xmm1, xmm10, 0 }
      v46 = _mm_xor_ps(
              _mm_xor_ps(_mm_xor_ps(_XMM8, v112), (__m128)_mm_srli_si128(v124, 8)),
              _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v129, 78)));
      *a2 = (__m128i)v46;
    }
    while ( (unsigned __int64)v45->m128i_u64 + 96LL - (_QWORD)v5 <= a4 );
  }
  if ( v4 + 64 <= a4 )
  {
    v132 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    _XMM10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v134 = &v5[v4 / 0x10 + 1];
    v135 = (__m128)_mm_loadu_si128(a2);
    do
    {
      _XMM3 = _mm_loadu_si128(a1 + 18);
      v4 += 64LL;
      _XMM1 = _mm_loadu_si128(a1 + 17);
      v138 = _mm_loadu_si128(v134 - 1);
      v139 = _mm_loadu_si128(v134);
      v134 += 4;
      _XMM5 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v138, v132), v135);
      _XMM7 = _mm_shuffle_epi8(v139, v132);
      _XMM0 = _XMM5;
      __asm
      {
        pclmulqdq xmm2, xmm1, 1
        pclmulqdq xmm6, xmm1, 11h
        pclmulqdq xmm4, xmm1, 0
        pclmulqdq xmm0, xmm3, 11h
      }
      v147 = _mm_xor_ps(_XMM6, _XMM0);
      _XMM0 = _XMM5;
      __asm { pclmulqdq xmm0, xmm3, 0 }
      v150 = _mm_xor_ps(_XMM4, _XMM0);
      _XMM0 = _XMM5;
      __asm { pclmulqdq xmm7, xmm1, 10h }
      v153 = _mm_xor_ps(_XMM7, _XMM2);
      __asm { pclmulqdq xmm0, xmm3, 10h }
      __asm { pclmulqdq xmm5, xmm3, 1 }
      _XMM3 = _mm_loadu_si128(a1 + 15);
      v157 = _mm_xor_ps(_XMM0, _XMM5);
      _XMM5 = _mm_shuffle_epi8(_mm_loadu_si128(v134 - 3), v132);
      _XMM2 = _XMM5;
      v160 = _mm_xor_ps(v153, v157);
      _XMM0 = _mm_loadu_si128(a1 + 16);
      __asm
      {
        pclmulqdq xmm1, xmm0, 1
        pclmulqdq xmm2, xmm0, 10h
      }
      v164 = _mm_xor_ps(_mm_xor_ps(_XMM2, _XMM1), v160);
      __asm { pclmulqdq xmm8, xmm0, 11h }
      v166 = _mm_xor_ps(_XMM8, v147);
      __asm { pclmulqdq xmm5, xmm0, 0 }
      v168 = _mm_xor_ps(_XMM5, v150);
      _XMM6 = _mm_shuffle_epi8(_mm_loadu_si128(v134 - 2), v132);
      _XMM4 = _XMM6;
      _XMM0 = _XMM6;
      _XMM1 = _XMM6;
      __asm
      {
        pclmulqdq xmm0, xmm3, 1
        pclmulqdq xmm1, xmm3, 0
      }
      __asm { pclmulqdq xmm4, xmm3, 10h }
      v176 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, _XMM0), v164);
      v177 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM1, v168), (__m128)_mm_slli_si128(v176, 8));
      _XMM2 = v177;
      __asm { pclmulqdq xmm6, xmm3, 11h }
      __asm { pclmulqdq xmm2, xmm10, 0 }
      v181 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v177, 78));
      _XMM1 = v181;
      __asm { pclmulqdq xmm1, xmm10, 0 }
      v135 = _mm_xor_ps(
               _mm_xor_ps(_mm_xor_ps(_XMM6, v166), (__m128)_mm_srli_si128(v176, 8)),
               _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v181, 78)));
      *a2 = (__m128i)v135;
    }
    while ( (unsigned __int64)v134->m128i_u64 + 48LL - (_QWORD)v5 <= a4 );
  }
  result = (__int8 *)(v4 + 32);
  if ( v4 + 32 <= a4 )
  {
    v185 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    v186 = &v5[v4 / 0x10];
    _XMM10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v188 = (__m128)_mm_loadu_si128(a2);
    v189 = 32LL - (_QWORD)v5;
    do
    {
      _XMM4 = _mm_loadu_si128(a1 + 15);
      v4 += 32LL;
      _XMM6 = _mm_loadu_si128(a1 + 16);
      v192 = _mm_loadu_si128(v186);
      v186 += 2;
      result = &v186->m128i_i8[v189];
      _XMM7 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v192, v185), v188);
      _XMM1 = _XMM7;
      __asm { pclmulqdq xmm1, xmm6, 10h }
      _XMM8 = _mm_shuffle_epi8(_mm_loadu_si128(v186 - 1), v185);
      _XMM5 = _XMM8;
      _XMM0 = _XMM8;
      _XMM2 = _XMM8;
      __asm
      {
        pclmulqdq xmm0, xmm4, 1
        pclmulqdq xmm5, xmm4, 10h
      }
      v202 = _mm_xor_ps(_XMM5, _XMM0);
      _XMM0 = _XMM7;
      __asm { pclmulqdq xmm0, xmm6, 1 }
      v205 = _mm_xor_ps(_XMM1, _XMM0);
      _XMM0 = _XMM7;
      v207 = (__m128i)_mm_xor_ps(v202, v205);
      v208 = (__m128)_mm_srli_si128(v207, 8);
      __asm
      {
        pclmulqdq xmm0, xmm6, 0
        pclmulqdq xmm8, xmm4, 11h
        pclmulqdq xmm2, xmm4, 0
      }
      v212 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, _XMM0), (__m128)_mm_slli_si128(v207, 8));
      _XMM3 = v212;
      __asm { pclmulqdq xmm3, xmm10, 0 }
      v215 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v212, 78));
      _XMM1 = v215;
      __asm { pclmulqdq xmm7, xmm6, 11h }
      __asm { pclmulqdq xmm1, xmm10, 0 }
      v188 = _mm_xor_ps(
               _mm_xor_ps(_mm_xor_ps(_XMM8, _XMM7), v208),
               _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v215, 78)));
      *a2 = (__m128i)v188;
    }
    while ( (unsigned __int64)v186->m128i_u64 + v189 <= a4 );
  }
  if ( v4 < a4 )
  {
    _XMM5 = _mm_loadu_si128(a1 + 15);
    _XMM6 = _mm_xor_ps(
              (__m128)_mm_shuffle_epi8(_mm_loadu_si128(&v5[v4 / 0x10]), (__m128i)xmmword_1E5DD1C1270),
              *(__m128 *)a2);
    _XMM4 = _XMM6;
    _XMM0 = _XMM6;
    __asm { pclmulqdq xmm0, xmm5, 1 }
    _XMM1 = _XMM6;
    __asm
    {
      pclmulqdq xmm1, xmm5, 0
      pclmulqdq xmm4, xmm5, 10h
    }
    v227 = (__m128i)_mm_xor_ps(_XMM4, _XMM0);
    v228 = (__m128)_mm_srli_si128(v227, 8);
    v229 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_slli_si128(v227, 8));
    _XMM3 = v229;
    __asm { pclmulqdq xmm3, cs:xmmword_1E5DD1C1260, 0 }
    __asm { pclmulqdq xmm6, xmm5, 11h }
    _XMM1 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v229, 78));
    v234 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
    __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
    *(__m128 *)a2 = _mm_xor_ps(_mm_xor_ps(_XMM6, v228), _mm_xor_ps(_XMM1, v234));
  }
  return result;
}

