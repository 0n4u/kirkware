// RVA 0x64610  size 42 B  kind function
// class -
// symbol sub_1E5DCC64610  category unclassified
// body is Hex-Rays output, unmodified: 00064610.c
// RVA 0x64610  EA 0x1E5DCC64610  size 42
// name sub_1E5DCC64610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC64610(_QWORD *a1)
{
  std::string::_Tidy_deallocate((__int64)(a1 + 3));
  *a1 = &std::exception::vtable;
  return sub_1E5DD0BD9B0(a1 + 1);
}

