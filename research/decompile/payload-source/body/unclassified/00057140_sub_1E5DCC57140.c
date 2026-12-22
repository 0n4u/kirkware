// RVA 0x57140  size 147 B  kind function
// class -
// symbol sub_1E5DCC57140  category unclassified
// body is Hex-Rays output, unmodified: 00057140.c
// RVA 0x57140  EA 0x1E5DCC57140  size 147
// name sub_1E5DCC57140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57140(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-48h]
  __int64 v3; // [rsp+28h] [rbp-40h]
  _QWORD *v4; // [rsp+30h] [rbp-38h]
  _QWORD *v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = a1;
  v2 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v6);
  v3 = *sub_1E5DCC0E880(qword_1E5DD76B338, &v7);
  v5 = (_QWORD *)sub_1E5DCC5FA90(v8, v3, v2, &v10);
  v4 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v9);
  if ( sub_1E5DCC0E860(v5, v4) )
    return 0;
  else
    return v10;
}

