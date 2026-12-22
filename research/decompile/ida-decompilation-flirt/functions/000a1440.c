// RVA 0xA1440  EA 0x1E5DCCA1440  size 416
// name sub_1E5DCCA1440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA1440(_DWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rax
  __int64 v7; // rax
  bool v8; // [rsp+21h] [rbp-97h]
  __int64 v9; // [rsp+30h] [rbp-88h] BYREF
  _Mtx_t v10; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp-78h]
  _QWORD *v12; // [rsp+48h] [rbp-70h]
  _QWORD *v13; // [rsp+50h] [rbp-68h]
  _DWORD *v14; // [rsp+58h] [rbp-60h]
  _DWORD *v15; // [rsp+60h] [rbp-58h]
  __int64 v16; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v18[40]; // [rsp+90h] [rbp-28h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v10, a1);
  v14 = a1 + 122;
  v11 = sub_1E5DCC0E560(v18, a2, byte_1E5DD2643D4);
  v12 = v11;
  sub_1E5DCC5F9F0((__int64)v17, v11, a3);
  sub_1E5DCC06530(v18);
  v13 = v17;
  sub_1E5DCC0EDE0((__int64)v14, &v9, v17);
  sub_1E5DCC06530(v17);
  v15 = a1 + 122;
  v5 = sub_1E5DCC0E870((__int64)(a1 + 122), &v16);
  if ( unknown_libname_63(&v9, v5) )
  {
    sub_1E5DCC2A060(a4, a5);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v10);
    return 0;
  }
  else
  {
    v7 = sub_1E5DCC0F240(&v9);
    sub_1E5DCC2A060(a4, (_QWORD *)(v7 + 32));
    v8 = !sub_1E5DCC120E0(a4, a5);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v10);
    return v8;
  }
}

