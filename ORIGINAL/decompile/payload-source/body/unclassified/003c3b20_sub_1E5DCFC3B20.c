// RVA 0x3c3b20  size 65 B  kind function
// class -
// symbol sub_1E5DCFC3B20  category unclassified
// body is Hex-Rays output, unmodified: 003c3b20.c
// RVA 0x3C3B20  EA 0x1E5DCFC3B20  size 65
// name sub_1E5DCFC3B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3B20(__int64 a1, int a2)
{
  unsigned __int8 *v2; // rax
  unsigned int v3; // edx

  v2 = *(unsigned __int8 **)(a1 + 24);
  v3 = a2 - (v2[7] | (v2[6] << 8));
  if ( v3 >= (v2[9] | (v2[8] << 8)) )
    return 0;
  else
    return (v2[2 * v3 + 10] << 8) | (unsigned int)v2[2 * v3 + 11];
}

