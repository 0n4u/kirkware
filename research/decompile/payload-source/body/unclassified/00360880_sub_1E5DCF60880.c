// RVA 0x360880  size 85 B  kind function
// class -
// symbol sub_1E5DCF60880  category unclassified
// body is Hex-Rays output, unmodified: 00360880.c
// RVA 0x360880  EA 0x1E5DCF60880  size 85
// name sub_1E5DCF60880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF60880(__int64 *a1, const void **a2)
{
  __int64 v4; // r8
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(sub_1E5DCF60320(a1, (__int64)v6, a2) + 16);
  return !*(_BYTE *)(v4 + 25) && !sub_1E5DCC2E7C0((__int64)a1, a2, (_QWORD *)(v4 + 32));
}

