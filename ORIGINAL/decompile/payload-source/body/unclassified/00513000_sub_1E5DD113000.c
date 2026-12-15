// RVA 0x513000  size 320 B  kind function
// class -
// symbol sub_1E5DD113000  category unclassified
// body is Hex-Rays output, unmodified: 00513000.c
// RVA 0x513000  EA 0x1E5DD113000  size 320
// name sub_1E5DD113000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD113000(unsigned __int64 a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  int v4; // esi
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // r8
  __m128i si128; // xmm2
  __int64 v14; // rcx
  __m128i v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 result; // rax

  v3 = 0;
  v4 = a2;
  v6 = a3 >> 6;
  v8 = 0;
  v9 = (a3 >> 6) + 1;
  if ( v9 < 8 )
    goto LABEL_17;
  v10 = *(_QWORD *)a1;
  v11 = 8 * v6;
  if ( *(_QWORD *)a1 <= a1 && 8 * v6 + *(_QWORD *)a1 >= a1 )
    goto LABEL_17;
  v12 = v6 - (v9 & 7);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
  v14 = 32;
  do
  {
    v15 = _mm_loadu_si128((const __m128i *)(v14 + v10 - 32));
    v14 += 64;
    v8 += 8LL;
    *(__m128i *)(v14 + v10 - 96) = _mm_sub_epi64(si128, v15);
    *(__m128i *)(v14 + v10 - 80) = _mm_sub_epi64(si128, _mm_loadu_si128((const __m128i *)(v14 + v10 - 80)));
    *(__m128i *)(v14 + v10 - 64) = _mm_sub_epi64(si128, _mm_loadu_si128((const __m128i *)(v14 + v10 - 64)));
    *(__m128i *)(v14 + v10 - 48) = _mm_sub_epi64(si128, _mm_loadu_si128((const __m128i *)(v14 + v10 - 48)));
  }
  while ( v8 <= v12 );
  if ( v8 <= v6 )
  {
LABEL_17:
    do
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * v8) = ~*(_QWORD *)(*(_QWORD *)a1 + 8 * v8);
      ++v8;
    }
    while ( v8 <= v6 );
    v11 = 8 * v6;
  }
  v16 = *(_QWORD *)a1;
  do
  {
    v17 = 8 * v3++;
    ++*(_QWORD *)(v17 + v16);
    v16 = *(_QWORD *)a1;
  }
  while ( !*(_QWORD *)(v17 + *(_QWORD *)a1) && v3 <= v6 );
  *(_WORD *)(a1 + 8) = -1;
  result = (__int64)-v4 << 32;
  if ( a3 != 224 )
    result = -v4;
  *(_QWORD *)(v16 + v11) += result;
  return result;
}

