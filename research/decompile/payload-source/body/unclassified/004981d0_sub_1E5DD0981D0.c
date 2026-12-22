// RVA 0x4981d0  size 109 B  kind function
// class -
// symbol sub_1E5DD0981D0  category unclassified
// body is Hex-Rays output, unmodified: 004981d0.c
// RVA 0x4981D0  EA 0x1E5DD0981D0  size 109
// name sub_1E5DD0981D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0981D0(void **a1, __int64 a2)
{
  void (__fastcall *v4)(void *, __int64); // rax
  void *v5; // rcx

  sub_1E5DD087A70((__int64)(a1 + 20), a2);
  sub_1E5DD087A50(a1[14], a2);
  sub_1E5DD087A50(a1[13], a2);
  sub_1E5DD087A50(a1[5], a2);
  v4 = (void (__fastcall *)(void *, __int64))a1[2];
  v5 = *a1;
  if ( v4 )
    v4(v5, a2);
  else
    sub_1E5DD087A50(v5, a2);
  return sub_1E5DD087A50(a1, a2);
}

