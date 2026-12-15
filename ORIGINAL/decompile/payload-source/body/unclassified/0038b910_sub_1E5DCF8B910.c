// RVA 0x38b910  size 635 B  kind function
// class -
// symbol sub_1E5DCF8B910  category unclassified
// body is Hex-Rays output, unmodified: 0038b910.c
// RVA 0x38B910  EA 0x1E5DCF8B910  size 635
// name sub_1E5DCF8B910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8B910(__int64 a1, unsigned __int16 *a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  unsigned __int64 v7; // xmm2_8
  __int64 v8; // rbp
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // rax
  _DWORD *v10; // rcx
  unsigned __int64 v11; // xmm3_8
  int v12; // edi
  int v13; // r15d
  int v14; // r11d
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // r10
  __int64 v17; // r8
  __int64 v18; // r9

  v3 = *a2;
  if ( *(_WORD *)(a1 + 512) )
    result = *(unsigned __int16 *)(a1 + 198);
  else
    result = 1;
  if ( (unsigned __int16)v3 >= (unsigned __int16)result )
  {
    if ( !*(_BYTE *)(a1 + 829) )
      return result;
LABEL_12:
    *(_DWORD *)(a1 + 24) = 134;
    return result;
  }
  if ( (*(_BYTE *)(a1 + 544) & 1) != 0 )
  {
    v5 = *(__m128i *)(a1 + 56);
    v6 = *(__m128i *)(a1 + 72);
  }
  else
  {
    v5 = *(__m128i *)(a1 + 120);
    v6 = *(__m128i *)(a1 + 136);
  }
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  v8 = *(unsigned __int16 *)(a1 + 2LL * !(*(_BYTE *)(a1 + 544) & 1) + 450);
  result = HIDWORD(v7);
  if ( (unsigned __int16)v8 >= WORD2(v7) )
  {
    if ( !*(_BYTE *)(a1 + 829) )
      return result;
    goto LABEL_12;
  }
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848);
  v10 = (_DWORD *)(8 * v8 + v6.m128i_i64[0]);
  v11 = _mm_srli_si128(v6, 8).m128i_u64[0];
  v12 = v9(a1, (unsigned int)(*(_DWORD *)(8 * v8 + v11) - *v10), (unsigned int)(*(_DWORD *)(8 * v8 + v11 + 4) - v10[1]));
  v13 = sub_1E5DCF77650(v12, *(__int16 *)(a1 + 462), *(_DWORD *)(a1 + 832));
  result = sub_1E5DCF77650(v12, *(__int16 *)(a1 + 464), *(_DWORD *)(a1 + 832));
  v14 = result;
  if ( (_WORD)v3 )
  {
    result = *(_QWORD *)(a1 + 232);
    v15 = *(_WORD *)(result + 2 * v3 - 2) - *(_WORD *)(a1 + 240) + 1;
  }
  else
  {
    v15 = 0;
  }
  if ( *(_WORD *)(a1 + 512) )
  {
    result = *(_QWORD *)(a1 + 232);
    v16 = *(_WORD *)(result + 2 * v3) - *(_WORD *)(a1 + 240) + 1;
  }
  else
  {
    v16 = *(_WORD *)(a1 + 196);
  }
  for ( ; v15 < v16; ++v15 )
  {
    v17 = *(_QWORD *)(a1 + 208);
    v18 = v17;
    if ( v11 != v17 || (_WORD)v8 != v15 )
    {
      if ( *(_WORD *)(a1 + 462) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40 || !*(_BYTE *)(a1 + 923) )
          *(_DWORD *)(v17 + 8LL * v15) += v13;
        result = *(_QWORD *)(a1 + 224);
        *(_BYTE *)(result + v15) |= 8u;
        v18 = *(_QWORD *)(a1 + 208);
      }
      if ( *(_WORD *)(a1 + 464) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
          || !*(_BYTE *)(a1 + 923)
          || !*(_BYTE *)(a1 + 924)
          || !*(_BYTE *)(a1 + 925) )
        {
          *(_DWORD *)(v18 + 8LL * v15 + 4) += v14;
        }
        result = *(_QWORD *)(a1 + 224);
        *(_BYTE *)(result + v15) |= 0x10u;
      }
    }
  }
  return result;
}

