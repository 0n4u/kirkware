// RVA 0xeb820  size 517 B  kind function
// class -
// symbol sub_1E5DCCEB820  category unclassified
// body is Hex-Rays output, unmodified: 000eb820.c
// RVA 0xEB820  EA 0x1E5DCCEB820  size 517
// name sub_1E5DCCEB820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCCEB820(__int64 a1, ...)
{
  __int64 v2; // [rsp+48h] [rbp-A0h]
  __int64 v3; // [rsp+68h] [rbp-80h] BYREF
  __int64 v4; // [rsp+70h] [rbp-78h]
  __int64 v5; // [rsp+78h] [rbp-70h]
  __int64 v6; // [rsp+80h] [rbp-68h]
  __int64 v7; // [rsp+88h] [rbp-60h] BYREF
  char v8; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v9[56]; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v11; // [rsp+F8h] [rbp+10h] BYREF
  va_list va; // [rsp+F8h] [rbp+10h]
  __int64 v13; // [rsp+100h] [rbp+18h] BYREF
  va_list va1; // [rsp+100h] [rbp+18h]
  __int64 v15; // [rsp+108h] [rbp+20h] BYREF
  va_list va2; // [rsp+108h] [rbp+20h]
  va_list va3; // [rsp+110h] [rbp+28h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  if ( !**(_DWORD **)a1 )
    return 1;
  sub_1E5DCC29AA0(&v3, (__int64)&unk_1E5DD2FA040);
  if ( qword_1E5DD76B410[0] != qword_1E5DD76B410[1] )
  {
    v2 = sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
    v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD76B410);
    while ( v2 != v4 )
    {
      if ( *(_QWORD *)v2 == **(_QWORD **)(a1 + 8) && *(_DWORD *)(v2 + 8) == **(_DWORD **)(a1 + 16) )
      {
        sub_1E5DCC29A90(&v3);
        return 0;
      }
      v2 += 16;
    }
  }
  sub_1E5DCC29AA0(&v7, (__int64)&unk_1E5DD2FA0E0);
  v5 = sub_1E5DCCFEA90(
         (unsigned int)&v8,
         *(_QWORD *)(a1 + 8),
         *(_QWORD *)a1,
         *(_QWORD *)(a1 + 24),
         (__int64)va,
         (__int64)va1,
         (__int64)va2,
         (__int64)va3);
  v6 = v5;
  sub_1E5DCCFEB10(&unk_1E5DD76B428, v5);
  std::string::_string(v9);
  sub_1E5DCC29A90(&v7);
  sub_1E5DCC29A90(&v3);
  return 1;
}

