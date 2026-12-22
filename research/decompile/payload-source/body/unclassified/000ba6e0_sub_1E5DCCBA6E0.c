// RVA 0xba6e0  size 67 B  kind function
// class -
// symbol sub_1E5DCCBA6E0  category unclassified
// body is Hex-Rays output, unmodified: 000ba6e0.c
// RVA 0xBA6E0  EA 0x1E5DCCBA6E0  size 67
// name sub_1E5DCCBA6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA6E0(__int64 a1)
{
  _QWORD *v2; // [rsp+28h] [rbp-30h]
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)sub_1E5DCC0CA20((__int64)v3, (__int64)"net.packet");
  sub_1E5DCC55850(a1, v2);
  return 1;
}

