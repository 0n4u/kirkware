// RVA 0x3e690  size 55 B  kind function
// class -
// symbol sub_1E5DCC3E690  category unclassified
// body is Hex-Rays output, unmodified: 0003e690.c
// RVA 0x3E690  EA 0x1E5DCC3E690  size 55
// name sub_1E5DCC3E690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3E690(_QWORD *a1)
{
  a1[4] = &std::exception::vtable;
  sub_1E5DD0BD9B0(a1 + 5);
  *a1 = &std::exception::vtable;
  return sub_1E5DD0BD9B0(a1 + 1);
}

