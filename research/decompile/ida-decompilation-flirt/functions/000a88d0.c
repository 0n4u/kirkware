// RVA 0xA88D0  EA 0x1E5DCCA88D0  size 694
// name sub_1E5DCCA88D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA88D0(__int64 a1)
{
  bool v2; // [rsp+40h] [rbp-308h] BYREF
  unsigned __int8 v3; // [rsp+41h] [rbp-307h] BYREF
  bool v4; // [rsp+42h] [rbp-306h]
  unsigned __int8 v5; // [rsp+43h] [rbp-305h]
  unsigned int v6; // [rsp+44h] [rbp-304h]
  unsigned int v7; // [rsp+48h] [rbp-300h]
  int v8; // [rsp+4Ch] [rbp-2FCh]
  _BYTE *v9; // [rsp+50h] [rbp-2F8h]
  __int64 v10; // [rsp+58h] [rbp-2F0h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+60h] [rbp-2E8h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // [rsp+68h] [rbp-2E0h]
  _BYTE *v13; // [rsp+70h] [rbp-2D8h]
  __int64 v14; // [rsp+78h] [rbp-2D0h]
  __int64 v15; // [rsp+80h] [rbp-2C8h]
  _QWORD *v16; // [rsp+88h] [rbp-2C0h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+90h] [rbp-2B8h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+98h] [rbp-2B0h]
  _QWORD v19[4]; // [rsp+A0h] [rbp-2A8h] BYREF
  _QWORD v20[4]; // [rsp+C0h] [rbp-288h] BYREF
  _QWORD v21[4]; // [rsp+E0h] [rbp-268h] BYREF
  _QWORD v22[4]; // [rsp+100h] [rbp-248h] BYREF
  char v23; // [rsp+120h] [rbp-228h]
  _QWORD v24[11]; // [rsp+128h] [rbp-220h] BYREF
  unsigned __int8 v25; // [rsp+180h] [rbp-1C8h]
  _BYTE v26[64]; // [rsp+1F0h] [rbp-158h] BYREF
  _BYTE v27[280]; // [rsp+230h] [rbp-118h] BYREF

  v8 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v20, a1, 1u);
  v2 = sub_1E5DCC52DC0(a1, 2u);
  sub_1E5DCCA58C0((__int64)v19, a1, v20, (__int64)"cb");
  if ( byte_1E5DD43C64D )
  {
    v3 = v2;
    v4 = sub_1E5DCCA0500((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v19, &v3, v2);
    sub_1E5DCCA8280((__int64)v21);
    sub_1E5DCC2A060(v21, qword_1E5DD2FA650);
    v23 = 4;
    sub_1E5DCC2A060(v22, v19);
    sub_1E5DCC2A060(v24, v20);
    v25 = v3;
    v9 = v27;
    v10 = sub_1E5DCCA2320((__int64)v27, (__int64)v21);
    sub_1E5DCCA2260(v10);
    v11 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v4);
    v12 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v3);
    v6 = 2;
    sub_1E5DCCA2070((__int64)v21);
    sub_1E5DCC06530(v19);
    sub_1E5DCC06530(v20);
    return v6;
  }
  else
  {
    v13 = v26;
    v14 = sub_1E5DCCCF550(v26, 0);
    v15 = v14;
    v16 = sub_1E5DCC0F3C0(v19);
    v5 = sub_1E5DCE0A810((_DWORD)v16, (unsigned int)&v2, 0, 0, v14, 0, 0);
    v17 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v5);
    v18 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v2);
    v7 = 2;
    sub_1E5DCC06530(v19);
    sub_1E5DCC06530(v20);
    return v7;
  }
}

