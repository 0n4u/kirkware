// RVA 0x1c9e10  size 69 B  kind function
// class -
// symbol sub_1E5DCDC9E10  category unclassified
// body is Hex-Rays output, unmodified: 001c9e10.c
// RVA 0x1C9E10  EA 0x1E5DCDC9E10  size 69
// name sub_1E5DCDC9E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9E10(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[28];
  if ( v2 )
    result = sub_1E5DCDCA910(v2);
  v4 = (void *)a1[26];
  if ( v4 )
    result = sub_1E5DCDCA910(v4);
  v5 = (void *)a1[19];
  if ( v5 )
    return sub_1E5DCDCA910(v5);
  return result;
}

