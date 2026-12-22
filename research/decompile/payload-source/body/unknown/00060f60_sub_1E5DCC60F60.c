// RVA 0x60f60  size 75 B  kind function
// class -
// symbol sub_1E5DCC60F60  category unknown
// body is Hex-Rays output, unmodified: 00060f60.c
// RVA 0x60F60  EA 0x1E5DCC60F60  size 75
// name sub_1E5DCC60F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC60F60(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    sub_1E5DCC60050(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  return a1;
}

