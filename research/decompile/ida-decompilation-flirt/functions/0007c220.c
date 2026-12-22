// RVA 0x7C220  EA 0x1E5DCC7C220  size 85
// name sub_1E5DCC7C220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCC7C220(__int64 a1, __m128i *a2, __int64 a3)
{
  __m128i v4; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v5[32]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE pExceptionObject[152]; // [rsp+50h] [rbp-98h] BYREF

  v4 = *a2;
  sub_1E5DCC0CA20((__int64)v5, a1);
  sub_1E5DCC7BBB0((__int64)pExceptionObject, (__int64)v5, a3, &v4);
  throw (std::filesystem::filesystem_error *)pExceptionObject;
}

