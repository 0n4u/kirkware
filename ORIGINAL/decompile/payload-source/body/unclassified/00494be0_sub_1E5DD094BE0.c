// RVA 0x494be0  size 82 B  kind function
// class -
// symbol sub_1E5DD094BE0  category unclassified
// body is Hex-Rays output, unmodified: 00494be0.c
// RVA 0x494BE0  EA 0x1E5DD094BE0  size 82
// name sub_1E5DD094BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094BE0(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(void *, __int64); // rax
  void *v5; // rcx

  sub_1E5DD087A70(a1 + 88, a2);
  sub_1E5DD087A50(*(void **)a1, a2);
  v4 = *(void (__fastcall **)(void *, __int64))(a1 + 80);
  v5 = *(void **)(a1 + 48);
  if ( v4 )
    v4(v5, a2);
  else
    sub_1E5DD087A50(v5, a2);
  return sub_1E5DD087A50((void *)a1, a2);
}

