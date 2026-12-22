// RVA 0x59830  EA 0x1E5DCC59830  size 293
// name sub_1E5DCC59830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59830(__int64 a1, char a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-A8h]
  __int64 v7; // [rsp+28h] [rbp-A0h]
  _QWORD *v8; // [rsp+38h] [rbp-90h]
  _QWORD *v9; // [rsp+68h] [rbp-60h]
  _BYTE v10[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+98h] [rbp-30h] BYREF

  v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v10, a1);
  v7 = sub_1E5DCC56F80(v8, v2, v3, v4);
  if ( v7 )
  {
    sub_1E5DCC06530(a1);
    return v7;
  }
  else
  {
    v6 = qword_1E5DD3EA1E8();
    qword_1E5DD3EA3A0(v6, 0, 0);
    qword_1E5DD3EA2A8(v6);
    qword_1E5DD3EA3A0(v6, 1, 0xFFFFFFFFLL);
    v9 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, a1);
    sub_1E5DCC573D0(v6, v9, a2);
    sub_1E5DCC06530(a1);
    return v6;
  }
}

