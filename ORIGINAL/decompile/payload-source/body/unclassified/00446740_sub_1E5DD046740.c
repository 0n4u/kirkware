// RVA 0x446740  size 250 B  kind function
// class -
// symbol sub_1E5DD046740  category unclassified
// body is Hex-Rays output, unmodified: 00446740.c
// RVA 0x446740  EA 0x1E5DD046740  size 250
// name sub_1E5DD046740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD046740(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // r10d
  int v4; // r10d
  int v5; // r10d
  int v6; // r10d
  int v7; // r10d
  int v8; // r10d
  int v9; // r9d
  int v10; // edx

  v3 = a1[6];
  if ( v3 < a2[6] - a3 )
    return 0;
  if ( v3 > a2[6] + a3 )
    return 0;
  v4 = a1[7];
  if ( v4 < a2[7] - a3 )
    return 0;
  if ( v4 > a2[7] + a3 )
    return 0;
  if ( *a1 < *a2 - a3 )
    return 0;
  if ( *a1 > *a2 + a3 )
    return 0;
  v5 = a1[1];
  if ( v5 < a2[1] - a3 )
    return 0;
  if ( v5 > a2[1] + a3 )
    return 0;
  v6 = a1[2];
  if ( v6 < a2[2] - a3 )
    return 0;
  if ( v6 > a2[2] + a3 )
    return 0;
  v7 = a1[3];
  if ( v7 < a2[3] - a3 )
    return 0;
  if ( v7 > a2[3] + a3 )
    return 0;
  v8 = a1[4];
  if ( v8 < a2[4] - a3 )
    return 0;
  if ( v8 > a2[4] + a3 )
    return 0;
  v9 = a2[5];
  v10 = a1[5];
  return v10 >= v9 - a3 && v10 <= v9 + a3;
}

