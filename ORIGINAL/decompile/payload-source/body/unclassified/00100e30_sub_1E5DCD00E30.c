// RVA 0x100e30  size 19 B  kind function
// class -
// symbol sub_1E5DCD00E30  category unclassified
// body is Hex-Rays output, unmodified: 00100e30.c
// RVA 0x100E30  EA 0x1E5DCD00E30  size 19
// name sub_1E5DCD00E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD00E30(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return operator_delete(v1);
  return result;
}

