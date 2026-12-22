// RVA 0xc7700  size 628 B  kind function
// class -
// symbol sub_1E5DCCC7700  category unclassified
// body is Hex-Rays output, unmodified: 000c7700.c
// RVA 0xC7700  EA 0x1E5DCCC7700  size 628
// name sub_1E5DCCC7700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCCC7700(__int64 a1, __int64 a2, ...)
{
  __int64 v2; // [rsp+28h] [rbp-2110h]
  __int64 v3; // [rsp+30h] [rbp-2108h]
  __int64 v4; // [rsp+48h] [rbp-20F0h]
  __int64 v5; // [rsp+68h] [rbp-20D0h]
  _QWORD *v6; // [rsp+78h] [rbp-20C0h]
  __int64 v7; // [rsp+90h] [rbp-20A8h]
  _QWORD v8[3]; // [rsp+98h] [rbp-20A0h] BYREF
  _QWORD v9[4]; // [rsp+B0h] [rbp-2088h] BYREF
  _BYTE v10[32]; // [rsp+D0h] [rbp-2068h] BYREF
  _BYTE v11[32]; // [rsp+F0h] [rbp-2048h] BYREF
  _BYTE v12[32]; // [rsp+110h] [rbp-2028h] BYREF
  _BYTE v13[8200]; // [rsp+130h] [rbp-2008h] BYREF
  int v14; // [rsp+2148h] [rbp+10h]
  va_list va; // [rsp+2150h] [rbp+18h] BYREF

  va_start(va, a2);
  v14 = a2;
  qword_1E5DD3EA620(a1, a2);
  if ( hConsoleOutput )
  {
    if ( byte_1E5DD3EA0BA )
    {
      sub_1E5DCC2B480((int)v13, 0x1FFF, v14, (__int64)va);
      v13[0x1FFF] = 0;
      sub_1E5DCC0CA20((__int64)v9, (__int64)v13);
      sub_1E5DCCC6B50(v9);
      std::string::_string(v9);
      if ( !byte_1E5DD3EA0B9 )
      {
        byte_1E5DD3EA0B9 = 1;
        sub_1E5DCC57020(v8);
        v2 = sub_1E5DCC0EAB0((__int64)v8);
        v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v8);
        while ( v2 != v4 )
        {
          v3 = *(_QWORD *)(v2 + 32);
          v5 = sub_1E5DCC0CA20((__int64)v10, (__int64)"ec");
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7695D8, v3, v5) )
          {
            v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v11, (__int64)v13);
            sub_1E5DCC55850(v3, v6);
            v7 = sub_1E5DCC0CA20((__int64)v12, (__int64)"ec");
            sub_1E5DCD4CE20(qword_1E5DD7695D8, v3, v7, 1);
          }
          v2 += 40;
        }
        byte_1E5DD3EA0B9 = 0;
        sub_1E5DCC0EAC0(v8);
      }
    }
  }
}

