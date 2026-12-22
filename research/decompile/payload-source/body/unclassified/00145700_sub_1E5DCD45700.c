// RVA 0x145700  size 454 B  kind function
// class -
// symbol sub_1E5DCD45700  category unclassified
// body is Hex-Rays output, unmodified: 00145700.c
// RVA 0x145700  EA 0x1E5DCD45700  size 454
// name sub_1E5DCD45700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45700(__int64 a1)
{
  float v2; // xmm0_4
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD v7[4]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v8[4]; // [rsp+70h] [rbp-C8h] BYREF
  _DWORD v9[14]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v10[4]; // [rsp+C8h] [rbp-70h] BYREF
  _QWORD v11[7]; // [rsp+E8h] [rbp-50h] BYREF
  float v12; // [rsp+120h] [rbp-18h]

  sub_1E5DCC52D50(v7, a1, 1u);
  if ( sub_1E5DCC29960(v7, "default") )
  {
    qword_1E5DD3EA598(a1, 0);
    std::string::_string(v7);
    return 1;
  }
  else
  {
    if ( sub_1E5DCD3D050(qword_1E5DD769880, v7) )
    {
      qword_1E5DD3EA598(a1, 1);
    }
    else
    {
      sub_1E5DCC52D50(v8, a1, 2u);
      v2 = qword_1E5DD3EA108(a1, 3);
      sub_1E5DCD3D3A0((__int64)v9);
      v9[0] = 9;
      sub_1E5DCC2A060(v10, v7, v3, v4);
      sub_1E5DCC2A060(v11, v8, v5, v6);
      v12 = v2;
      sub_1E5DCD3CEF0(qword_1E5DD769880, (__int64)v7, (__int64)v9, 0);
      byte_1E5DD76C841 = 1;
      qword_1E5DD3EA598(a1, 1);
      sub_1E5DCD3D200((__int64)v9);
      std::string::_string(v8);
    }
    std::string::_string(v7);
    return 1;
  }
}

