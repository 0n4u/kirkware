// RVA 0x3d5180  size 106 B  kind function
// class -
// symbol sub_1E5DCFD5180  category unclassified
// body is Hex-Rays output, unmodified: 003d5180.c
// RVA 0x3D5180  EA 0x1E5DCFD5180  size 106
// name sub_1E5DCFD5180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD5180(__int64 a1, int a2)
{
  __int64 v3; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v4; // [rsp+20h] [rbp-18h]

  if ( (unsigned int)sub_1E5DD16AF30(a1 + 160, &v3) )
  {
    return 98;
  }
  else
  {
    v4 = sub_1E5DCF77CB0((unsigned __int16 *)(a1 + 80), (__int64)off_1E5DD1AD5A0, a1);
    if ( a2 )
      return v4;
  }
  return v4;
}

