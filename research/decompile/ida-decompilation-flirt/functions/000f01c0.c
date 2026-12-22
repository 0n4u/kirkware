// RVA 0xF01C0  EA 0x1E5DCCF01C0  size 524
// name sub_1E5DCCF01C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF01C0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // [rsp+38h] [rbp-C0h]
  _BYTE *v5; // [rsp+58h] [rbp-A0h]
  char *v6; // [rsp+60h] [rbp-98h]
  char *v7; // [rsp+68h] [rbp-90h]
  _QWORD *v8; // [rsp+80h] [rbp-78h]
  _QWORD *v9; // [rsp+88h] [rbp-70h]
  _QWORD *v10; // [rsp+98h] [rbp-60h]
  _QWORD *v11; // [rsp+A0h] [rbp-58h]
  __int64 v12; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v13; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v14; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-20h] BYREF
  _QWORD v19[3]; // [rsp+E0h] [rbp-18h] BYREF

  v5 = (_BYTE *)*sub_1E5DCC1EB10(a2, &v12);
  v6 = (char *)*std::string::end(a2, &v13);
  v7 = (char *)*sub_1E5DCC1EB10(a2, &v14);
  sub_1E5DCC84CF0(&v15, v7, v6, v5, (__int64 (__fastcall *)(_QWORD))toupper);
  v9 = sub_1E5DCC0EDE0(a1 + 88, &v16, a2);
  v8 = sub_1E5DCC0E870(a1 + 88, &v17);
  if ( unknown_libname_63(v9, v8)
    || (v4 = sub_1E5DCD02BB0(a1 + 88, a2),
        v11 = sub_1E5DCC0EDE0(v4, &v18, a3),
        v10 = sub_1E5DCC0E870(v4, v19),
        unknown_libname_63(v11, v10)) )
  {
    sub_1E5DCC06530(a2);
    sub_1E5DCC06530(a3);
    return 0;
  }
  else
  {
    sub_1E5DCC06530(a2);
    sub_1E5DCC06530(a3);
    return 1;
  }
}

