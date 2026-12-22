// RVA 0xefc30  size 382 B  kind function
// class -
// symbol sub_1E5DCCEFC30  category unclassified
// body is Hex-Rays output, unmodified: 000efc30.c
// RVA 0xEFC30  EA 0x1E5DCCEFC30  size 382
// name sub_1E5DCCEFC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEFC30(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h] BYREF
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-18h] BYREF

  sub_1E5DCCF3E80(a1);
  v9 = sub_1E5DCC57130(*(_QWORD *)(a1 + 80));
  sub_1E5DCC60C00(qword_1E5DD769710, &v5, (unsigned __int8 *)&v9);
  v1 = sub_1E5DCC0E870((__int64)qword_1E5DD769710, &v10);
  if ( !sub_1E5DCC0E860(&v5, v1) )
  {
    v4 = sub_1E5DCC0F240(&v5) + 8;
    sub_1E5DCD01B10(v4, &v6, a1 + 152);
    v2 = sub_1E5DCC0E870(v4, &v11);
    if ( !sub_1E5DCC0E860(&v6, v2) )
      sub_1E5DCCFFAF0(v4, v12, v6);
  }
  sub_1E5DCD017B0(a1 + 176);
  sub_1E5DCC7C950(a1 + 160);
  v7 = a1 + 88;
  sub_1E5DCC0E9C0(a1 + 112);
  sub_1E5DCD011D0(v7 + 8);
  v8 = a1 + 16;
  sub_1E5DCC0E9C0(a1 + 40);
  sub_1E5DCD01280(v8 + 8);
  return sub_1E5DCC7C950(a1);
}

