// RVA 0x4a1b74  size 48 B  kind function
// class -
// symbol sub_1E5DD0A1B74  category unclassified
// body is Hex-Rays output, unmodified: 004a1b74.c
// RVA 0x4A1B74  EA 0x1E5DD0A1B74  size 48
// name sub_1E5DD0A1B74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A1B74(_QWORD *a1)
{
  *a1 = &std::exception::vtable;
  a1[2] = 0;
  a1[1] = "bad exception";
  *a1 = &std::bad_exception::vtable;
  return a1;
}

