// RVA 0x10f010  size 50 B  kind function
// class -
// symbol sub_1E5DCD0F010  category unclassified
// body is Hex-Rays output, unmodified: 0010f010.c
// RVA 0x10F010  EA 0x1E5DCD0F010  size 50
// name sub_1E5DCD0F010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0F010(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 64 )
    result = sub_1E5DCCEA930(i);
  return result;
}

