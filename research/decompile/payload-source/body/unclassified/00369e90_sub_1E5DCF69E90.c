// RVA 0x369e90  size 1280 B  kind function
// class -
// symbol sub_1E5DCF69E90  category unclassified
// body is Hex-Rays output, unmodified: 00369e90.c
// RVA 0x369E90  EA 0x1E5DCF69E90  size 1280
// name sub_1E5DCF69E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF69E90(int *a1, __int64 a2)
{
  __int64 v2; // rdi
  const char *v4; // [rsp+20h] [rbp-40h] BYREF
  char v5; // [rsp+28h] [rbp-38h]
  __int64 (__fastcall **v6)(LPVOID); // [rsp+30h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-28h]
  _BYTE v8[24]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+10h]

  switch ( a1[4] )
  {
    case 1:
      v2 = *a1;
      if ( (int)v2 >= 0 )
        return v2;
      goto LABEL_10;
    case 2:
      return (unsigned int)*a1;
    case 3:
      v2 = *(_QWORD *)a1;
      if ( *(__int64 *)a1 < 0 )
        goto LABEL_9;
      return v2;
    case 4:
      return *(_QWORD *)a1;
    case 7:
      goto LABEL_11;
    case 8:
      goto LABEL_12;
    case 9:
      goto LABEL_13;
    case 10:
      goto LABEL_14;
    case 11:
      goto LABEL_15;
    case 12:
      goto LABEL_16;
    case 13:
      goto LABEL_17;
    case 14:
      goto LABEL_18;
    case 15:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_9:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "negative precision";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_10:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "negative precision";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_11:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_12:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_13:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_14:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_15:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_16:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_17:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
LABEL_18:
      v6 = &std::exception::vtable;
      v7 = 0;
      v4 = "precision is not integer";
      v5 = 1;
      sub_1E5DD0BD930(&v4);
      v6 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0(v8, &v6);
      sub_1E5DD0BE040(v8, &_TI3_AVformat_error_v11_fmt__);
      __debugbreak();
    default:
      sub_1E5DCF63CE0(a2, v9);
  }
}

