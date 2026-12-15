// RVA 0x1c5800  size 51 B  kind function
// class -
// symbol sub_1E5DCDC5800  category unclassified
// body is Hex-Rays output, unmodified: 001c5800.c
// RVA 0x1C5800  EA 0x1E5DCDC5800  size 51
// name sub_1E5DCDC5800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC5800(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  v2 = *(void **)(a1 + 336);
  if ( v2 )
    result = sub_1E5DCDCA910(v2);
  v4 = *(void **)(a1 + 320);
  if ( v4 )
    return sub_1E5DCDCA910(v4);
  return result;
}

