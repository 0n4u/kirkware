// RVA 0xefa10  size 529 B  kind function
// class -
// symbol sub_1E5DCCEFA10  category unclassified
// body is Hex-Rays output, unmodified: 000efa10.c
// RVA 0xEFA10  EA 0x1E5DCCEFA10  size 529
// name sub_1E5DCCEFA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEFA10(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v4; // [rsp+30h] [rbp-68h]
  __int64 v5; // [rsp+38h] [rbp-60h] BYREF
  __int64 v6; // [rsp+40h] [rbp-58h]
  _BYTE v7[8]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[56]; // [rsp+60h] [rbp-38h] BYREF
  __int16 v12; // [rsp+B0h] [rbp+18h] BYREF

  v12 = a3;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  sub_1E5DCD01370(a1 + 16);
  sub_1E5DCD02BF0(a1 + 88);
  sub_1E5DCCE2F00((_QWORD *)(a1 + 160));
  sub_1E5DCCFFAD0(a1 + 176);
  sub_1E5DCCFE550(a1 + 185);
  sub_1E5DCCFFAE0(a1 + 188);
  sub_1E5DCCFE550(a1 + 192);
  sub_1E5DCCFFAE0(a1 + 196);
  *(_QWORD *)(a1 + 80) = a2;
  *(_WORD *)(a1 + 152) = v12;
  *(_BYTE *)(a1 + 184) = 0;
  sub_1E5DCD04840(a1 + 188, 0);
  sub_1E5DCD04860(a1 + 192, 0);
  sub_1E5DCD04840(a1 + 196, 0);
  v4 = sub_1E5DCD01370(v7);
  sub_1E5DCD012D0(a1 + 16, v4);
  sub_1E5DCC0E9C0((__int64)v9);
  sub_1E5DCD01280(v8);
  v5 = sub_1E5DCC57130(a2);
  v6 = sub_1E5DCD01E30(qword_1E5DD769710, &v5);
  *(_QWORD *)sub_1E5DCD01F40(v6, &v12) = a1;
  return a1;
}

