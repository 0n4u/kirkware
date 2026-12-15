// RVA 0x5f330  size 466 B  kind function
// class -
// symbol sub_1E5DCC5F330  category unclassified
// body is Hex-Rays output, unmodified: 0005f330.c
// RVA 0x5F330  EA 0x1E5DCC5F330  size 466
// name sub_1E5DCC5F330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5F330(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-D8h]
  __int64 v3; // [rsp+38h] [rbp-C0h]
  __int64 v4; // [rsp+50h] [rbp-A8h]
  __int64 v5; // [rsp+60h] [rbp-98h]
  _QWORD v6[4]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+C8h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  if ( NetMessageWriteable::vfunc10((__int64)v6) )
  {
    v4 = sub_1E5DCC0F400((__int64)v7, (__int64)v6);
    v3 = sub_1E5DCC59960(v4);
    if ( v3 )
    {
      sub_1E5DCC5E440(a1, v3);
    }
    else
    {
      v5 = sub_1E5DCC0F400((__int64)v8, (__int64)v6);
      v2 = sub_1E5DCC59830(v5, 0);
      qword_1E5DD3EA168(v2, 4294957294LL);
      qword_1E5DD3EA120(v2, 0xFFFFFFFFLL, "tostring");
      qword_1E5DD3EA388(v2, sub_1E5DCC5EE20, 1);
      qword_1E5DD3EA158(v2, 4294967294LL, "print");
      sub_1E5DCC5E440(a1, v2);
    }
    std::string::_string(v6);
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "lua_State must be given a valid name");
    std::string::_string(v6);
    return 0;
  }
}

