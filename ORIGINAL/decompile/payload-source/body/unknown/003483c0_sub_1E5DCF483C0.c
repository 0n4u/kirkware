// RVA 0x3483c0  size 75 B  kind function
// class -
// symbol sub_1E5DCF483C0  category unknown
// body is Hex-Rays output, unmodified: 003483c0.c
// RVA 0x3483C0  EA 0x1E5DCF483C0  size 75
// name sub_1E5DCF483C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF483C0(__int64 a1, _QWORD *a2, __int64 a3)
{
  sub_1E5DCC0F400((__int64)a2, a3);
  *((_OWORD *)a2 + 2) = 0;
  a2[6] = 0;
  a2[7] = 0;
  return std::string::string(a2 + 4, "bool", 4u);
}

