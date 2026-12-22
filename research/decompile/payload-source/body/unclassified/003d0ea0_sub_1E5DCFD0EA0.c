// RVA 0x3d0ea0  size 141 B  kind function
// class -
// symbol sub_1E5DCFD0EA0  category unclassified
// body is Hex-Rays output, unmodified: 003d0ea0.c
// RVA 0x3D0EA0  EA 0x1E5DCFD0EA0  size 141
// name sub_1E5DCFD0EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCFD0EA0(unsigned __int8 *a1, unsigned int a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  unsigned __int8 *v5; // rbx
  unsigned int v6; // r8d
  unsigned int v7; // edx

  v3 = 0;
  v4 = a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8);
  if ( !v4 )
    return nullptr;
  v5 = a1 + 7;
  while ( 1 )
  {
    v6 = (v4 + v3) >> 1;
    v7 = v5[11 * v6 - 1] | ((v5[11 * v6 - 2] | (v5[11 * v6 - 3] << 8)) << 8);
    if ( a2 >= v7 )
      break;
    v4 = (v4 + v3) >> 1;
LABEL_7:
    if ( v3 >= v4 )
      return nullptr;
  }
  if ( a2 > v7 )
  {
    v3 = v6 + 1;
    goto LABEL_7;
  }
  return &v5[11 * v6];
}

