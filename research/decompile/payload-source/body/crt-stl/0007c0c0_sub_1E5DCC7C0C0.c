// RVA 0x7c0c0  size 91 B  kind function
// class -
// symbol sub_1E5DCC7C0C0  category crt-stl
// body is Hex-Rays output, unmodified: 0007c0c0.c
// RVA 0x7C0C0  EA 0x1E5DCC7C0C0  size 91
// name sub_1E5DCC7C0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCC7C0C0(__int64 a1, int a2)
{
  __m128i v2; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v3[16]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v5[152]; // [rsp+60h] [rbp-98h] BYREF

  v2 = *(__m128i *)sub_1E5DCC7A2F0((__int64)v3, a2);
  sub_1E5DCC0CA20((__int64)v4, (__int64)"directory_iterator::operator++");
  sub_1E5DCC7BB00((__int64)v5, (__int64)v4, &v2);
  sub_1E5DD0BE040(v5, &_TI5_AVfilesystem_error_filesystem_std__);
  JUMPOUT(0x1E5DCC7C11ALL);
}

