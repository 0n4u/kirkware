// RVA 0xf4460  size 163 B  kind function
// class -
// symbol sub_1E5DCCF4460  category unclassified
// body is Hex-Rays output, unmodified: 000f4460.c
// RVA 0xF4460  EA 0x1E5DCCF4460  size 163
// name sub_1E5DCCF4460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCF4460(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9

  sub_1E5DCC0F4C0((__int64)a1);
  a1[5] = 0;
  a1[6] = 0;
  sub_1E5DCC2A060(a1, a2, v4, v5);
  a1[4] = a3;
  sub_1E5DCD033E0(a1 + 5, a4);
  std::string::_string(a2);
  sub_1E5DCC7C950(a4);
  return a1;
}

