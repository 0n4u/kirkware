// RVA 0x1411d0  size 1012 B  kind function
// class -
// symbol sub_1E5DCD411D0  category unclassified
// body is Hex-Rays output, unmodified: 001411d0.c
// RVA 0x1411D0  EA 0x1E5DCD411D0  size 1012
// name sub_1E5DCD411D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD411D0(__int64 a1)
{
  char v2; // [rsp+24h] [rbp-154h]
  unsigned __int8 v3; // [rsp+28h] [rbp-150h]
  unsigned int v4; // [rsp+2Ch] [rbp-14Ch]
  _QWORD v5[5]; // [rsp+38h] [rbp-140h] BYREF
  char *v6; // [rsp+60h] [rbp-118h]
  char *v7; // [rsp+68h] [rbp-110h]
  char *v8; // [rsp+70h] [rbp-108h]
  char *v9; // [rsp+78h] [rbp-100h]
  char *v10; // [rsp+80h] [rbp-F8h]
  char *v11; // [rsp+88h] [rbp-F0h]
  char *v12; // [rsp+90h] [rbp-E8h]
  char *v13; // [rsp+98h] [rbp-E0h]
  double (__fastcall *v14)(_QWORD); // [rsp+A0h] [rbp-D8h]
  double (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-D0h]
  double (__fastcall *v16)(_QWORD); // [rsp+B0h] [rbp-C8h]
  double (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-C0h]
  double (__fastcall *v18)(_QWORD); // [rsp+C0h] [rbp-B8h]
  double (__fastcall *v19)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-B0h]
  double (__fastcall *v20)(_QWORD); // [rsp+D0h] [rbp-A8h]
  double (__fastcall *v21)(_QWORD); // [rsp+D8h] [rbp-A0h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+E0h] [rbp-98h]
  _QWORD v23[4]; // [rsp+E8h] [rbp-90h] BYREF
  _QWORD v24[4]; // [rsp+108h] [rbp-70h] BYREF
  _QWORD v25[4]; // [rsp+128h] [rbp-50h] BYREF
  _QWORD v26[6]; // [rsp+148h] [rbp-30h] BYREF

  v2 = 0;
  sub_1E5DCC52D50(v5, a1, 1u);
  if ( *sub_1E5DCC16ED0(v5, 0) == 35 )
    sub_1E5DCC618F0(v5, 0, 1u);
  if ( NetMessageWriteable::vfunc10((__int64)v5) == 6 || NetMessageWriteable::vfunc10((__int64)v5) == 8 )
  {
    v6 = (char *)sub_1E5DCC36AE0(v5, v23, 0, 2u);
    v7 = v6;
    sub_1E5DCC8E3C0(v6, nullptr, 0x10u);
    std::string::_string(v23);
    v8 = (char *)sub_1E5DCC36AE0(v5, v24, 2u, 2u);
    v9 = v8;
    sub_1E5DCC8E3C0(v8, nullptr, 0x10u);
    std::string::_string(v24);
    v10 = (char *)sub_1E5DCC36AE0(v5, v25, 4u, 2u);
    v11 = v10;
    sub_1E5DCC8E3C0(v10, nullptr, 0x10u);
    std::string::_string(v25);
    if ( NetMessageWriteable::vfunc10((__int64)v5) == 8 )
    {
      v12 = (char *)sub_1E5DCC36AE0(v5, v26, 6u, 2u);
      v13 = v12;
      v2 = 1;
      v3 = sub_1E5DCC8E3C0(v12, nullptr, 0x10u);
    }
    else
    {
      v3 = -1;
    }
    if ( (v2 & 1) != 0 )
      std::string::_string(v26);
    sub_1E5DCC55E50(a1);
    v14 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v15 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "r");
    v16 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v17 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "g");
    v18 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v19 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "b");
    if ( v3 == 255 )
      v21 = qword_1E5DD3EA590;
    else
      v20 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v22 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "a");
    std::string::_string(v5);
    return 1;
  }
  else
  {
    v5[4] = qword_1E5DD3EA218;
    v4 = qword_1E5DD3EA218(a1, "expected #RRGGBB or #RRGGBBAA format");
    std::string::_string(v5);
    return v4;
  }
}

