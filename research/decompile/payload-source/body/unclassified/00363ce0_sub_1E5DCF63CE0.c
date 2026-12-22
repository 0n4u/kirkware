// RVA 0x363ce0  size 119 B  kind function
// class -
// symbol sub_1E5DCF63CE0  category unclassified
// body is Hex-Rays output, unmodified: 00363ce0.c
// RVA 0x363CE0  EA 0x1E5DCF63CE0  size 119
// name sub_1E5DCF63CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCF63CE0()
{
  const char *v0; // [rsp+20h] [rbp-48h] BYREF
  char v1; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v2)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v3; // [rsp+38h] [rbp-30h]
  _BYTE v4[32]; // [rsp+48h] [rbp-20h] BYREF

  v2 = &std::exception::vtable;
  v3 = 0;
  v0 = "precision is not integer";
  v1 = 1;
  sub_1E5DD0BD930(&v0);
  v2 = &fmt::v11::format_error::vtable;
  sub_1E5DCF6EDC0(v4, &v2);
  sub_1E5DD0BE040(v4, &_TI3_AVformat_error_v11_fmt__);
  JUMPOUT(0x1E5DCF63D56LL);
}

