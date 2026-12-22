// RVA 0x57680  size 304 B  kind function
// class -
// symbol sub_1E5DCC57680  category unknown
// body is Hex-Rays output, unmodified: 00057680.c
// RVA 0x57680  EA 0x1E5DCC57680  size 304
// name sub_1E5DCC57680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57680(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h]
  _QWORD *v6; // [rsp+40h] [rbp-38h]
  _QWORD *v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  _QWORD *v9; // [rsp+58h] [rbp-20h]
  _BYTE v10[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp-10h] BYREF

  v4 = sub_1E5DCC57130(a1);
  v7 = (_QWORD *)sub_1E5DCC60C00(&unk_1E5DD769430, v10, &v4);
  v6 = sub_1E5DCC0E870((__int64)&unk_1E5DD769430, &v11);
  if ( !sub_1E5DCC0E860(v7, v6) )
  {
    v5 = sub_1E5DCC60E00(&unk_1E5DD769430, &v4);
    v3 = (_QWORD *)sub_1E5DCC0EAB0(v5);
    v8 = bxz::detail::bz_stream_wrapper::vfunc5(v5);
    while ( v3 != (_QWORD *)v8 )
    {
      v9 = v3;
      if ( sub_1E5DCC120E0(v3, a2) )
      {
        std::string::_string(a2);
        return 1;
      }
      v3 += 5;
    }
  }
  std::string::_string(a2);
  return 0;
}

