// RVA 0x56eb0  size 203 B  kind function
// class -
// symbol sub_1E5DCC56EB0  category unclassified
// body is Hex-Rays output, unmodified: 00056eb0.c
// RVA 0x56EB0  EA 0x1E5DCC56EB0  size 203
// name sub_1E5DCC56EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC56EB0(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-50h] BYREF
  __int64 v3; // [rsp+30h] [rbp-48h]
  __int64 v4; // [rsp+38h] [rbp-40h]
  _QWORD *v5; // [rsp+40h] [rbp-38h]
  _QWORD *v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v10; // [rsp+68h] [rbp-10h] BYREF

  if ( !a1 )
    return 0;
  v2 = a1;
  v3 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v7);
  v4 = *sub_1E5DCC0E880(qword_1E5DD76B338, &v8);
  v6 = (_QWORD *)sub_1E5DCC5FA90(v9, v4, v3, &v2);
  v5 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v10);
  return !sub_1E5DCC0E860(v6, v5);
}

