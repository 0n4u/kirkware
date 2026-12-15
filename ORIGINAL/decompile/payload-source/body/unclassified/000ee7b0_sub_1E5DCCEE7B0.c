// RVA 0xee7b0  size 229 B  kind function
// class -
// symbol sub_1E5DCCEE7B0  category unclassified
// body is Hex-Rays output, unmodified: 000ee7b0.c
// RVA 0xEE7B0  EA 0x1E5DCCEE7B0  size 229
// name sub_1E5DCCEE7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEE7B0(__int64 a1, __int16 a2)
{
  __int64 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v5; // [rsp+30h] [rbp-48h]
  _QWORD *v6; // [rsp+38h] [rbp-40h]
  _QWORD *v7; // [rsp+40h] [rbp-38h]
  _QWORD *v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp-10h] BYREF
  __int16 v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = a2;
  v4 = sub_1E5DCC57130(a1);
  v6 = sub_1E5DCC60C00(qword_1E5DD769710, &v9, (unsigned __int8 *)&v4);
  v5 = sub_1E5DCC0E870((__int64)qword_1E5DD769710, &v10);
  if ( sub_1E5DCC0E860(v6, v5) )
    return 0;
  v3 = sub_1E5DCD01E30(qword_1E5DD769710, &v4);
  v8 = (_QWORD *)sub_1E5DCD01B10(v3, v11, &v13);
  v7 = sub_1E5DCC0E870(v3, &v12);
  if ( sub_1E5DCC0E860(v8, v7) )
    return 0;
  else
    return *(_QWORD *)sub_1E5DCD01F40(v3, &v13);
}

