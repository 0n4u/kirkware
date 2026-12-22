// RVA 0xcf4a0  size 22 B  kind function
// class -
// symbol sub_1E5DCCCF4A0  category unclassified
// body is Hex-Rays output, unmodified: 000cf4a0.c
// RVA 0xCF4A0  EA 0x1E5DCCCF4A0  size 22
// name sub_1E5DCCCF4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF4A0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 != a1[1] )
    a1[1] = result;
  a1[3] = 0;
  return result;
}

