// RVA 0xa09c0  size 344 B  kind function
// class -
// symbol sub_1E5DCCA09C0  category unclassified
// body is Hex-Rays output, unmodified: 000a09c0.c
// RVA 0xA09C0  EA 0x1E5DCCA09C0  size 344
// name sub_1E5DCCA09C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA09C0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *v3; // rax
  unsigned __int8 v5; // [rsp+21h] [rbp-97h]
  __int64 v6; // [rsp+28h] [rbp-90h] BYREF
  __int64 v7; // [rsp+30h] [rbp-88h] BYREF
  void **v8; // [rsp+38h] [rbp-80h]
  void **v9; // [rsp+40h] [rbp-78h]
  _QWORD *v10; // [rsp+48h] [rbp-70h]
  __int64 v11; // [rsp+50h] [rbp-68h]
  __int64 v12; // [rsp+58h] [rbp-60h]
  __int64 v13; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v15[48]; // [rsp+88h] [rbp-30h] BYREF

  sub_1E5DCC29AA0(&v7, a1);
  v11 = a1 + 296;
  v8 = (void **)sub_1E5DCC0E560((__int64)v15, a2, (__int64)&unk_1E5DD2643D4);
  v9 = v8;
  sub_1E5DCC5F9F0((__int64)v14, v8, a3);
  std::string::_string(v15);
  v10 = v14;
  sub_1E5DCC0EDE0(v11, &v6, v14);
  std::string::_string(v14);
  v12 = a1 + 296;
  v3 = sub_1E5DCC0E870(a1 + 296, &v13);
  if ( sub_1E5DCC0E860(&v6, v3) )
  {
    sub_1E5DCC29A90(&v7);
    return 0;
  }
  else
  {
    v5 = *(_BYTE *)(sub_1E5DCC0F240(&v6) + 32);
    *(_BYTE *)(sub_1E5DCC0F240(&v6) + 32) = 0;
    sub_1E5DCC29A90(&v7);
    return v5;
  }
}

