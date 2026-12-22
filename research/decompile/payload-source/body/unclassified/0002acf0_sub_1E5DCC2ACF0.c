// RVA 0x2acf0  size 57 B  kind function
// class -
// symbol sub_1E5DCC2ACF0  category unclassified
// body is Hex-Rays output, unmodified: 0002acf0.c
// RVA 0x2ACF0  EA 0x1E5DCC2ACF0  size 57
// name sub_1E5DCC2ACF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2ACF0(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::string::_Tidy_deallocate(v2 + 16);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    operator_delete(v3);
}

