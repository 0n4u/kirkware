// RVA 0x36b6b0  size 72 B  kind function
// class -
// symbol sub_1E5DCF6B6B0  category unclassified
// body is Hex-Rays output, unmodified: 0036b6b0.c
// RVA 0x36B6B0  EA 0x1E5DCF6B6B0  size 72
// name sub_1E5DCF6B6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6B6B0(__int64 a1, int a2, char a3, __int64 a4)
{
  bool v4; // zf
  bool v7; // [rsp+50h] [rbp+18h] BYREF
  char v8; // [rsp+51h] [rbp+19h]

  v4 = *(_BYTE *)(a4 + 8) == 1;
  v8 = a3;
  v7 = v4;
  sub_1E5DCF6D800(a1, a2, a4, 1, 1, (__int64)&v7);
  return a1;
}

