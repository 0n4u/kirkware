// RVA 0x4a0d10  size 38 B  kind function
// class -
// symbol sub_1E5DD0A0D10  category crt-stl
// body is Hex-Rays output, unmodified: 004a0d10.c
// RVA 0x4A0D10  EA 0x1E5DD0A0D10  size 38
// name sub_1E5DD0A0D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0A0D10()
{
  int v0; // eax
  unsigned int v1; // ecx

  v0 = sub_1E5DD0DBAB4();
  v1 = 65001;
  if ( v0 != 65001 )
    return !AreFileApisANSI();
  return v1;
}

