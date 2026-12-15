// RVA 0x5ad0  size 33 B  kind function
// class -
// symbol sub_1E5DCC05AD0  category crt-stl
// body is Hex-Rays output, unmodified: 00005ad0.c
// RVA 0x5AD0  EA 0x1E5DCC05AD0  size 33
// name sub_1E5DCC05AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC05AD0(_QWORD *a1)
{
  a1[2] = 0;
  a1[1] = "bad array new length";
  *a1 = &std::bad_array_new_length::vtable;
  return a1;
}

