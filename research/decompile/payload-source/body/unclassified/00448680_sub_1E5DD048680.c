// RVA 0x448680  size 97 B  kind function
// class -
// symbol sub_1E5DD048680  category unclassified
// body is Hex-Rays output, unmodified: 00448680.c
// RVA 0x448680  EA 0x1E5DD048680  size 97
// name sub_1E5DD048680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048680(int a1, int a2)
{
  double v2; // xmm0_8

  if ( a1 && a2 && (v2 = sub_1E5DD0D7BE0(), v2 <= 2147483647.0) && v2 >= -2147483648.0 )
    return (unsigned int)(int)v2;
  else
    return 0;
}

