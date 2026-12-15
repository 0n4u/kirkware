// RVA 0x4bdaa4  size 35 B  kind function
// class -
// symbol sub_1E5DD0BDAA4  category unclassified
// body is Hex-Rays output, unmodified: 004bdaa4.c
// RVA 0x4BDAA4  EA 0x1E5DD0BDAA4  size 35
// name sub_1E5DD0BDAA4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BDAA4(__int64 a1, int *a2)
{
  __int64 result; // rax

  result = a1 + *a2;
  if ( a2[1] >= 0 )
    result += a2[1] + (__int64)*(int *)(a2[2] + *(_QWORD *)(a2[1] + a1));
  return result;
}

