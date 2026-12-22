// RVA 0xc7420  size 732 B  kind function
// class -
// symbol sub_1E5DCCC7420  category unclassified
// body is Hex-Rays output, unmodified: 000c7420.c
// RVA 0xC7420  EA 0x1E5DCCC7420  size 732
// name sub_1E5DCCC7420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCCC7420(__int64 a1, unsigned __int8 *a2, __int64 a3, ...)
{
  WORD v3; // [rsp+20h] [rbp-2138h]
  WORD wAttributes; // [rsp+24h] [rbp-2134h]
  __int64 v5; // [rsp+30h] [rbp-2128h]
  __int64 v6; // [rsp+38h] [rbp-2120h]
  __int64 v7; // [rsp+50h] [rbp-2108h]
  __int64 v8; // [rsp+70h] [rbp-20E8h]
  _QWORD *v9; // [rsp+80h] [rbp-20D8h]
  __int64 v10; // [rsp+98h] [rbp-20C0h]
  _QWORD v11[3]; // [rsp+A0h] [rbp-20B8h] BYREF
  _QWORD v12[4]; // [rsp+B8h] [rbp-20A0h] BYREF
  struct _CONSOLE_SCREEN_BUFFER_INFO ConsoleScreenBufferInfo; // [rsp+D8h] [rbp-2080h] BYREF
  _BYTE v14[32]; // [rsp+F0h] [rbp-2068h] BYREF
  _BYTE v15[32]; // [rsp+110h] [rbp-2048h] BYREF
  _BYTE v16[32]; // [rsp+130h] [rbp-2028h] BYREF
  _BYTE v17[8200]; // [rsp+150h] [rbp-2008h] BYREF
  int v19; // [rsp+2170h] [rbp+18h]
  va_list va; // [rsp+2178h] [rbp+20h] BYREF

  va_start(va, a3);
  v19 = a3;
  qword_1E5DD3EA628(a1, a2, a3);
  if ( hConsoleOutput )
  {
    if ( byte_1E5DD3EA0BA )
    {
      v3 = sub_1E5DCCC64D0(a2);
      GetConsoleScreenBufferInfo(hConsoleOutput, &ConsoleScreenBufferInfo);
      wAttributes = ConsoleScreenBufferInfo.wAttributes;
      SetConsoleTextAttribute(hConsoleOutput, v3);
      sub_1E5DCC2B480((int)v17, 0x1FFF, v19, (__int64)va);
      v17[0x1FFF] = 0;
      sub_1E5DCC0CA20((__int64)v12, (__int64)v17);
      sub_1E5DCCC6B50(v12);
      std::string::_string(v12);
      SetConsoleTextAttribute(hConsoleOutput, wAttributes);
      if ( !byte_1E5DD3EA0B9 )
      {
        byte_1E5DD3EA0B9 = 1;
        sub_1E5DCC57020(v11);
        v5 = sub_1E5DCC0EAB0((__int64)v11);
        v7 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v11);
        while ( v5 != v7 )
        {
          v6 = *(_QWORD *)(v5 + 32);
          v8 = sub_1E5DCC0CA20((__int64)v14, (__int64)"ec");
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7695D8, v6, v8) )
          {
            v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v15, (__int64)v17);
            sub_1E5DCC55850(v6, v9);
            v10 = sub_1E5DCC0CA20((__int64)v16, (__int64)"ec");
            sub_1E5DCD4CE20(qword_1E5DD7695D8, v6, v10, 1);
          }
          v5 += 40;
        }
        byte_1E5DD3EA0B9 = 0;
        sub_1E5DCC0EAC0(v11);
      }
    }
  }
}

