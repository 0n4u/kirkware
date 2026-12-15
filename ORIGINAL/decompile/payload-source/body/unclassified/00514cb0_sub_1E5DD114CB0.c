// RVA 0x514cb0  size 670 B  kind function
// class -
// symbol sub_1E5DD114CB0  category unclassified
// body is Hex-Rays output, unmodified: 00514cb0.c
// RVA 0x514CB0  EA 0x1E5DD114CB0  size 670
// name sub_1E5DD114CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114CB0(char *a1, const void *a2, size_t a3, int a4)
{
  unsigned __int64 v5; // rsi
  int v6; // edx
  unsigned __int64 v8; // rdi
  unsigned __int64 v10; // rax
  size_t v11; // rbx
  unsigned int v13; // edi
  unsigned __int64 v14; // rax
  __m128 si128; // xmm2
  _BYTE *v16; // rcx
  size_t v17[2]; // [rsp+30h] [rbp-E8h] BYREF
  _OWORD v18[9]; // [rsp+40h] [rbp-D8h] BYREF

  v17[0] = a3;
  v5 = 0;
  v6 = (unsigned __int8)a4 | 0x2000000;
  v8 = a3;
  switch ( v6 )
  {
    case 33554435:
    case 33554436:
    case 33554437:
    case 33554440:
    case 33554441:
      v11 = 64;
      goto LABEL_24;
    case 33554442:
    case 33554443:
    case 33554444:
    case 33554445:
      v11 = 128;
      goto LABEL_24;
    case 33554448:
      v11 = 144;
      goto LABEL_24;
    case 33554449:
      v11 = 136;
      goto LABEL_24;
    case 33554450:
      v11 = 104;
LABEL_24:
      *(_DWORD *)a1 = a4;
      goto LABEL_25;
  }
  *(_DWORD *)a1 = a4;
  v10 = 0;
  if ( v6 == 33554451 )
    v10 = 64;
  v11 = 0;
  if ( v6 == 33554451 )
    v11 = 72;
  if ( v11 < v10 )
    return 4294967162LL;
LABEL_25:
  if ( a3 <= v11 )
  {
    if ( a3 )
      memmove(v18, a2, a3);
    goto LABEL_30;
  }
  v13 = sub_1E5DD0FB170(a4, a2, a3, v18, 0x90u, v17);
  if ( !v13 )
  {
    v8 = v17[0];
LABEL_30:
    v14 = 0;
    if ( v8 )
    {
      if ( v8 >= 0x40 )
      {
        si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1C1220);
        do
        {
          *(__m128 *)((char *)v18 + v14) = _mm_xor_ps(
                                             si128,
                                             (__m128)_mm_loadu_si128((const __m128i *)((char *)v18 + v14)));
          *(__m128 *)((char *)&v18[1] + v14) = _mm_xor_ps(
                                                 si128,
                                                 (__m128)_mm_loadu_si128((const __m128i *)((char *)&v18[1] + v14)));
          *(__m128 *)((char *)&v18[2] + v14) = _mm_xor_ps(
                                                 si128,
                                                 (__m128)_mm_loadu_si128((const __m128i *)((char *)&v18[2] + v14)));
          *(__m128 *)((char *)&v18[3] + v14) = _mm_xor_ps(
                                                 si128,
                                                 (__m128)_mm_loadu_si128((const __m128i *)((char *)&v18[3] + v14)));
          v14 += 64LL;
        }
        while ( v14 < (v8 & 0xFFFFFFFFFFFFFFC0uLL) );
      }
      for ( ; v14 < v8; ++v14 )
        *((_BYTE *)v18 + v14) ^= 0x36u;
    }
    memset((char *)v18 + v8, 54, v11 - v8);
    if ( v8 )
    {
      do
      {
        v16 = (char *)v18 + v5++;
        v16[a1 - (char *)v18 + 240] = *v16 ^ 0x6A;
      }
      while ( v5 < v8 );
    }
    memset(&a1[v8 + 240], 92, v11 - v8);
    v13 = sub_1E5DD0FB410((_DWORD *)a1 + 2, a4);
    if ( !v13 )
      v13 = sub_1E5DD0FB4C0((_DWORD *)a1 + 2, v18, v11);
  }
  sub_1E5DD1016B0(v18, 0x90u);
  return v13;
}

