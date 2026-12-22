// RVA 0x497680  size 40 B  kind function
// class -
// symbol sub_1E5DD097680  category unclassified
// body is Hex-Rays output, unmodified: 00497680.c
// RVA 0x497680  EA 0x1E5DD097680  size 40
// name sub_1E5DD097680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097680(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  if ( (unsigned int)(v1 - 4096) > 0x5FFFF000 )
    return -1;
  result = 0x100000;
  if ( (unsigned __int64)(3 * v1) > 0x100000 )
    return 3 * v1;
  return result;
}

