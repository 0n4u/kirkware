// RVA 0x27CA70  EA 0x1E5DCE7CA70  size 14
// name sub_1E5DCE7CA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7CA70(__int64 a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    return sub_1E5DCE7CC50(v1);
  return result;
}

