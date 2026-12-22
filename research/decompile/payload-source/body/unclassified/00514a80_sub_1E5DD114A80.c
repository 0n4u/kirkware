// RVA 0x514a80  size 86 B  kind function
// class -
// symbol sub_1E5DD114A80  category unclassified
// body is Hex-Rays output, unmodified: 00514a80.c
// RVA 0x514A80  EA 0x1E5DD114A80  size 86
// name sub_1E5DD114A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114A80(int *a1, const void *a2, size_t a3)
{
  int v3; // r9d
  int v4; // eax

  v3 = *a1;
  if ( !*a1 )
    return 4294967159LL;
  if ( (v3 & 0xFFC07FFF) == 0x3C00200 )
  {
    v4 = sub_1E5DD12E7D0(a1 + 2, a2);
    return sub_1E5DD0F9D70(v4);
  }
  if ( (v3 & 0x7FC00000) == 0x3800000 )
    return sub_1E5DD0FB4C0(a1 + 4, a2, a3);
  else
    return 4294967159LL;
}

