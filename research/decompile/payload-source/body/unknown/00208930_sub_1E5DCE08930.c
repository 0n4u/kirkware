// RVA 0x208930  size 70 B  kind function
// class -
// symbol sub_1E5DCE08930  category unknown
// body is Hex-Rays output, unmodified: 00208930.c
// RVA 0x208930  EA 0x1E5DCE08930  size 70
// name sub_1E5DCE08930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE08930(_OWORD *a1, char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  sub_1E5DCDC7920(1, a1);
  sub_1E5DCE08830(a2, (unsigned __int8 **)va);
  return sub_1E5DCDC79E0(1);
}

