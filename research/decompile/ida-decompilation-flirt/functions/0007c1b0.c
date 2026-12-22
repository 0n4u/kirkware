// RVA 0x7C1B0  EA 0x1E5DCC7C1B0  size 102
// name sub_1E5DCC7C1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCC7C1B0(__int64 a1, int a2, __int64 a3)
{
  __m128i v5; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE pExceptionObject[152]; // [rsp+60h] [rbp-98h] BYREF

  v5 = *(__m128i *)std::make_error_code((__int64)v6, a2);
  sub_1E5DCC0CA20((__int64)v7, a1);
  sub_1E5DCC7BBB0((__int64)pExceptionObject, (__int64)v7, a3, &v5);
  throw (std::filesystem::filesystem_error *)pExceptionObject;
}

