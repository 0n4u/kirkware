// RVA 0x517260  size 92 B  kind function
// class -
// symbol sub_1E5DD117260  category unclassified
// body is Hex-Rays output, unmodified: 00517260.c
// RVA 0x517260  EA 0x1E5DD117260  size 92
// name sub_1E5DD117260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD117260(unsigned int a1)
{
  int v2; // eax
  unsigned int v3; // ecx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1E5DD12FBF0(a1, &v5) == -140 )
    return 0;
  if ( (unsigned int)sub_1E5DD12FD20(a1) )
    return 4294967143LL;
  v2 = sub_1E5DD12FBF0(a1, &v5);
  v3 = 0;
  if ( v2 != -140 )
    return (unsigned int)-153;
  return v3;
}

