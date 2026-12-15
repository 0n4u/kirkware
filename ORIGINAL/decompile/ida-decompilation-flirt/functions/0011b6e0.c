// RVA 0x11B6E0  EA 0x1E5DCD1B6E0  size 52
// name sub_1E5DCD1B6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1B6E0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  void *v3; // rcx

  v1 = a1 + 16;
  sub_1E5DCD08380((__int64 *)(a1 + 224));
  v3 = *(void **)(v1 + 200);
  if ( v3 )
    j_j_j__free_base(v3);
  return sub_1E5DCCE1F50(v1, v2);
}

