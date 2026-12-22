// RVA 0x64640  size 75 B  kind method
// class bxz::detail::bz_stream_wrapper  vtable slot 1
// symbol bxz::detail::bz_stream_wrapper::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00064640.c
// RVA 0x64640  EA 0x1E5DCC64640  size 75
// name bxz::detail::bz_stream_wrapper::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::detail::bz_stream_wrapper::vfunc1(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _BYTE v4[72]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1 + 8;
  if ( !a1 )
    v2 = 0;
  result = sub_1E5DCF51430(v2);
  *(_DWORD *)(a1 + 92) = result;
  if ( (_DWORD)result && (_DWORD)result != 4 )
  {
    sub_1E5DCC640E0((__int64)v4, result);
    sub_1E5DD0BE040(v4, &_TI2_AVbzException_bxz__);
    JUMPOUT(0x1E5DCC6468ALL);
  }
  return result;
}

