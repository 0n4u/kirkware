// RVA 0x12d1d0  size 122 B  kind function
// class -
// symbol sub_1E5DCD2D1D0  category unclassified
// body is Hex-Rays output, unmodified: 0012d1d0.c
// RVA 0x12D1D0  EA 0x1E5DCD2D1D0  size 122
// name sub_1E5DCD2D1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD2D1D0(__int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    std::string::_Tidy_deallocate(v2 + 144);
    std::string::_Tidy_deallocate(v2 + 112);
    std::string::_Tidy_deallocate(v2 + 80);
    std::string::_Tidy_deallocate(v2 + 48);
    std::string::_Tidy_deallocate(v2 + 16);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    operator_delete(v3);
}

