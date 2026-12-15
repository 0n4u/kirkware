// RVA 0x5e7c0  size 718 B  kind function
// class -
// symbol sub_1E5DCC5E7C0  category unclassified
// body is Hex-Rays output, unmodified: 0005e7c0.c
// RVA 0x5E7C0  EA 0x1E5DCC5E7C0  size 718
// name sub_1E5DCC5E7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5E7C0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp-168h]
  __int64 v4; // [rsp+38h] [rbp-160h]
  __int64 v5; // [rsp+48h] [rbp-150h]
  __int64 v6; // [rsp+88h] [rbp-110h]
  __int64 v7; // [rsp+90h] [rbp-108h]
  _QWORD *v8; // [rsp+A0h] [rbp-F8h]
  _QWORD v9[4]; // [rsp+A8h] [rbp-F0h] BYREF
  _QWORD v10[4]; // [rsp+C8h] [rbp-D0h] BYREF
  _QWORD v11[4]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v12[32]; // [rsp+108h] [rbp-90h] BYREF
  _BYTE v13[32]; // [rsp+128h] [rbp-70h] BYREF
  _BYTE v14[32]; // [rsp+148h] [rbp-50h] BYREF
  _BYTE v15[48]; // [rsp+168h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v10, a1, 1u);
  sub_1E5DCC52D50(v9, a1, 2u);
  v4 = a1;
  if ( !sub_1E5DCC55BA0(a1, 3u) )
  {
    v5 = sub_1E5DCC0CA20((__int64)v12, (__int64)"lua.state");
    v1 = sub_1E5DCC580A0(a1, 3u, v5);
    v3 = sub_1E5DCC571E0(v1);
    if ( !v3 )
    {
      qword_1E5DD3EA218(a1, "invalid lua instance");
      std::string::_string(v9);
      std::string::_string(v10);
      return 0;
    }
    if ( sub_1E5DCC57380(v3) )
    {
      qword_1E5DD3EA218(a1, "cannot perform this while in this lua_State");
      std::string::_string(v9);
      std::string::_string(v10);
      return 0;
    }
    v4 = v3;
  }
  v6 = sub_1E5DCC0F400((__int64)v13, (__int64)v9);
  v7 = sub_1E5DCC0F400((__int64)v14, (__int64)v10);
  sub_1E5DCC59370(v11, v4, v7, v6);
  if ( NetMessageWriteable::vfunc10((__int64)v11) )
  {
    v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v15, (__int64)v11);
    sub_1E5DCC55850(a1, v8);
    std::string::_string(v11);
    std::string::_string(v9);
    std::string::_string(v10);
    return 1;
  }
  else
  {
    std::string::_string(v11);
    std::string::_string(v9);
    std::string::_string(v10);
    return 0;
  }
}

