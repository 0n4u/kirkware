// RVA 0xb94e0  size 82 B  kind function
// class -
// symbol sub_1E5DCCB94E0  category unclassified
// body is Hex-Rays output, unmodified: 000b94e0.c
// RVA 0xB94E0  EA 0x1E5DCCB94E0  size 82
// name sub_1E5DCCB94E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB94E0(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // [rsp+28h] [rbp-30h]
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (**(__int64 (__fastcall ***)(__int64))qword_1E5DD76BCF0)(qword_1E5DD76BCF0);
  v3 = (_QWORD *)sub_1E5DCC0CA20((__int64)v4, v1);
  sub_1E5DCC55850(a1, v3);
  return 1;
}

