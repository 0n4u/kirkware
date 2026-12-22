// RVA 0xcd750  size 84 B  kind function
// class -
// symbol sub_1E5DCCCD750  category unclassified
// body is Hex-Rays output, unmodified: 000cd750.c
// RVA 0xCD750  EA 0x1E5DCCCD750  size 84
// name sub_1E5DCCCD750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCD750(__int64 *a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v7; // rax

  v7 = sub_1E5DD09F690(a2, a3, *a4);
  if ( v7 != a3 )
    v7 = sub_1E5DD09F7F0(v7, a3, *a4);
  *a1 = v7;
  return a1;
}

