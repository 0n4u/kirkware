// RVA 0x4d4420  size 120 B  kind function
// class -
// symbol sub_1E5DD0D4420  category unclassified
// body is Hex-Rays output, unmodified: 004d4420.c
// RVA 0x4D4420  EA 0x1E5DD0D4420  size 120
// name sub_1E5DD0D4420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0D4420(char *a1, const void *a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // r14

  v6 = sub_1E5DD0DE230(a2, a3);
  memmove(a1, a2, 2 * v6);
  if ( v6 < a3 )
    memset(&a1[2 * v6], 0, 2 * (a3 - v6));
  return a1;
}

