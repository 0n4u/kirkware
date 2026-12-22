// RVA 0x571e0  size 163 B  kind function
// class -
// symbol sub_1E5DCC571E0  category unclassified
// body is Hex-Rays output, unmodified: 000571e0.c
// RVA 0x571E0  EA 0x1E5DCC571E0  size 163
// name sub_1E5DCC571E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC571E0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-58h] BYREF
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  _QWORD *v5; // [rsp+38h] [rbp-40h]
  _QWORD *v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+60h] [rbp-18h] BYREF

  v2 = a1;
  v3 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v7);
  v4 = *sub_1E5DCC0E880(qword_1E5DD76B338, &v8);
  v6 = (_QWORD *)sub_1E5DCC5FA90(v9, v4, v3, &v2);
  v5 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, v10);
  if ( sub_1E5DCC0E860(v6, v5) )
    return 0;
  else
    return a1;
}

