// RVA 0x132500  size 471 B  kind function
// class -
// symbol sub_1E5DCD32500  category unclassified
// body is Hex-Rays output, unmodified: 00132500.c
// RVA 0x132500  EA 0x1E5DCD32500  size 471
// name sub_1E5DCD32500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD32500(_DWORD *a1)
{
  int v2; // r13d
  _DWORD *v3; // rbx
  int v4; // ebp
  int v5; // r15d
  int v6; // r12d
  int v7; // edi
  __int64 v8; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r10
  __int16 *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  __int16 v14; // cx
  __int16 v15; // dx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rcx
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm1
  __m128i v22; // xmm0
  __m128i v23; // xmm1

  if ( a1[4620] )
  {
    v2 = 0;
    if ( *(int *)(*(_QWORD *)a1 + 8LL) > 0 )
    {
      v3 = a1 + 4540;
      do
      {
        v4 = 0;
        v5 = (*(v3 - 13) + 7) >> 3;
        v6 = (*(v3 - 12) + 7) >> 3;
        if ( v6 > 0 )
        {
          do
          {
            v7 = 0;
            if ( v5 > 0 )
            {
              v8 = 0;
              do
              {
                v9 = (unsigned __int64)&a1[32 * (__int64)(int)*(v3 - 17) + 3362];
                v10 = *(_QWORD *)v3 + 2LL * ((v7 + v3[2] * v4) << 6);
                if ( v10 > v9 + 126 || v10 + 126 < v9 )
                {
                  v16 = v10 + 16;
                  v17 = v9 - v10;
                  v18 = 2;
                  do
                  {
                    v19 = _mm_loadu_si128((const __m128i *)(v16 - 16));
                    v20 = _mm_loadu_si128((const __m128i *)(v16 + v17 - 16));
                    v16 += 64LL;
                    v21 = _mm_mullo_epi16(v20, v19);
                    v22 = _mm_loadu_si128((const __m128i *)(v16 + v17 - 64));
                    *(__m128i *)(v16 - 80) = v21;
                    v23 = _mm_loadu_si128((const __m128i *)(v16 + v17 - 48));
                    *(__m128i *)(v16 - 64) = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)(v16 - 64)), v22);
                    *(__m128i *)(v16 - 48) = _mm_mullo_epi16(v23, _mm_loadu_si128((const __m128i *)(v16 - 48)));
                    *(__m128i *)(v16 - 32) = _mm_mullo_epi16(
                                               _mm_loadu_si128((const __m128i *)(v16 + v17 - 32)),
                                               _mm_loadu_si128((const __m128i *)(v16 - 32)));
                    --v18;
                  }
                  while ( v18 );
                }
                else
                {
                  v11 = (__int16 *)(*(_QWORD *)v3 + 2LL * ((v7 + v3[2] * v4) << 6));
                  v12 = v9 - v10;
                  v13 = 64;
                  do
                  {
                    v14 = *(__int16 *)((char *)v11 + v12);
                    v15 = *v11++;
                    *(v11 - 1) = v14 * v15;
                    --v13;
                  }
                  while ( v13 );
                }
                (*((void (__fastcall **)(__int64, _QWORD, unsigned __int64))a1 + 2318))(
                  *((_QWORD *)v3 - 4) + v8 + 8 * v4 * *(v3 - 11),
                  (unsigned int)*(v3 - 11),
                  v10);
                ++v7;
                v8 += 8;
              }
              while ( v7 < v5 );
            }
            ++v4;
          }
          while ( v4 < v6 );
        }
        ++v2;
        v3 += 24;
      }
      while ( v2 < *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
    }
  }
}

