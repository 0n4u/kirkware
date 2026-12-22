// RVA 0x3dbca0  size 152 B  kind function
// class -
// symbol sub_1E5DCFDBCA0  category unclassified
// body is Hex-Rays output, unmodified: 003dbca0.c
// RVA 0x3DBCA0  EA 0x1E5DCFDBCA0  size 152
// name sub_1E5DCFDBCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBCA0(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __m128i v4; // xmm0

  v4 = *(__m128i *)(a1 + 144);
  if ( !*(_BYTE *)(a1 + 121) )
    return 158;
  if ( !*(_BYTE *)(a1 + 120) )
  {
    (*(void (__fastcall **)(__int64))(a1 + 128))(a1 + 160);
    *(_BYTE *)(a1 + 120) = 1;
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64))_mm_srli_si128(v4, 8).m128i_i64[0])(a2, a3, a1 + 160);
}

