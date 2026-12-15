// RVA 0x35c950  size 110 B  kind function
// class -
// symbol sub_1E5DCF5C950  category unclassified
// body is Hex-Rays output, unmodified: 0035c950.c
// RVA 0x35C950  EA 0x1E5DCF5C950  size 110
// name sub_1E5DCF5C950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5C950(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rdi
  __int64 result; // rax

  v4 = a1 + 1;
  v5 = a1[2];
  if ( v5 == a1[3] )
    return sub_1E5DCF5C560(v4, a1[2], a2);
  sub_1E5DCC0F400(v5, a2);
  result = sub_1E5DCC0F400(v5 + 32, a2 + 32);
  a1[2] += 64;
  return result;
}

