// RVA 0xe7c50  size 263 B  kind function
// class -
// symbol sub_1E5DCCE7C50  category unclassified
// body is Hex-Rays output, unmodified: 000e7c50.c
// RVA 0xE7C50  EA 0x1E5DCCE7C50  size 263
// name sub_1E5DCCE7C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE7C50(_QWORD *a1, __int64 a2, LPVOID *a3)
{
  char v4[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  LPVOID *v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  _QWORD *v8; // [rsp+40h] [rbp-28h]
  _QWORD *v9; // [rsp+48h] [rbp-20h]
  char v10[24]; // [rsp+50h] [rbp-18h] BYREF

  sub_1E5DCCE7130(a1, a2);
  *a1 = Interstellar::IOT::CSocket::vtable;
  v6 = a3;
  sub_1E5DCC616F0((_QWORD **)a3, &v5);
  sub_1E5DCC616E0((__int64)v6, v4);
  while ( !sub_1E5DCC616D0((__int64)&v5) )
  {
    v7 = sub_1E5DCC603C0(&v5);
    v8 = a1 + 17;
    sub_1E5DCCFE780(a1 + 17, v10, v7, v7 + 32);
    sub_1E5DCD030F0(&v5);
  }
  v9 = a1 + 19;
  sub_1E5DD0AA810(a1 + 19, a1 + 17);
  sub_1E5DCCE6AD0(a3);
  return a1;
}

