// RVA 0x1498d0  size 39 B  kind function
// class -
// symbol sub_1E5DCD498D0  category unclassified
// body is Hex-Rays output, unmodified: 001498d0.c
// RVA 0x1498D0  EA 0x1E5DCD498D0  size 39
// name sub_1E5DCD498D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD498D0(void **a1)
{
  void *v2; // rcx

  sub_1E5DCD4A8B0(a1);
  v2 = *a1;
  *a1 = nullptr;
  return operator_delete(v2);
}

