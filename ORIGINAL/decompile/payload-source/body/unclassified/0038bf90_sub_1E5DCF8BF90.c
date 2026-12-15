// RVA 0x38bf90  size 551 B  kind function
// class -
// symbol sub_1E5DCF8BF90  category unclassified
// body is Hex-Rays output, unmodified: 0038bf90.c
// RVA 0x38BF90  EA 0x1E5DCF8BF90  size 551
// name sub_1E5DCF8BF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8BF90(__int64 a1, _DWORD *a2)
{
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD); // rax
  _DWORD *v7; // rcx
  unsigned __int64 v8; // xmm3_8
  int v9; // edi
  int v10; // r14d
  int v11; // r10d
  __int16 v12; // ax
  unsigned __int16 v13; // r9
  unsigned __int16 i; // dx
  __int64 v15; // r8

  if ( *a2 >= 2u )
  {
    if ( !*(_BYTE *)(a1 + 829) )
      return;
LABEL_9:
    *(_DWORD *)(a1 + 24) = 134;
    return;
  }
  if ( (*(_BYTE *)(a1 + 544) & 1) != 0 )
  {
    v3 = *(__m128i *)(a1 + 56);
    v4 = *(__m128i *)(a1 + 72);
  }
  else
  {
    v3 = *(__m128i *)(a1 + 120);
    v4 = *(__m128i *)(a1 + 136);
  }
  v5 = *(unsigned __int16 *)(a1 + 2LL * !(*(_BYTE *)(a1 + 544) & 1) + 450);
  if ( (unsigned __int16)v5 >= _mm_srli_si128(v3, 8).m128i_u16[2] )
  {
    if ( !*(_BYTE *)(a1 + 829) )
      return;
    goto LABEL_9;
  }
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848);
  v7 = (_DWORD *)(8 * v5 + v4.m128i_i64[0]);
  v8 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v9 = v6(a1, (unsigned int)(*(_DWORD *)(8 * v5 + v8) - *v7), (unsigned int)(*(_DWORD *)(8 * v5 + v8 + 4) - v7[1]));
  v10 = sub_1E5DCF77650(v9, *(__int16 *)(a1 + 462), *(_DWORD *)(a1 + 832));
  v11 = sub_1E5DCF77650(v9, *(__int16 *)(a1 + 464), *(_DWORD *)(a1 + 832));
  v12 = *(_WORD *)(a1 + 512);
  if ( v12 )
  {
    if ( v12 != 1 || !*(_WORD *)(a1 + 198) )
      return;
    v13 = *(_WORD *)(*(_QWORD *)(a1 + 232) + 2LL * *(unsigned __int16 *)(a1 + 198) - 2) + 1;
  }
  else
  {
    v13 = *(_WORD *)(a1 + 196);
  }
  for ( i = 0; i < v13; ++i )
  {
    v15 = *(_QWORD *)(a1 + 208);
    if ( v8 != v15 || (_WORD)v5 != i )
    {
      if ( *(_WORD *)(a1 + 462)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40 || !*(_BYTE *)(a1 + 923)) )
      {
        *(_DWORD *)(v15 + 8LL * i) += v10;
      }
      if ( *(_WORD *)(a1 + 464)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
         || !*(_BYTE *)(a1 + 923)
         || !*(_BYTE *)(a1 + 924)
         || !*(_BYTE *)(a1 + 925)) )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8LL * i + 4) += v11;
      }
    }
  }
}

