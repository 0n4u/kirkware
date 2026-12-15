// RVA 0x7f000  size 63 B  kind function
// class -
// symbol sub_1E5DCC7F000  category unclassified
// body is Hex-Rays output, unmodified: 0007f000.c
// RVA 0x7F000  EA 0x1E5DCC7F000  size 63
// name sub_1E5DCC7F000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F000(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1E5DCC52D50(v5, a1, 1u);
  v3 = (_QWORD *)sub_1E5DCC7EF90((__int64)v6, (__int64)v2);
  sub_1E5DCC55850(a1, v3);
  return 1;
}

