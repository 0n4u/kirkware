// RVA 0x3f02c0  size 41 B  kind function
// class -
// symbol sub_1E5DCFF02C0  category unclassified
// body is Hex-Rays output, unmodified: 003f02c0.c
// RVA 0x3F02C0  EA 0x1E5DCFF02C0  size 41
// name sub_1E5DCFF02C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCFF02C0(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // r10

  v5 = *(_QWORD *)(a1 + 16);
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 104LL);
  *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 112LL);
  *a5 = *(_DWORD *)(v5 + 252);
  return a5;
}

