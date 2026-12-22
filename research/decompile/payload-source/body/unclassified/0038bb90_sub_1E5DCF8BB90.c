// RVA 0x38bb90  size 527 B  kind function
// class -
// symbol sub_1E5DCF8BB90  category unclassified
// body is Hex-Rays output, unmodified: 0038bb90.c
// RVA 0x38BB90  EA 0x1E5DCF8BB90  size 527
// name sub_1E5DCF8BB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF8BB90(__int64 a1)
{
  unsigned __int64 result; // rax
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  unsigned __int64 v5; // xmm2_8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // xmm3_8
  int v10; // edi
  int v11; // esi
  int i; // r9d
  __int64 v13; // rdx
  __int64 v14; // r8

  if ( *(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 468) )
  {
    if ( *(_BYTE *)(a1 + 829) )
      *(_DWORD *)(a1 + 24) = 134;
LABEL_4:
    result = *(unsigned int *)(a1 + 48);
    *(_DWORD *)(a1 + 52) = result;
    *(_DWORD *)(a1 + 468) = 1;
    return result;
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
  v5 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v6 = *(unsigned __int16 *)(a1 + 2LL * !(*(_BYTE *)(a1 + 544) & 1) + 450);
  result = HIDWORD(v5);
  if ( (unsigned __int16)v6 < WORD2(v5) )
  {
    v7 = 8 * v6;
    v8 = v4.m128i_i64[0];
    v9 = _mm_srli_si128(v4, 8).m128i_u64[0];
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
            a1,
            (unsigned int)(*(_DWORD *)(v7 + v9) - *(_DWORD *)(v7 + v8)),
            (unsigned int)(*(_DWORD *)(v7 + v9 + 4) - *(_DWORD *)(v7 + v8 + 4)));
    v11 = sub_1E5DCF77650(v10, *(__int16 *)(a1 + 462), *(_DWORD *)(a1 + 832));
    result = sub_1E5DCF77650(v10, *(__int16 *)(a1 + 464), *(_DWORD *)(a1 + 832));
    for ( i = result; *(int *)(a1 + 468) > 0; --*(_DWORD *)(a1 + 468) )
    {
      v13 = *(int *)(a1 + 48);
      *(_DWORD *)(a1 + 48) = v13 - 1;
      v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 4 * v13 - 4);
      if ( (unsigned __int16)v14 < *(_WORD *)(a1 + 196) )
      {
        if ( *(_WORD *)(a1 + 462) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40 || !*(_BYTE *)(a1 + 923) )
            *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v14) += v11;
          result = *(_QWORD *)(a1 + 224);
          *(_BYTE *)(result + v14) |= 8u;
        }
        if ( *(_WORD *)(a1 + 464) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
            || !*(_BYTE *)(a1 + 923)
            || !*(_BYTE *)(a1 + 924)
            || !*(_BYTE *)(a1 + 925) )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v14 + 4) += i;
          }
          result = *(_QWORD *)(a1 + 224);
          *(_BYTE *)(result + v14) |= 0x10u;
        }
      }
      else if ( *(_BYTE *)(a1 + 829) )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 829) )
LABEL_11:
    *(_DWORD *)(a1 + 24) = 134;
  return result;
}

