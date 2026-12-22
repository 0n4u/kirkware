// RVA 0x5301b0  size 37 B  kind function
// class -
// symbol sub_1E5DD1301B0  category unclassified
// body is Hex-Rays output, unmodified: 005301b0.c
// RVA 0x5301B0  EA 0x1E5DD1301B0  size 37
// name sub_1E5DD1301B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1301B0(__int64 *a1, __int64 a2, char a3)
{
  __int64 v3; // r9

  v3 = *a1;
  if ( *a1 - a2 < 1 )
    return 4294967188LL;
  *a1 = v3 - 1;
  *(_BYTE *)(v3 - 1) = a3;
  return 1;
}

