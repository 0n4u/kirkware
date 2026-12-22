// RVA 0xa1440  size 416 B  kind function
// class -
// symbol sub_1E5DCCA1440  category unclassified
// body is Hex-Rays output, unmodified: 000a1440.c
// RVA 0xA1440  EA 0x1E5DCCA1440  size 416
// name sub_1E5DCCA1440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA1440(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // [rsp+21h] [rbp-97h]
  __int64 v13; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+38h] [rbp-80h] BYREF
  void **v15; // [rsp+40h] [rbp-78h]
  void **v16; // [rsp+48h] [rbp-70h]
  _QWORD *v17; // [rsp+50h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  __int64 v20; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v22[40]; // [rsp+90h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v14, a1);
  v18 = a1 + 488;
  v15 = (void **)sub_1E5DCC0E560((__int64)v22, a2, (__int64)&unk_1E5DD2643D4);
  v16 = v15;
  sub_1E5DCC5F9F0((__int64)v21, v15, a3);
  std::string::_string(v22);
  v17 = v21;
  sub_1E5DCC0EDE0(v18, &v13, v21);
  std::string::_string(v21);
  v19 = a1 + 488;
  v5 = sub_1E5DCC0E870(a1 + 488, &v20);
  if ( sub_1E5DCC0E860(&v13, v5) )
  {
    sub_1E5DCC2A060(a4, a5, v6, v7);
    sub_1E5DCC29A90(&v14);
    return 0;
  }
  else
  {
    v9 = sub_1E5DCC0F240(&v13);
    sub_1E5DCC2A060(a4, (_QWORD *)(v9 + 32), v10, v11);
    v12 = !sub_1E5DCC120E0(a4, a5);
    sub_1E5DCC29A90(&v14);
    return v12;
  }
}

