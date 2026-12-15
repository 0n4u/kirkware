// RVA 0x565eb4  size 26 B  kind function
// class -
// symbol sub_1E5DD165EB4  category unclassified
// body is Hex-Rays output, unmodified: 00565eb4.c
// RVA 0x565EB4  EA 0x1E5DD165EB4  size 26
// name sub_1E5DD165EB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD165EB4(_QWORD *a1, __int64 a2)
{
  a1[2] = 0;
  *a1 = &std::bad_cast::vtable;
  a1[1] = a2;
  return a1;
}

