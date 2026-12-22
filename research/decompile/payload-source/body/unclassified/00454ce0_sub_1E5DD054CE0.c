// RVA 0x454ce0  size 155 B  kind function
// class -
// symbol sub_1E5DD054CE0  category unclassified
// body is Hex-Rays output, unmodified: 00454ce0.c
// RVA 0x454CE0  EA 0x1E5DD054CE0  size 155
// name sub_1E5DD054CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054CE0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  __m128i v4; // xmm1
  unsigned __int64 v5; // rdx
  __m128i v6; // xmm0
  int v7; // eax
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // [rsp+8h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  if ( v2 >= 4 )
  {
    v5 = (v2 - 1) / 3;
    v2 += -3LL * v5;
    do
    {
      v6 = _mm_add_epi8(_mm_cvtsi32_si128(*(_DWORD *)a2), v4);
      v7 = _mm_cvtsi128_si32(v6);
      v4 = v6;
      *(_WORD *)a2 = v7;
      result = BYTE2(v7);
      *(_BYTE *)(a2 + 2) = result;
      a2 += 3;
      --v5;
    }
    while ( v5 );
  }
  if ( v2 )
  {
    LOWORD(v10) = *(_WORD *)a2;
    HIWORD(v10) = *(unsigned __int8 *)(a2 + 2);
    v9 = _mm_cvtsi128_si32(_mm_add_epi8(_mm_cvtsi32_si128(v10), v4));
    *(_WORD *)a2 = v9;
    result = BYTE2(v9);
    *(_BYTE *)(a2 + 2) = result;
  }
  return result;
}

