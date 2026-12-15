// RVA 0x514810  size 133 B  kind function
// class -
// symbol sub_1E5DD114810  category unclassified
// body is Hex-Rays output, unmodified: 00514810.c
// RVA 0x514810  EA 0x1E5DD114810  size 133
// name sub_1E5DD114810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114810(int *a1)
{
  int v2; // ecx

  v2 = *a1;
  if ( !v2 )
    return 0;
  if ( (v2 & 0xFFC07FFF) == 0x3C00200 )
  {
    sub_1E5DD12B610(a1 + 2);
    *a1 = 0;
    return 0;
  }
  if ( (v2 & 0x7FC00000) == 0x3800000 )
  {
    sub_1E5DD1016B0(a1 + 62, 0x90u);
    sub_1E5DD0FB130(a1 + 4);
    *a1 = 0;
    return 0;
  }
  memset(a1, 0, 0x188u);
  return 4294967159LL;
}

