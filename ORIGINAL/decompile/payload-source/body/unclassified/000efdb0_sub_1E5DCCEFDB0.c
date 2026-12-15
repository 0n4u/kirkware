// RVA 0xefdb0  size 543 B  kind function
// class -
// symbol sub_1E5DCCEFDB0  category unclassified
// body is Hex-Rays output, unmodified: 000efdb0.c
// RVA 0xEFDB0  EA 0x1E5DCCEFDB0  size 543
// name sub_1E5DCCEFDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEFDB0(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _BYTE *v6; // [rsp+48h] [rbp-F0h]
  char *v7; // [rsp+50h] [rbp-E8h]
  char *v8; // [rsp+58h] [rbp-E0h]
  _QWORD *v9; // [rsp+70h] [rbp-C8h]
  _QWORD *v10; // [rsp+78h] [rbp-C0h]
  __int64 v11; // [rsp+98h] [rbp-A0h]
  __int64 v12; // [rsp+A8h] [rbp-90h]
  __int64 v13; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v14; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v15; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-60h] BYREF
  _BYTE v19[16]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v20[72]; // [rsp+F0h] [rbp-48h] BYREF
  int v24; // [rsp+158h] [rbp+20h] BYREF

  v24 = a4;
  v6 = (_BYTE *)*sub_1E5DCC1EB10(a2, &v13);
  v7 = (char *)*sub_1E5DCC1EAF0(a2, &v14);
  v8 = (char *)*sub_1E5DCC1EB10(a2, &v15);
  sub_1E5DCC84CF0(&v16, v8, v7, v6, sub_1E5DD0C71B8);
  v10 = sub_1E5DCC0EDE0(a1 + 88, &v17, a2);
  v9 = sub_1E5DCC0E870(a1 + 88, &v18);
  if ( sub_1E5DCC0E860(v10, v9) )
  {
    v11 = sub_1E5DCC0F2A0((__int64)v20);
    v4 = sub_1E5DCD02BB0(a1 + 88, a2);
    sub_1E5DCD02CE0(v4, v11);
    sub_1E5DCC064C0((__int64)v20);
  }
  v12 = sub_1E5DCD02BB0(a1 + 88, a2);
  sub_1E5DCCFFBA0(v12, v19, a3, &v24);
  std::string::_string(a2);
  return std::string::_string(a3);
}

