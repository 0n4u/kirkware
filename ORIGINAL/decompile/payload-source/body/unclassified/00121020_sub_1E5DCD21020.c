// RVA 0x121020  size 175 B  kind function
// class -
// symbol sub_1E5DCD21020  category unclassified
// body is Hex-Rays output, unmodified: 00121020.c
// RVA 0x121020  EA 0x1E5DCD21020  size 175
// name sub_1E5DCD21020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD21020(__int64 a1, __int64 a2)
{
  _QWORD *Value; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rax
  __int64 result; // rax
  __m128i v9; // [rsp+20h] [rbp-38h]

  v9 = *(__m128i *)(a2 + 24);
  Value = TlsGetValue(dwTlsIndex);
  if ( Value && (v5 = Value[1]) != 0 )
  {
    v6 = 0;
    v7 = 0;
    while ( *(_QWORD *)(v5 + 8 * v7) )
    {
      ++v6;
      if ( ++v7 >= 2 )
        goto LABEL_6;
    }
    *(_BYTE *)a2 = *(_BYTE *)(a2 + 48);
    result = v6;
    *(_QWORD *)(v5 + 8LL * v6) = a2;
  }
  else
  {
LABEL_6:
    result = sub_1E5DD0CD420(a2);
  }
  if ( a1 )
    return ((__int64 (__fastcall *)(unsigned __int64))v9.m128i_i64[0])(_mm_srli_si128(v9, 8).m128i_u64[0]);
  return result;
}

