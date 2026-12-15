// RVA 0x10c090  size 79 B  kind function
// class -
// symbol sub_1E5DCD0C090  category unclassified
// body is Hex-Rays output, unmodified: 0010c090.c
// RVA 0x10C090  EA 0x1E5DCD0C090  size 79
// name sub_1E5DCD0C090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0C090(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    sub_1E5DCC0E9C0(v1 + 72);
    sub_1E5DCC0EC00((LPVOID *)(v1 + 56));
    std::string::_Tidy_deallocate(v1 + 16);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    operator_delete(v3);
}

