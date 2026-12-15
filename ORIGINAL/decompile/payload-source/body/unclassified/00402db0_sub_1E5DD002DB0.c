// RVA 0x402db0  size 55 B  kind function
// class -
// symbol sub_1E5DD002DB0  category unclassified
// body is Hex-Rays output, unmodified: 00402db0.c
// RVA 0x402DB0  EA 0x1E5DD002DB0  size 55
// name sub_1E5DD002DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002DB0(__int64 a1, int a2)
{
  _QWORD *v2; // rcx
  int v3; // edx

  if ( !a1 )
    return 0;
  v2 = *(_QWORD **)(a1 + 8LL * a2 + 616);
  if ( !v2 )
    return 0;
  while ( 1 )
  {
    v3 = *(_DWORD *)(*v2 + 8LL);
    if ( (v3 & 2) != 0 )
      break;
    if ( (v3 & 1) == 0 )
    {
      v2 = (_QWORD *)v2[1];
      if ( v2 )
        continue;
    }
    return 0;
  }
  return 1;
}

