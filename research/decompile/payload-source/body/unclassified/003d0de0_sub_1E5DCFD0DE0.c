// RVA 0x3d0de0  size 71 B  kind function
// class -
// symbol sub_1E5DCFD0DE0  category unclassified
// body is Hex-Rays output, unmodified: 003d0de0.c
// RVA 0x3D0DE0  EA 0x1E5DCFD0DE0  size 71
// name sub_1E5DCFD0DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0DE0(unsigned __int8 *a1)
{
  unsigned int v1; // r9d
  int v2; // r8d
  unsigned __int8 *v3; // rcx
  int v4; // edx

  v1 = 0;
  v2 = a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8);
  if ( v2 )
  {
    v3 = a1 + 7;
    do
    {
      v4 = *v3;
      v3 += 4;
      v1 += v4 + 1;
      --v2;
    }
    while ( v2 );
  }
  return v1;
}

