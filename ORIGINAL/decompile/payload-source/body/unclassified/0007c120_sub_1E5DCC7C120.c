// RVA 0x7c120  size 134 B  kind function
// class -
// symbol sub_1E5DCC7C120  category unclassified
// body is Hex-Rays output, unmodified: 0007c120.c
// RVA 0x7C120  EA 0x1E5DCC7C120  size 134
// name sub_1E5DCC7C120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C120(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &std::_System_error::vtable;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)a1 = &std::filesystem::filesystem_error::vtable;
  sub_1E5DCC7B910(a1 + 40, a2 + 40);
  sub_1E5DCC7B910(a1 + 72, a2 + 72);
  sub_1E5DCC0F400(a1 + 104, a2 + 104);
  return a1;
}

