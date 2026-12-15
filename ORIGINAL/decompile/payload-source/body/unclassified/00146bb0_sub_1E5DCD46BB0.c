// RVA 0x146bb0  size 845 B  kind function
// class -
// symbol sub_1E5DCD46BB0  category unclassified
// body is Hex-Rays output, unmodified: 00146bb0.c
// RVA 0x146BB0  EA 0x1E5DCD46BB0  size 845
// name sub_1E5DCD46BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD46BB0(__int64 a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  __int64 v6; // [rsp+20h] [rbp-D8h]
  __int64 *v7; // [rsp+30h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C0h]
  __int64 v9; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v10[2]; // [rsp+68h] [rbp-90h] BYREF
  __int64 *v11; // [rsp+78h] [rbp-80h]
  __int64 v12; // [rsp+80h] [rbp-78h]
  double (__fastcall *v13)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-70h]
  double (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-68h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+98h] [rbp-60h]
  double (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-58h]
  double (__fastcall *v17)(_QWORD); // [rsp+A8h] [rbp-50h]
  double (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-48h]
  double (__fastcall *v19)(_QWORD); // [rsp+B8h] [rbp-40h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-38h]
  double (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-30h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+D0h] [rbp-28h]
  __int64 v23[4]; // [rsp+D8h] [rbp-20h] BYREF

  v11 = (__int64 *)((__int64 (__fastcall *)(__int64, __int64))qword_1E5DD3EA408)(a1, 8);
  v6 = sub_1E5DD09BEE4(40);
  if ( v6 )
  {
    v7 = sub_1E5DCC852B0(v23, a5);
    *(_QWORD *)v6 = a2;
    *(_DWORD *)(v6 + 8) = a3;
    *(_DWORD *)(v6 + 12) = a4;
    sub_1E5DCC852B0((_QWORD *)(v6 + 16), v7);
    sub_1E5DCC29AA0(v10, (__int64)&unk_1E5DD2FA190);
    v9 = v6;
    sub_1E5DCC1E8B0((__int64)qword_1E5DD76B4F8, &v9);
    sub_1E5DCC29A90(v10);
    sub_1E5DCC0E8A0(v7);
    v10[1] = v6;
    v8 = v6;
  }
  else
  {
    v8 = 0;
  }
  v12 = v8;
  *v11 = v8;
  sub_1E5DCC55E50(a1);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCD469B0);
  v13 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCD46900);
  v14 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
  v15 = qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "image");
  v16 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__class");
  sub_1E5DCC55E50(a1);
  v17 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "width");
  v19 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v20 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "height");
  v21 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__index");
  v22 = qword_1E5DD3EA530;
  qword_1E5DD3EA530(a1, 4294967294LL);
  sub_1E5DCC0E8A0(a5);
  return 1;
}

