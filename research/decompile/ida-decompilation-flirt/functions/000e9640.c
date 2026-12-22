// RVA 0xE9640  EA 0x1E5DCCE9640  size 734
// name sub_1E5DCCE9640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCCE9640(__int64 a1, ...)
{
  _QWORD *v2; // [rsp+48h] [rbp-A0h]
  _Mtx_t v3[2]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD *v4; // [rsp+60h] [rbp-88h]
  _QWORD *v5; // [rsp+68h] [rbp-80h]
  __int64 v6; // [rsp+70h] [rbp-78h]
  __int64 v7; // [rsp+78h] [rbp-70h]
  __int64 v8; // [rsp+80h] [rbp-68h]
  _Mtx_t v9; // [rsp+88h] [rbp-60h] BYREF
  char v10; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v11[56]; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+F8h] [rbp+10h] BYREF
  va_list va; // [rsp+F8h] [rbp+10h]
  __int64 v15; // [rsp+100h] [rbp+18h] BYREF
  va_list va1; // [rsp+100h] [rbp+18h]
  __int64 v17; // [rsp+108h] [rbp+20h] BYREF
  va_list va2; // [rsp+108h] [rbp+20h]
  __int64 v19; // [rsp+110h] [rbp+28h] BYREF
  va_list va3; // [rsp+110h] [rbp+28h]
  va_list va4; // [rsp+118h] [rbp+30h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  if ( !**(_DWORD **)a1 )
    return 1;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v3, dword_1E5DD2FA040);
  v3[1] = (_Mtx_t)qword_1E5DD76B410;
  if ( qword_1E5DD76B410[0] != qword_1E5DD76B410[1] )
  {
    v4 = qword_1E5DD76B410;
    v2 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
    v6 = sub_1E5DCC0EAA0((__int64)v4);
    while ( v2 != (_QWORD *)v6 )
    {
      v5 = v2;
      if ( *v2 == **(_QWORD **)(a1 + 8) && *((_DWORD *)v5 + 2) == **(_DWORD **)(a1 + 16) )
      {
        std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v3);
        return 0;
      }
      v2 += 2;
    }
  }
  if ( **(_QWORD **)(a1 + 24) == v13
    && **(_QWORD **)(a1 + 32) == v15
    && **(_QWORD **)(a1 + 40) == v17
    && **(_QWORD **)(a1 + 48) == v19 )
  {
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v3);
    return 1;
  }
  else
  {
    **(_QWORD **)(a1 + 24) = v13;
    **(_QWORD **)(a1 + 32) = v15;
    **(_QWORD **)(a1 + 40) = v17;
    **(_QWORD **)(a1 + 48) = v19;
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v9, dword_1E5DD2FA0E0);
    v7 = sub_1E5DCCFEA90(
           (unsigned int)&v10,
           *(_QWORD *)(a1 + 8),
           *(_QWORD *)a1,
           *(_QWORD *)(a1 + 56),
           (__int64)va,
           (__int64)va1,
           (__int64)va2,
           (__int64)va3);
    v8 = v7;
    sub_1E5DCCFEB10(&unk_1E5DD76B428, v7);
    sub_1E5DCC06530(v11);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v9);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v3);
    return 1;
  }
}

