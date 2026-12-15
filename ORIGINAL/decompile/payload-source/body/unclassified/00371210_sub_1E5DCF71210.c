// RVA 0x371210  size 158 B  kind function
// class -
// symbol sub_1E5DCF71210  category unclassified
// body is Hex-Rays output, unmodified: 00371210.c
// RVA 0x371210  EA 0x1E5DCF71210  size 158
// name sub_1E5DCF71210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF71210(_DWORD *a1, int a2)
{
  __int64 result; // rax
  const char *v3; // [rsp+20h] [rbp-48h] BYREF
  char v4; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v5)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h]
  _BYTE v7[32]; // [rsp+48h] [rbp-20h] BYREF

  if ( a2 > 0 )
  {
    result = (unsigned int)(0x7FFFFFFF - a2);
    if ( *a1 > (int)result )
    {
      v5 = &std::exception::vtable;
      v6 = 0;
      v3 = "number is too big";
      v4 = 1;
      sub_1E5DD0BD930(&v3);
      v5 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0((__int64)v7, (__int64)&v5);
      sub_1E5DD0BE040(v7, &_TI3_AVformat_error_v11_fmt__);
      JUMPOUT(0x1E5DCF712ADLL);
    }
  }
  *a1 += a2;
  return result;
}

