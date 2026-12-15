// RVA 0x3d0d40  size 152 B  kind function
// class -
// symbol sub_1E5DCFD0D40  category unclassified
// body is Hex-Rays output, unmodified: 003d0d40.c
// RVA 0x3D0D40  EA 0x1E5DCFD0D40  size 152
// name sub_1E5DCFD0D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0D40(unsigned __int8 *a1, unsigned int a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned __int8 *v6; // r10
  unsigned int v7; // edx

  v3 = 0;
  v4 = a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8);
  if ( !v4 )
    return 0;
  while ( 1 )
  {
    v5 = (v4 + v3) >> 1;
    v6 = &a1[5 * v5 + 7];
    v7 = *(v6 - 1) | ((*(v6 - 2) | (*(v6 - 3) << 8)) << 8);
    if ( a2 >= v7 )
      break;
    v4 = (v4 + v3) >> 1;
LABEL_6:
    if ( v3 >= v4 )
      return 0;
  }
  if ( a2 > v7 )
  {
    v3 = v5 + 1;
    goto LABEL_6;
  }
  return v6[1] | (*v6 << 8);
}

