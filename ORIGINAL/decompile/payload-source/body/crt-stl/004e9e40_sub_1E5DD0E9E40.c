// RVA 0x4e9e40  size 32 B  kind function
// class -
// symbol sub_1E5DD0E9E40  category crt-stl
// body is Hex-Rays output, unmodified: 004e9e40.c
// RVA 0x4E9E40  EA 0x1E5DD0E9E40  size 32
// name sub_1E5DD0E9E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD0E9E40()
{
  return __ROR8__(_security_cookie ^ qword_1E5DD3E6318, _security_cookie & 0x3F) != 0;
}

