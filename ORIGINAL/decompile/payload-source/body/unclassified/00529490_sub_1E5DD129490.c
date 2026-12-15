// RVA 0x529490  size 31 B  kind function
// class -
// symbol sub_1E5DD129490  category unclassified
// body is Hex-Rays output, unmodified: 00529490.c
// RVA 0x529490  EA 0x1E5DD129490  size 31
// name sub_1E5DD129490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD129490(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = 5;
  if ( (unsigned __int64)(a2 << 6) > 0x4F )
    v2 = 11;
  return a1 * v2 + 1;
}

