// RVA 0x59A60  EA 0x1E5DCC59A60  size 346
// name sub_1E5DCC59A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59A60(__int64 a1)
{
  __int64 v1; // r9
  unsigned int *v2; // rax
  __int64 **v4; // [rsp+28h] [rbp-80h]
  _QWORD v5[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-68h]
  _QWORD *v7; // [rsp+48h] [rbp-60h]
  _QWORD *v8; // [rsp+50h] [rbp-58h]
  __int64 **v9; // [rsp+58h] [rbp-50h]
  __int64 v10[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-28h] BYREF
  __int64 v12; // [rsp+88h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+90h] [rbp-18h] BYREF
  __int64 v14; // [rsp+98h] [rbp-10h] BYREF

  v5[0] = a1;
  v5[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC52D50(v10, a1, 2u);
  v7 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769418, v11, v5);
  v6 = sub_1E5DCC0E880(qword_1E5DD769418, &v12);
  if ( sub_1E5DCC0E860(v7, v6)
    || (v4 = (__int64 **)sub_1E5DCC604D0(qword_1E5DD769418, v5),
        v9 = sub_1E5DCC36210(v4, &v13, v10, v1),
        v8 = sub_1E5DCC0E880(v4, &v14),
        sub_1E5DCC0E860(v9, v8)) )
  {
    sub_1E5DCC06530(v10);
    return 0;
  }
  else
  {
    v2 = (unsigned int *)sub_1E5DCC60640(v4, v10);
    sub_1E5DCC55970(a1, *v2);
    sub_1E5DCC06530(v10);
    return 1;
  }
}

