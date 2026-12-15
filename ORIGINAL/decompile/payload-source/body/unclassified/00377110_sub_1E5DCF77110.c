// RVA 0x377110  size 145 B  kind function
// class -
// symbol sub_1E5DCF77110  category unclassified
// body is Hex-Rays output, unmodified: 00377110.c
// RVA 0x377110  EA 0x1E5DCF77110  size 145
// name sub_1E5DCF77110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF77110(int *a1)
{
  int v1; // r8d
  int v2; // r9d
  int v3; // r10d
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // eax

  if ( !a1 )
    return 0;
  v1 = *a1;
  v2 = a1[1];
  v3 = a1[2];
  v4 = a1[3];
  v5 = -v4;
  if ( v4 > 0 )
    v5 = v4;
  v6 = -v3;
  if ( v3 > 0 )
    v6 = v3;
  v7 = v6 | v5;
  v8 = -v2;
  if ( v2 > 0 )
    v8 = v2;
  v9 = v8 | v7;
  v10 = -v1;
  if ( v1 > 0 )
    v10 = v1;
  v11 = v10 | v9;
  if ( !v11 )
    return 0;
  _BitScanReverse(&v11, v11);
  v12 = v11 - 12;
  if ( v12 > 0 )
  {
    v1 >>= v12;
    v2 >>= v12;
    v3 >>= v12;
    v4 >>= v12;
  }
  v13 = v2 * v3 - v1 * v4;
  if ( v13 < 0 )
    v13 = v1 * v4 - v2 * v3;
  return 32 * v13 > (unsigned int)(v1 * v1 + v2 * v2 + v3 * v3 + v4 * v4);
}

