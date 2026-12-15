// RVA 0x404440  size 84 B  kind function
// class -
// symbol sub_1E5DD004440  category unclassified
// body is Hex-Rays output, unmodified: 00404440.c
// RVA 0x404440  EA 0x1E5DD004440  size 84
// name sub_1E5DD004440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004440(__int64 a1, __int64 a2)
{
  void *v2; // rdi

  v2 = *(void **)(a1 + 16);
  sub_1E5DCFE91E0(a2, a1, (__int64)"destroy");
  if ( v2 )
    sub_1E5DD005270(a1, a2);
  return off_1E5DD2F6DA0(v2);
}

