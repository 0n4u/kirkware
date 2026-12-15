// RVA 0x64690  size 70 B  kind method
// class bxz::detail::bz_stream_wrapper  vtable slot 2
// symbol bxz::detail::bz_stream_wrapper::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00064690.c
// RVA 0x64690  EA 0x1E5DCC64690  size 70
// name bxz::detail::bz_stream_wrapper::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::detail::bz_stream_wrapper::vfunc2(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _BYTE v4[72]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1 + 8;
  if ( !a1 )
    v2 = 0;
  result = sub_1E5DCF50F40(v2);
  *(_DWORD *)(a1 + 92) = result;
  if ( !(_DWORD)result )
  {
    sub_1E5DCC640E0((__int64)v4, 0);
    sub_1E5DD0BE040(v4, &_TI2_AVbzException_bxz__);
    JUMPOUT(0x1E5DCC646D5LL);
  }
  return result;
}

