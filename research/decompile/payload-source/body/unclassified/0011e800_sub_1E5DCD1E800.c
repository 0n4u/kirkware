// RVA 0x11e800  size 60 B  kind function
// class -
// symbol sub_1E5DCD1E800  category unclassified
// body is Hex-Rays output, unmodified: 0011e800.c
// RVA 0x11E800  EA 0x1E5DCD1E800  size 60
// name sub_1E5DCD1E800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1E800(__int64 *a1, __int64 a2)
{
  __int64 *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = a1;
  v3[0] = a1 + 20;
  v3[2] = a1 + 22;
  v3[3] = (__int64 *)((char *)a1 + 204);
  return sub_1E5DCD16280((__int64)a1, a2, v3);
}

