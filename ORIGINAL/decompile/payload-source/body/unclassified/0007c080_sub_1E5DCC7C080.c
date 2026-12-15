// RVA 0x7c080  size 60 B  kind function
// class -
// symbol sub_1E5DCC7C080  category unclassified
// body is Hex-Rays output, unmodified: 0007c080.c
// RVA 0x7C080  EA 0x1E5DCC7C080  size 60
// name sub_1E5DCC7C080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C080(_QWORD *a1)
{
  std::string::_Tidy_deallocate((__int64)(a1 + 13));
  sub_1E5DCC877E0(a1 + 9);
  sub_1E5DCC877E0(a1 + 5);
  *a1 = &std::exception::vtable;
  return sub_1E5DD0BD9B0(a1 + 1);
}

