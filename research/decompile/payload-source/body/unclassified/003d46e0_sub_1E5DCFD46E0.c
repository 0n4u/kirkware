// RVA 0x3d46e0  size 88 B  kind function
// class -
// symbol sub_1E5DCFD46E0  category unclassified
// body is Hex-Rays output, unmodified: 003d46e0.c
// RVA 0x3D46E0  EA 0x1E5DCFD46E0  size 88
// name sub_1E5DCFD46E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD46E0(__int64 a1, __int64 a2, int *a3, int *a4)
{
  __int64 v6; // rdi

  if ( *(_DWORD *)(a2 + 96) != *(_DWORD *)(a1 + 32) )
    return 6;
  v6 = a2 + 152;
  if ( a3 )
    sub_1E5DCF78810(v6, a3);
  if ( a4 )
    sub_1E5DCF78900(v6, *a4, a4[1]);
  return 0;
}

