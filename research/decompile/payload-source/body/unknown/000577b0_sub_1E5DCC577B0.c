// RVA 0x577b0  size 560 B  kind function
// class -
// symbol sub_1E5DCC577B0  category unknown
// body is Hex-Rays output, unmodified: 000577b0.c
// RVA 0x577B0  EA 0x1E5DCC577B0  size 560
// name sub_1E5DCC577B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC577B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // [rsp+28h] [rbp-70h]
  __int64 v5; // [rsp+38h] [rbp-60h] BYREF
  __int64 v6; // [rsp+40h] [rbp-58h]
  _QWORD *v7; // [rsp+48h] [rbp-50h]
  _QWORD *v8; // [rsp+50h] [rbp-48h]
  __int64 v9; // [rsp+58h] [rbp-40h]
  __int64 v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]
  _BYTE v13[8]; // [rsp+78h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+80h] [rbp-18h] BYREF

  v5 = sub_1E5DCC57130(a2);
  v8 = (_QWORD *)sub_1E5DCC60C00(&unk_1E5DD769430, v13, &v5);
  v7 = sub_1E5DCC0E870((__int64)&unk_1E5DD769430, v14);
  if ( sub_1E5DCC0E860(v8, v7) )
  {
    v9 = a1;
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
    *(_BYTE *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    std::string::_string(a3);
    return a1;
  }
  else
  {
    v6 = sub_1E5DCC60E00(&unk_1E5DD769430, &v5);
    v4 = sub_1E5DCC0EAB0(v6);
    v10 = bxz::detail::bz_stream_wrapper::vfunc5(v6);
    while ( v4 != v10 )
    {
      if ( sub_1E5DCC120E0((_QWORD *)v4, a3) )
      {
        v11 = a1;
        sub_1E5DCC0F400(a1, v4);
        *(_BYTE *)(a1 + 32) = *(_BYTE *)(v4 + 32);
        *(_DWORD *)(a1 + 36) = *(_DWORD *)(v4 + 36);
        std::string::_string(a3);
        return a1;
      }
      v4 += 40;
    }
    v12 = a1;
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
    *(_BYTE *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    std::string::_string(a3);
    return a1;
  }
}

