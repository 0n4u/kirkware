// RVA 0x26a8f0  size 89 B  kind function
// class -
// symbol sub_1E5DCE6A8F0  category unclassified
// body is Hex-Rays output, unmodified: 0026a8f0.c
// RVA 0x26A8F0  EA 0x1E5DCE6A8F0  size 89
// name sub_1E5DCE6A8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6A8F0(__int64 a1, int a2)
{
  int v2; // edx

  if ( *(_BYTE *)(a1 + 76) && *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
    sub_1E5DCE6C060();
  v2 = a2 + 2;
  if ( v2 >= (int)(-1431655765 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3)) || v2 < 0 )
    return a1 + 32;
  else
    return *(_QWORD *)a1 + 24LL * v2;
}

