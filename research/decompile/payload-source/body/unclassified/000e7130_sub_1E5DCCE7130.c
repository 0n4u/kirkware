// RVA 0xe7130  size 529 B  kind function
// class -
// symbol sub_1E5DCCE7130  category unclassified
// body is Hex-Rays output, unmodified: 000e7130.c
// RVA 0xE7130  EA 0x1E5DCCE7130  size 529
// name sub_1E5DCCE7130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE7130(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  _QWORD v4[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp-58h]
  _BYTE v6[80]; // [rsp+58h] [rbp-50h] BYREF

  *a1 = Interstellar::IOT::CSocket::vtable;
  sub_1E5DCC0F400((__int64)(a1 + 1), a2);
  sub_1E5DCCE8780(a1 + 5, a2);
  sub_1E5DCCE8910(a1 + 9, a2);
  sub_1E5DCCE8AF0(a1 + 13, a2);
  sub_1E5DCD029D0(a1 + 17);
  sub_1E5DD0A7260(a1 + 19);
  a1[248] = 0;
  sub_1E5DCC077B0((__int64)(a1 + 249));
  sub_1E5DCC12F10(a1 + 259);
  sub_1E5DD0AAAE0(a1 + 19, a1 + 1);
  sub_1E5DD0A9F40(a1 + 19);
  sub_1E5DD0AA9C0(a1 + 19, 30);
  sub_1E5DD0AA8C0(a1 + 19, 15);
  sub_1E5DD0A9F30(a1 + 19);
  v5 = a1 + 19;
  v4[0] = a1;
  v4[1] = v4;
  sub_1E5DCCFE750(v6, v4);
  sub_1E5DD0AA9B0(v5, v6);
  sub_1E5DCC2FAA0((__int64)v6, v2);
  return a1;
}

