// RVA 0xf56c0  size 456 B  kind function
// class -
// symbol sub_1E5DCCF56C0  category unclassified
// body is Hex-Rays output, unmodified: 000f56c0.c
// RVA 0xF56C0  EA 0x1E5DCCF56C0  size 456
// name sub_1E5DCCF56C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF56C0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  _QWORD *v5; // [rsp+20h] [rbp-E8h]
  _QWORD *v6; // [rsp+28h] [rbp-E0h]
  __int64 v7; // [rsp+40h] [rbp-C8h]
  _QWORD *v8; // [rsp+58h] [rbp-B0h]
  _QWORD *v9; // [rsp+60h] [rbp-A8h]
  __int64 v10; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp-90h]
  _QWORD *v12; // [rsp+80h] [rbp-88h]
  char *v13; // [rsp+88h] [rbp-80h]
  _QWORD *v14; // [rsp+90h] [rbp-78h]
  __int64 v15; // [rsp+98h] [rbp-70h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v20; // [rsp+D8h] [rbp-30h] BYREF

  v7 = sub_1E5DCC0CA20((__int64)v19, (__int64)"serve.socket");
  v5 = (_QWORD *)sub_1E5DCC580A0(a1, 1u, v7);
  v9 = sub_1E5DCC0EDE0(v5[4] + 16LL, &v15, v5);
  v8 = sub_1E5DCC0E870(v5[4] + 16LL, &v16);
  if ( sub_1E5DCC0E860(v9, v8) )
    return 0;
  v6 = (_QWORD *)sub_1E5DCD012B0(v5[4] + 16LL, v5);
  v2 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  v10 = sub_1E5DCCE6380(v2);
  v12 = sub_1E5DCC60C00(v6, &v17, (unsigned __int8 *)&v10);
  v11 = sub_1E5DCC0E870((__int64)v6, &v18);
  if ( sub_1E5DCC0E860(v12, v11) )
    return 0;
  v13 = &v20;
  v3 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  v4 = sub_1E5DCCE6380(v3);
  v14 = sub_1E5DCC28FC0(v13, v4);
  sub_1E5DCC55850(a1, v14);
  return 1;
}

