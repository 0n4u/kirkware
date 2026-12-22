// RVA 0x2f0830  size 70 B  kind function
// class -
// symbol sub_1E5DCEF0830  category unclassified
// body is Hex-Rays output, unmodified: 002f0830.c
// RVA 0x2F0830  EA 0x1E5DCEF0830  size 70
// name sub_1E5DCEF0830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF0830(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    sub_1E5DCC20360(v1 + 48);
    sub_1E5DCC2E490(v1 + 24);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    operator_delete(v3);
}

