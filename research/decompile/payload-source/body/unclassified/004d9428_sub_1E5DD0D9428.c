// RVA 0x4d9428  size 39 B  kind function
// class -
// symbol sub_1E5DD0D9428  category unclassified
// body is Hex-Rays output, unmodified: 004d9428.c
// RVA 0x4D9428  EA 0x1E5DD0D9428  size 39
// name sub_1E5DD0D9428
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D9428(uintptr_t *a1)
{
  uintptr_t v2; // rax

  if ( !a1 )
    return 0xFFFFFFFFLL;
  if ( *a1 == a1[2] )
  {
    v2 = _security_cookie;
    *a1 = _security_cookie;
    a1[1] = v2;
    a1[2] = v2;
  }
  return 0;
}

