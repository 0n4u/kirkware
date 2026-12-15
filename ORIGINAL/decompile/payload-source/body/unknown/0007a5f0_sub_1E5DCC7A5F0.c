// RVA 0x7a5f0  size 93 B  kind function
// class -
// symbol sub_1E5DCC7A5F0  category unknown
// body is Hex-Rays output, unmodified: 0007a5f0.c
// RVA 0x7A5F0  EA 0x1E5DCC7A5F0  size 93
// name sub_1E5DCC7A5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7A5F0(const __m128i *a1, __int64 a2, const __m128i *a3, __int64 a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  __int64 result; // rax

  v5 = (a2 - (__int64)a1) >> 1;
  v6 = (a4 - (__int64)a3) >> 1;
  v7 = v5;
  if ( v6 < v5 )
    v7 = v6;
  result = sub_1E5DCC79F90(a1, a3, v7);
  if ( !(_DWORD)result )
  {
    if ( v5 >= v6 )
      return v5 > v6;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}

