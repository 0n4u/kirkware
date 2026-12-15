// RVA 0x1c1ce0  size 83 B  kind function
// class -
// symbol sub_1E5DCDC1CE0  category unclassified
// body is Hex-Rays output, unmodified: 001c1ce0.c
// RVA 0x1C1CE0  EA 0x1E5DCDC1CE0  size 83
// name sub_1E5DCDC1CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC1CE0(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    sub_1E5DCC525A0((_QWORD *)(v1 + 24));
    v3 = *(void **)(v1 + 24);
    *(_QWORD *)(v1 + 24) = 0;
    result = operator_delete(v3);
  }
  v5 = *(void **)(a1 + 8);
  if ( v5 )
    return operator_delete(v5);
  return result;
}

