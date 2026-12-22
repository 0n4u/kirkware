// RVA 0x2ed50  size 77 B  kind function
// class -
// symbol sub_1E5DCC2ED50  category unclassified
// body is Hex-Rays output, unmodified: 0002ed50.c
// RVA 0x2ED50  EA 0x1E5DCC2ED50  size 77
// name sub_1E5DCC2ED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2ED50(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &std::_System_error::vtable;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  return a1;
}

