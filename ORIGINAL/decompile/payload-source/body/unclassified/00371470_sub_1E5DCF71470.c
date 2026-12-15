// RVA 0x371470  size 165 B  kind function
// class -
// symbol sub_1E5DCF71470  category unclassified
// body is Hex-Rays output, unmodified: 00371470.c
// RVA 0x371470  EA 0x1E5DCF71470  size 165
// name sub_1E5DCF71470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF71470(_BYTE *a1)
{
  unsigned __int8 v1; // al
  char v3; // dl
  const char *v4; // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v6)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  _BYTE v8[32]; // [rsp+48h] [rbp-20h] BYREF

  v1 = a1[8];
  if ( v1 > 1u && v1 != 7 )
    return 0;
  v3 = a1[9];
  if ( (v3 & 0xF) == 4 || (v3 & 0x70) != 0 || (a1[10] & 1) != 0 )
  {
    v6 = &std::exception::vtable;
    v7 = 0;
    v4 = "invalid format specifier for char";
    v5 = 1;
    sub_1E5DD0BD930(&v4);
    v6 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)v8, (__int64)&v6);
    sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF71514LL);
  }
  return 1;
}

