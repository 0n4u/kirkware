// RVA 0xa0500  size 396 B  kind function
// class -
// symbol sub_1E5DCCA0500  category unclassified
// body is Hex-Rays output, unmodified: 000a0500.c
// RVA 0xA0500  EA 0x1E5DCCA0500  size 396
// name sub_1E5DCCA0500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA0500(__int64 a1, __int64 *a2, _QWORD *a3, unsigned __int8 *a4, unsigned __int8 a5)
{
  _QWORD *v5; // rax
  bool v7; // [rsp+21h] [rbp-97h]
  __int64 v8; // [rsp+30h] [rbp-88h] BYREF
  __int64 v9; // [rsp+38h] [rbp-80h] BYREF
  void **v10; // [rsp+40h] [rbp-78h]
  void **v11; // [rsp+48h] [rbp-70h]
  _QWORD *v12; // [rsp+50h] [rbp-68h]
  __int64 v13; // [rsp+58h] [rbp-60h]
  __int64 v14; // [rsp+60h] [rbp-58h]
  __int64 v15; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v17[40]; // [rsp+90h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v9, a1);
  v13 = a1 + 104;
  v10 = (void **)sub_1E5DCC0E560((__int64)v17, a2, (__int64)&unk_1E5DD2643D4);
  v11 = v10;
  sub_1E5DCC5F9F0((__int64)v16, v10, a3);
  std::string::_string(v17);
  v12 = v16;
  sub_1E5DCC0EDE0(v13, &v8, v16);
  std::string::_string(v16);
  v14 = a1 + 104;
  v5 = sub_1E5DCC0E870(a1 + 104, &v15);
  if ( sub_1E5DCC0E860(&v8, v5) )
  {
    *a4 = a5;
    sub_1E5DCC29A90(&v9);
    return 0;
  }
  else
  {
    *a4 = *(_BYTE *)(sub_1E5DCC0F240(&v8) + 32);
    v7 = *a4 != a5;
    sub_1E5DCC29A90(&v9);
    return v7;
  }
}

