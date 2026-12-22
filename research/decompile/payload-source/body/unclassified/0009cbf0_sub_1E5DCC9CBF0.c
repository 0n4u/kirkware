// RVA 0x9cbf0  size 155 B  kind function
// class -
// symbol sub_1E5DCC9CBF0  category unclassified
// body is Hex-Rays output, unmodified: 0009cbf0.c
// RVA 0x9CBF0  EA 0x1E5DCC9CBF0  size 155
// name sub_1E5DCC9CBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9CBF0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-78h]
  _QWORD *v3; // [rsp+30h] [rbp-68h]
  _QWORD *v4; // [rsp+40h] [rbp-58h]
  _QWORD v5[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v6[6]; // [rsp+68h] [rbp-30h] BYREF

  v2 = sub_1E5DCC5B0A0();
  v3 = sub_1E5DCC52D50(v5, a1, 1u);
  sub_1E5DCC55850(v2, v3);
  v4 = sub_1E5DCC52D50(v6, a1, 2u);
  sub_1E5DCC55850(v2, v4);
  sub_1E5DCC98450(a1);
  return 0;
}

