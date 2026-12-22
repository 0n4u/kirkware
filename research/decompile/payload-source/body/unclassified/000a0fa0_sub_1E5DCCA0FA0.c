// RVA 0xa0fa0  size 793 B  kind function
// class -
// symbol sub_1E5DCCA0FA0  category unclassified
// body is Hex-Rays output, unmodified: 000a0fa0.c
// RVA 0xA0FA0  EA 0x1E5DCCA0FA0  size 793
// name sub_1E5DCCA0FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA0FA0(__int64 a1, __int64 *a2, _QWORD *a3, float *a4, float *a5)
{
  _QWORD *v5; // rax
  bool v7; // [rsp+28h] [rbp-B0h]
  __int64 v8; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-A0h] BYREF
  void **v10; // [rsp+40h] [rbp-98h]
  void **v11; // [rsp+48h] [rbp-90h]
  _QWORD *v12; // [rsp+50h] [rbp-88h]
  __int64 v13; // [rsp+58h] [rbp-80h]
  __int64 v14; // [rsp+60h] [rbp-78h]
  __int64 v15; // [rsp+68h] [rbp-70h]
  __int64 v16; // [rsp+70h] [rbp-68h]
  __int64 v17; // [rsp+78h] [rbp-60h]
  __int64 v18; // [rsp+80h] [rbp-58h]
  __int64 v19; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v21[40]; // [rsp+B0h] [rbp-28h] BYREF

  sub_1E5DCC29AA0(&v9, a1);
  v13 = a1 + 424;
  v10 = (void **)sub_1E5DCC0E560((__int64)v21, a2, (__int64)&unk_1E5DD2643D4);
  v11 = v10;
  sub_1E5DCC5F9F0((__int64)v20, v10, a3);
  std::string::_string(v21);
  v12 = v20;
  sub_1E5DCC0EDE0(v13, &v8, v20);
  std::string::_string(v20);
  v14 = a1 + 424;
  v5 = sub_1E5DCC0E870(a1 + 424, &v19);
  if ( sub_1E5DCC0E860(&v8, v5) )
  {
    sub_1E5DCC29A90(&v9);
    return 0;
  }
  else
  {
    v15 = sub_1E5DCC0F240(&v8) + 32;
    *a4 = *(float *)sub_1E5DCCCE060(v15, 0);
    v16 = sub_1E5DCC0F240(&v8) + 32;
    a4[1] = *(float *)sub_1E5DCCCE060(v16, 1);
    v17 = sub_1E5DCC0F240(&v8) + 32;
    a4[2] = *(float *)sub_1E5DCCCE060(v17, 2);
    v18 = sub_1E5DCC0F240(&v8) + 32;
    a4[3] = *(float *)sub_1E5DCCCE060(v18, 3);
    v7 = *a4 != *a5 || a4[1] != a5[1] || a4[2] != a5[2] || a4[3] != a5[3];
    sub_1E5DCC29A90(&v9);
    return v7;
  }
}

