// RVA 0xa88d0  size 694 B  kind function
// class -
// symbol sub_1E5DCCA88D0  category unclassified
// body is Hex-Rays output, unmodified: 000a88d0.c
// RVA 0xA88D0  EA 0x1E5DCCA88D0  size 694
// name sub_1E5DCCA88D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA88D0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  bool v8; // [rsp+40h] [rbp-308h] BYREF
  unsigned __int8 v9; // [rsp+41h] [rbp-307h] BYREF
  bool v10; // [rsp+42h] [rbp-306h]
  unsigned __int8 v11; // [rsp+43h] [rbp-305h]
  unsigned int v12; // [rsp+44h] [rbp-304h]
  unsigned int v13; // [rsp+48h] [rbp-300h]
  int v14; // [rsp+4Ch] [rbp-2FCh]
  _BYTE *v15; // [rsp+50h] [rbp-2F8h]
  __int64 v16; // [rsp+58h] [rbp-2F0h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+60h] [rbp-2E8h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+68h] [rbp-2E0h]
  _BYTE *v19; // [rsp+70h] [rbp-2D8h]
  __int64 v20; // [rsp+78h] [rbp-2D0h]
  __int64 v21; // [rsp+80h] [rbp-2C8h]
  _QWORD *v22; // [rsp+88h] [rbp-2C0h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+90h] [rbp-2B8h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+98h] [rbp-2B0h]
  _QWORD v25[4]; // [rsp+A0h] [rbp-2A8h] BYREF
  _QWORD v26[4]; // [rsp+C0h] [rbp-288h] BYREF
  _QWORD v27[4]; // [rsp+E0h] [rbp-268h] BYREF
  _QWORD v28[4]; // [rsp+100h] [rbp-248h] BYREF
  char v29; // [rsp+120h] [rbp-228h]
  _QWORD v30[11]; // [rsp+128h] [rbp-220h] BYREF
  unsigned __int8 v31; // [rsp+180h] [rbp-1C8h]
  _BYTE v32[64]; // [rsp+1F0h] [rbp-158h] BYREF
  _BYTE v33[280]; // [rsp+230h] [rbp-118h] BYREF

  v14 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v26, a1, 1u);
  v8 = sub_1E5DCC52DC0(a1, 2u);
  sub_1E5DCCA58C0((__int64)v25, a1, v26, (__int64)"cb");
  if ( byte_1E5DD43C64D )
  {
    v9 = v8;
    v10 = sub_1E5DCCA0500(qword_1E5DD769650, qword_1E5DD2FA650, v25, &v9, v8);
    sub_1E5DCCA8280((__int64)v27);
    sub_1E5DCC2A060(v27, qword_1E5DD2FA650, v1, v2);
    v29 = 4;
    sub_1E5DCC2A060(v28, v25, v3, v4);
    sub_1E5DCC2A060(v30, v26, v5, v6);
    v31 = v9;
    v15 = v33;
    v16 = sub_1E5DCCA2320((__int64)v33, (__int64)v27);
    sub_1E5DCCA2260(v16);
    v17 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v10);
    v18 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v9);
    v12 = 2;
    sub_1E5DCCA2070((__int64)v27);
    std::string::_string(v25);
    std::string::_string(v26);
    return v12;
  }
  else
  {
    v19 = v32;
    v20 = sub_1E5DCCCF550(v32, 0);
    v21 = v20;
    v22 = sub_1E5DCC0F3C0(v25);
    v11 = sub_1E5DCE0A810((_DWORD)v22, (unsigned int)&v8, 0, 0, v20, 0, 0);
    v23 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v11);
    v24 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v8);
    v13 = 2;
    std::string::_string(v25);
    std::string::_string(v26);
    return v13;
  }
}

