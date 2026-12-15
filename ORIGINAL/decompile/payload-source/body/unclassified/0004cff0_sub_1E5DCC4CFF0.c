// RVA 0x4cff0  size 65 B  kind function
// class -
// symbol sub_1E5DCC4CFF0  category unclassified
// body is Hex-Rays output, unmodified: 0004cff0.c
// RVA 0x4CFF0  EA 0x1E5DCC4CFF0  size 65
// name sub_1E5DCC4CFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4CFF0(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 16 )
    result = sub_1E5DCC454C0((__int64 *)(i + 8), *(_BYTE *)i);
  return result;
}

