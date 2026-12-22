// RVA 0xd5750  size 53 B  kind function
// class -
// symbol sub_1E5DCCD5750  category unclassified
// body is Hex-Rays output, unmodified: 000d5750.c
// RVA 0xD5750  EA 0x1E5DCCD5750  size 53
// name sub_1E5DCCD5750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD5750(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 416 )
    result = sub_1E5DCCC1570(i);
  return result;
}

