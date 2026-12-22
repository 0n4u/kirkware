// RVA 0x2e3400  size 48 B  kind function
// class -
// symbol sub_1E5DCEE3400  category unknown
// body is Hex-Rays output, unmodified: 002e3400.c
// RVA 0x2E3400  EA 0x1E5DCEE3400  size 48
// name sub_1E5DCEE3400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCEE3400(__int64 *lpMem)
{
  sub_1E5DCC2A450(lpMem + 5);
  std::string::_Tidy_deallocate((__int64)lpMem);
  operator_delete(lpMem);
  return lpMem;
}

