// RVA 0x2ec240  size 88 B  kind function
// class -
// symbol sub_1E5DCEEC240  category unclassified
// body is Hex-Rays output, unmodified: 002ec240.c
// RVA 0x2EC240  EA 0x1E5DCEEC240  size 88
// name sub_1E5DCEEC240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEEC240(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    std::string::_Tidy_deallocate(v1 + 120);
    std::string::_Tidy_deallocate(v1 + 88);
    std::string::_Tidy_deallocate(v1 + 56);
    std::string::_Tidy_deallocate(v1 + 24);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    operator_delete(v3);
}

