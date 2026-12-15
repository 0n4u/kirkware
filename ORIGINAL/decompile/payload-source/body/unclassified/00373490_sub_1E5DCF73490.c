// RVA 0x373490  size 135 B  kind function
// class -
// symbol sub_1E5DCF73490  category unclassified
// body is Hex-Rays output, unmodified: 00373490.c
// RVA 0x373490  EA 0x1E5DCF73490  size 135
// name sub_1E5DCF73490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF73490(__int64 a1)
{
  __int64 result; // rax
  const char *v2; // [rsp+20h] [rbp-48h] BYREF
  char v3; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v4)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  _BYTE v6[32]; // [rsp+48h] [rbp-20h] BYREF

  result = *(unsigned int *)(a1 + 16);
  if ( (int)result < 0 )
  {
    v4 = &std::exception::vtable;
    v5 = 0;
    v2 = "cannot switch from manual to automatic argument indexing";
    v3 = 1;
    sub_1E5DD0BD930(&v2);
    v4 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)v6, (__int64)&v4);
    sub_1E5DD0BE040(v6, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF73516LL);
  }
  *(_DWORD *)(a1 + 16) = result + 1;
  return result;
}

