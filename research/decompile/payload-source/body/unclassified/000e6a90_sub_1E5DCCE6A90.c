// RVA 0xe6a90  size 60 B  kind function
// class -
// symbol sub_1E5DCCE6A90  category unclassified
// body is Hex-Rays output, unmodified: 000e6a90.c
// RVA 0xE6A90  EA 0x1E5DCCE6A90  size 60
// name sub_1E5DCCE6A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCE6A90(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  std::string::_Tidy_deallocate(a1 + 24);
  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

