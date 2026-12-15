// RVA 0x2f16b0  size 115 B  kind function
// class -
// symbol sub_1E5DCEF16B0  category unknown
// body is Hex-Rays output, unmodified: 002f16b0.c
// RVA 0x2F16B0  EA 0x1E5DCEF16B0  size 115
// name sub_1E5DCEF16B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF16B0(__int128 *a1, __int128 *a2, const void **a3)
{
  __int64 v6; // rcx
  char result; // al
  __int64 v8; // rcx

  if ( sub_1E5DCECB0A0((__int64)a1, (const void **)a2, (const void **)a1) )
    sub_1E5DCEEFF20(a2, a1);
  result = sub_1E5DCECB0A0(v6, a3, (const void **)a2);
  if ( result )
  {
    sub_1E5DCEEFF20((__int128 *)a3, a2);
    result = sub_1E5DCECB0A0(v8, (const void **)a2, (const void **)a1);
    if ( result )
      return sub_1E5DCEEFF20(a2, a1);
  }
  return result;
}

