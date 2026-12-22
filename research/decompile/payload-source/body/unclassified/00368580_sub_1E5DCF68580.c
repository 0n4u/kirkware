// RVA 0x368580  size 534 B  kind function
// class -
// symbol sub_1E5DCF68580  category unclassified
// body is Hex-Rays output, unmodified: 00368580.c
// RVA 0x368580  EA 0x1E5DCF68580  size 534
// name sub_1E5DCF68580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF68580(__int64 a1, char *a2, const char *a3)
{
  char *v5; // rbx
  char v6; // al
  unsigned int v7; // eax
  unsigned int v8; // eax
  char *v9; // rax
  const char *v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-38h]
  __int64 (__fastcall **v13)(LPVOID); // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+38h] [rbp-28h]
  _BYTE v15[24]; // [rsp+48h] [rbp-18h] BYREF

  v5 = (char *)(a1 + 1);
  if ( (char *)(a1 + 1) == a2 )
  {
LABEL_18:
    v13 = &std::exception::vtable;
    v14 = 0;
    v11 = "invalid format string";
    LOBYTE(v12) = 1;
    sub_1E5DD0BD930(&v11);
    v13 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0(v15, &v13);
    sub_1E5DD0BE040(v15, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF68795LL);
  }
  v6 = *v5;
  if ( *v5 == 125 )
  {
    v7 = sub_1E5DCF73490(a3, a2);
    sub_1E5DCF73A50(a3, v7, v5);
    return v5 + 1;
  }
  if ( v6 == 123 )
  {
    sub_1E5DCF63E60(*((_QWORD *)a3 + 3), a1 + 1, a1 + 2);
    return v5 + 1;
  }
  v11 = a3;
  v12 = 0;
  if ( v6 == 58 )
  {
    v8 = sub_1E5DCF73490(a3, a2);
    v12 = v8;
  }
  else
  {
    v5 = sub_1E5DCF64400((char *)(a1 + 1), a2, (__int64 *)&v11);
    if ( v5 == a2 )
    {
LABEL_17:
      v13 = &std::exception::vtable;
      v14 = 0;
      v11 = "missing '}' in format string";
      LOBYTE(v12) = 1;
      sub_1E5DD0BD930(&v11);
      v13 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v15, &v13);
      sub_1E5DD0BE040(v15, &_TI3_AVformat_error_v11_fmt__);
      goto LABEL_18;
    }
    v8 = v12;
  }
  if ( *v5 == 125 )
  {
    sub_1E5DCF73A50(a3, v8, v5);
    return v5 + 1;
  }
  if ( *v5 != 58 )
    goto LABEL_17;
  v9 = (char *)sub_1E5DCF73520(a3, v8, v5 + 1, a2);
  v5 = v9;
  if ( v9 == a2 || *v9 != 125 )
  {
    v13 = &std::exception::vtable;
    v14 = 0;
    v11 = "unknown format specifier";
    LOBYTE(v12) = 1;
    sub_1E5DD0BD930(&v11);
    v13 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0(v15, &v13);
    sub_1E5DD0BE040(v15, &_TI3_AVformat_error_v11_fmt__);
    goto LABEL_17;
  }
  return v5 + 1;
}

