// RVA 0x37bc60  size 61 B  kind function
// class -
// symbol sub_1E5DCF7BC60  category unclassified
// body is Hex-Rays output, unmodified: 0037bc60.c
// RVA 0x37BC60  EA 0x1E5DCF7BC60  size 61
// name sub_1E5DCF7BC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7BC60(_QWORD *a1)
{
  __int64 v2; // rdi
  void (*v3)(void); // rdx

  v2 = *(_QWORD *)(*a1 + 152LL);
  v3 = *(void (**)(void))(a1[2] + 16LL);
  if ( v3 )
    v3();
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v2 + 16))(v2, a1);
}

