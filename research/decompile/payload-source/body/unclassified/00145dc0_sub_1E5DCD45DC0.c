// RVA 0x145dc0  size 871 B  kind function
// class -
// symbol sub_1E5DCD45DC0  category unclassified
// body is Hex-Rays output, unmodified: 00145dc0.c
// RVA 0x145DC0  EA 0x1E5DCD45DC0  size 871
// name sub_1E5DCD45DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45DC0(__int64 a1)
{
  int v1; // eax
  _QWORD *v3; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // [rsp+48h] [rbp-120h]
  unsigned int v7; // [rsp+50h] [rbp-118h]
  unsigned int v8; // [rsp+54h] [rbp-114h]
  int v9; // [rsp+60h] [rbp-108h] BYREF
  double (__fastcall *v10)(_QWORD); // [rsp+68h] [rbp-100h]
  _QWORD *v11; // [rsp+70h] [rbp-F8h]
  _QWORD *v12; // [rsp+78h] [rbp-F0h]
  _QWORD *v13; // [rsp+80h] [rbp-E8h]
  __int64 (*v14)(_QWORD, const char *, ...); // [rsp+88h] [rbp-E0h]
  __int64 (*v15)(__int64, const char *, ...); // [rsp+90h] [rbp-D8h]
  _QWORD *v16; // [rsp+98h] [rbp-D0h]
  double (__fastcall *v17)(_QWORD); // [rsp+A0h] [rbp-C8h]
  double (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-C0h]
  double (__fastcall *v19)(_QWORD); // [rsp+B0h] [rbp-B8h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-B0h]
  _QWORD v21[4]; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v22[4]; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v23[4]; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+120h] [rbp-48h] BYREF
  _QWORD v25[5]; // [rsp+140h] [rbp-28h] BYREF

  sub_1E5DCC0CA20((__int64)v21, (__int64)"default");
  sub_1E5DCC0F4C0((__int64)v22);
  v10 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  if ( v1 == 1 )
  {
    v11 = sub_1E5DCC52D50(v23, a1, 1u);
    sub_1E5DCC1EB30((__int64)v22, (__int64)v11);
    std::string::_string(v23);
  }
  else
  {
    if ( v1 != 2 )
    {
      v14 = qword_1E5DD3EA218;
      v7 = qword_1E5DD3EA218(a1, "paint.text.get_size: expected (string) or (string, string)");
      std::string::_string(v22);
      std::string::_string(v21);
      return v7;
    }
    v12 = sub_1E5DCC52D50(v24, a1, 1u);
    sub_1E5DCC1EB30((__int64)v21, (__int64)v12);
    std::string::_string(v24);
    v13 = sub_1E5DCC52D50(v25, a1, 2u);
    sub_1E5DCC1EB30((__int64)v22, (__int64)v13);
    std::string::_string(v25);
  }
  if ( sub_1E5DCC29960(v21, "default") )
    v6 = qword_1E5DD40A978;
  else
    v6 = sub_1E5DCD3D050(qword_1E5DD769880, v21);
  if ( v6 )
  {
    v16 = sub_1E5DCC0F3C0(v22);
    sub_1E5DCDFF070(v6, (unsigned int)&v9, v4, v5, 0, (__int64)v16, 0, 0);
    sub_1E5DCC55E50(a1);
    v17 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v18 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    v19 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v20 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    std::string::_string(v22);
    std::string::_string(v21);
    return 1;
  }
  else
  {
    v15 = qword_1E5DD3EA218;
    v3 = sub_1E5DCC0F3C0(v21);
    v8 = v15(a1, "paint.text.get_size: unknown font '%s'", v3);
    std::string::_string(v22);
    std::string::_string(v21);
    return v8;
  }
}

