// RVA 0xa16d0  size 419 B  kind function
// class -
// symbol sub_1E5DCCA16D0  category unclassified
// body is Hex-Rays output, unmodified: 000a16d0.c
// RVA 0xA16D0  EA 0x1E5DCCA16D0  size 419
// name sub_1E5DCCA16D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA16D0(__int64 a1, __int64 *a2, _QWORD *a3, _DWORD *a4, _DWORD *a5, int a6, int a7)
{
  _QWORD *v7; // rax
  bool v9; // [rsp+28h] [rbp-90h]
  __int64 v10; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h] BYREF
  void **v12; // [rsp+40h] [rbp-78h]
  void **v13; // [rsp+48h] [rbp-70h]
  _QWORD *v14; // [rsp+50h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-60h]
  __int64 v16; // [rsp+60h] [rbp-58h]
  __int64 v17; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v19[40]; // [rsp+90h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v11, a1);
  v15 = a1 + 552;
  v12 = (void **)sub_1E5DCC0E560((__int64)v19, a2, (__int64)&unk_1E5DD2643D4);
  v13 = v12;
  sub_1E5DCC5F9F0((__int64)v18, v12, a3);
  std::string::_string(v19);
  v14 = v18;
  sub_1E5DCC0EDE0(v15, &v10, v18);
  std::string::_string(v18);
  v16 = a1 + 552;
  v7 = sub_1E5DCC0E870(a1 + 552, &v17);
  if ( sub_1E5DCC0E860(&v10, v7) )
  {
    sub_1E5DCC29A90(&v11);
    return 0;
  }
  else
  {
    *a4 = *(_DWORD *)(sub_1E5DCC0F240(&v10) + 32);
    *a5 = *(_DWORD *)(sub_1E5DCC0F240(&v10) + 36);
    v9 = *a4 != a6 || *a5 != a7;
    sub_1E5DCC29A90(&v11);
    return v9;
  }
}

