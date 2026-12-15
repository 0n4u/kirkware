// RVA 0x265600  size 74 B  kind function
// class -
// symbol sub_1E5DCE65600  category unknown
// body is Hex-Rays output, unmodified: 00265600.c
// RVA 0x265600  EA 0x1E5DCE65600  size 74
// name sub_1E5DCE65600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE65600(_QWORD *a1)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, "hook", 4u);
  sub_1E5DCE65650(a1 + 4, qword_1E5DD76EC80);
  return a1;
}

