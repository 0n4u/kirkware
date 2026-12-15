// RVA 0x145DC0  EA 0x1E5DCD45DC0  size 871
// name sub_1E5DCD45DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45DC0(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // rax
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // [rsp+48h] [rbp-120h]
  unsigned int v9; // [rsp+50h] [rbp-118h]
  unsigned int v10; // [rsp+54h] [rbp-114h]
  int v11; // [rsp+60h] [rbp-108h] BYREF
  double (__fastcall *v12)(_QWORD); // [rsp+68h] [rbp-100h]
  __int64 *v13; // [rsp+70h] [rbp-F8h]
  __int64 *v14; // [rsp+78h] [rbp-F0h]
  __int64 *v15; // [rsp+80h] [rbp-E8h]
  __int64 (*v16)(_QWORD, const char *, ...); // [rsp+88h] [rbp-E0h]
  __int64 (*v17)(__int64, const char *, ...); // [rsp+90h] [rbp-D8h]
  _QWORD *v18; // [rsp+98h] [rbp-D0h]
  double (__fastcall *v19)(_QWORD); // [rsp+A0h] [rbp-C8h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-C0h]
  double (__fastcall *v21)(_QWORD); // [rsp+B0h] [rbp-B8h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-B0h]
  _QWORD v23[4]; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v24[4]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v25[4]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v26[4]; // [rsp+120h] [rbp-48h] BYREF
  __int64 v27[5]; // [rsp+140h] [rbp-28h] BYREF

  sub_1E5DCC0CA20((__int64)v23, (__int64)"default");
  sub_1E5DCC0F4C0((__int64)v24);
  v12 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  if ( v1 == 1 )
  {
    v13 = sub_1E5DCC52D50(v25, a1, 1u);
    sub_1E5DCC1EB30((__int64)v24, (__int64)v13);
    sub_1E5DCC06530(v25);
  }
  else
  {
    if ( v1 != 2 )
    {
      v16 = qword_1E5DD3EA218;
      v9 = qword_1E5DD3EA218(a1, "paint.text.get_size: expected (string) or (string, string)");
      sub_1E5DCC06530(v24);
      sub_1E5DCC06530(v23);
      return v9;
    }
    v14 = sub_1E5DCC52D50(v26, a1, 1u);
    sub_1E5DCC1EB30((__int64)v23, (__int64)v14);
    sub_1E5DCC06530(v26);
    v15 = sub_1E5DCC52D50(v27, a1, 2u);
    sub_1E5DCC1EB30((__int64)v24, (__int64)v15);
    sub_1E5DCC06530(v27);
  }
  if ( sub_1E5DCC29960(v23, (__int64)"default", v2, v3) )
    v8 = qword_1E5DD40A978;
  else
    v8 = sub_1E5DCD3D050(qword_1E5DD769880, v23);
  if ( v8 )
  {
    v18 = sub_1E5DCC0F3C0(v24);
    sub_1E5DCDFF070(v8, (unsigned int)&v11, v6, v7, 0, (__int64)v18, 0, 0);
    sub_1E5DCC55E50(a1);
    v19 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v20 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    v21 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v22 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    sub_1E5DCC06530(v24);
    sub_1E5DCC06530(v23);
    return 1;
  }
  else
  {
    v17 = qword_1E5DD3EA218;
    v5 = sub_1E5DCC0F3C0(v23);
    v10 = v17(a1, "paint.text.get_size: unknown font '%s'", v5);
    sub_1E5DCC06530(v24);
    sub_1E5DCC06530(v23);
    return v10;
  }
}

