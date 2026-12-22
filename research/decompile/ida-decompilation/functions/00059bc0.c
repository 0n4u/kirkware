// RVA 0x59BC0  EA 0x1E5DCC59BC0  size 516
// name sub_1E5DCC59BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59BC0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 **v6; // [rsp+20h] [rbp-B8h]
  int v7; // [rsp+28h] [rbp-B0h]
  __int64 v8; // [rsp+30h] [rbp-A8h] BYREF
  __int64 *v9[2]; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-90h]
  _QWORD *v11; // [rsp+50h] [rbp-88h]
  __int64 v12; // [rsp+58h] [rbp-80h]
  __int64 v13; // [rsp+60h] [rbp-78h]
  __int64 v14; // [rsp+68h] [rbp-70h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+70h] [rbp-68h]
  _BYTE v16[8]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v17; // [rsp+80h] [rbp-58h] BYREF
  __int64 v18; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v20[16]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v21[6]; // [rsp+A8h] [rbp-30h] BYREF

  v8 = a1;
  v9[1] = (__int64 *)qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC52D50(v21, a1, 2u);
  v11 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769418, v16, &v8);
  v10 = sub_1E5DCC0E880(qword_1E5DD769418, &v17);
  if ( sub_1E5DCC0E860(v11, v10) )
  {
    v12 = sub_1E5DCC607E0(v20);
    v13 = v12;
    v14 = v12;
    v1 = sub_1E5DCC604D0(qword_1E5DD769418, &v8);
    sub_1E5DCC60770(v1, v14);
    sub_1E5DCC603D0(v20);
  }
  v6 = (__int64 **)sub_1E5DCC604D0(qword_1E5DD769418, &v8);
  sub_1E5DCC36210(v6, v9, v21, v2);
  v3 = sub_1E5DCC0E880(v6, &v18);
  if ( !sub_1E5DCC0E860(v9, v3) )
  {
    v4 = sub_1E5DCC603C0(v9);
    sub_1E5DCC530D0(a1, *(_DWORD *)(v4 + 32));
    sub_1E5DCC5FEB0(v6, v19, v9[0]);
  }
  if ( !sub_1E5DCC55B50(a1, 3u, 0) )
  {
    v15 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, 3);
    v7 = sub_1E5DCC53060(a1, -1);
    *(_DWORD *)sub_1E5DCC60640(v6, v21) = v7;
  }
  sub_1E5DCC06530(v21);
  return 0;
}

