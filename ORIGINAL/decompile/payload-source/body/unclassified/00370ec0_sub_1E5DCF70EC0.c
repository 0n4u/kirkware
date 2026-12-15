// RVA 0x370ec0  size 274 B  kind function
// class -
// symbol sub_1E5DCF70EC0  category unclassified
// body is Hex-Rays output, unmodified: 00370ec0.c
// RVA 0x370EC0  EA 0x1E5DCF70EC0  size 274
// name sub_1E5DCF70EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF70EC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 i; // rbx
  _BYTE *v7; // rbx
  const char *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v10)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  _BYTE v12[24]; // [rsp+48h] [rbp-20h] BYREF

  if ( a2 != a3 )
  {
    v4 = a2;
    for ( i = sub_1E5DD16BB50(a2, 125); i; i = sub_1E5DD16BB50(v7 + 1, 125) )
    {
      v7 = (_BYTE *)(i + 1);
      if ( v7 == (_BYTE *)a3 || *v7 != 125 )
      {
        v10 = &std::exception::vtable;
        v11 = 0;
        v8 = "unmatched '}' in format string";
        v9 = 1;
        sub_1E5DD0BD930(&v8);
        v10 = &fmt::v11::format_error::vtable;
        sub_1E5DCF6EDC0((__int64)v12, (__int64)&v10);
        sub_1E5DD0BE040(v12, &_TI3_AVformat_error_v11_fmt__);
        JUMPOUT(0x1E5DCF70FD1LL);
      }
      sub_1E5DCF63E60(*(_QWORD *)(*(_QWORD *)a1 + 24LL), v4, (__int64)v7);
      v4 = (__int64)(v7 + 1);
    }
    sub_1E5DCF63E60(*(_QWORD *)(*(_QWORD *)a1 + 24LL), v4, a3);
  }
}

