// RVA 0x2e3c90  size 107 B  kind function
// class -
// symbol sub_1E5DCEE3C90  category unknown
// body is Hex-Rays output, unmodified: 002e3c90.c
// RVA 0x2E3C90  EA 0x1E5DCEE3C90  size 107
// name sub_1E5DCEE3C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE3C90(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 (__fastcall **a4)(__int64, __int64))
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 64 )
  {
    if ( (*a4)((__int64)(a4 + 2), i) )
      break;
  }
  *a1 = i;
  std::string::_Tidy_deallocate((__int64)(a4 + 2));
  return a1;
}

