// RVA 0x36a50  size 73 B  kind function
// class -
// symbol sub_1E5DCC36A50  category unknown
// body is Hex-Rays output, unmodified: 00036a50.c
// RVA 0x36A50  EA 0x1E5DCC36A50  size 73
// name sub_1E5DCC36A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC36A50(__int64 a1, _QWORD *a2, __int64 a3)
{
  sub_1E5DCC382B0(a3 + 32, qword_1E5DD76BA30);
  std::string::_Tidy_deallocate(qword_1E5DD76BA30 - 32);
  qword_1E5DD76BA30 -= 32;
  *a2 = a3;
  return a2;
}

