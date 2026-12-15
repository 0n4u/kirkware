// RVA 0x16ed0  size 19 B  kind function
// class -
// symbol sub_1E5DCC16ED0  category unclassified
// body is Hex-Rays output, unmodified: 00016ed0.c
// RVA 0x16ED0  EA 0x1E5DCC16ED0  size 19
// name sub_1E5DCC16ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC16ED0(_QWORD *a1, __int64 a2)
{
  if ( a1[3] <= 0xFu )
    return (char *)a1 + a2;
  else
    return (char *)(a2 + *a1);
}

