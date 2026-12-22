// RVA 0xF03D0  EA 0x1E5DCCF03D0  size 544
// name sub_1E5DCCF03D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF03D0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+30h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C0h]
  _BYTE *v6; // [rsp+58h] [rbp-A0h]
  char *v7; // [rsp+60h] [rbp-98h]
  char *v8; // [rsp+68h] [rbp-90h]
  _QWORD *v9; // [rsp+80h] [rbp-78h]
  _QWORD *v10; // [rsp+88h] [rbp-70h]
  _QWORD *v11; // [rsp+98h] [rbp-60h]
  _QWORD *v12; // [rsp+A0h] [rbp-58h]
  __int64 v13; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-20h] BYREF
  _QWORD v20[3]; // [rsp+E0h] [rbp-18h] BYREF

  v6 = (_BYTE *)*sub_1E5DCC1EB10(a2, &v13);
  v7 = (char *)*std::string::end(a2, &v14);
  v8 = (char *)*sub_1E5DCC1EB10(a2, &v15);
  sub_1E5DCC84CF0(&v16, v8, v7, v6, (__int64 (__fastcall *)(_QWORD))toupper);
  v10 = sub_1E5DCC0EDE0(a1 + 88, &v17, a2);
  v9 = sub_1E5DCC0E870(a1 + 88, &v18);
  if ( unknown_libname_63(v10, v9)
    || (v5 = sub_1E5DCD02BB0(a1 + 88, a2),
        v12 = sub_1E5DCC0EDE0(v5, &v19, a3),
        v11 = sub_1E5DCC0E870(v5, v20),
        unknown_libname_63(v12, v11)) )
  {
    sub_1E5DCC06530(a2);
    sub_1E5DCC06530(a3);
    return 0;
  }
  else
  {
    v4 = *(_DWORD *)sub_1E5DCC0F260(v5, (__int64)a3);
    sub_1E5DCC06530(a2);
    sub_1E5DCC06530(a3);
    return v4;
  }
}

