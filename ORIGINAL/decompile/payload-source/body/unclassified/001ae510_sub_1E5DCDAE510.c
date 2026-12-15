// RVA 0x1ae510  size 90 B  kind function
// class -
// symbol sub_1E5DCDAE510  category unclassified
// body is Hex-Rays output, unmodified: 001ae510.c
// RVA 0x1AE510  EA 0x1E5DCDAE510  size 90
// name sub_1E5DCDAE510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDAE510(__int64 a1)
{
  volatile signed __int32 *v2; // rbx

  std::string::_Tidy_deallocate(a1 + 608);
  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

