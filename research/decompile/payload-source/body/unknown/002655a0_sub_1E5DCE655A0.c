// RVA 0x2655a0  size 83 B  kind function
// class -
// symbol sub_1E5DCE655A0  category unknown
// body is Hex-Rays output, unmodified: 002655a0.c
// RVA 0x2655A0  EA 0x1E5DCE655A0  size 83
// name sub_1E5DCE655A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE655A0(_QWORD *a1, __int64 a2, __int64 *a3)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, "saverestore", 0xBu);
  sub_1E5DCE49CD0(a1 + 4, a3);
  return a1;
}

