// RVA 0x265540  EA 0x1E5DCE65540  size 83
// name sub_1E5DCE65540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE65540(__int64 *a1, __int64 a2, __int64 *a3)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_1E5DCC0CA90(a1, (__int64)"scripted_ents", 0xDu);
  sub_1E5DCE49CD0(a1 + 4, a3);
  return a1;
}

