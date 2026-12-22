// RVA 0x64ce0  size 76 B  kind method
// class bxz::detail::lzma_stream_wrapper  vtable slot 1
// symbol bxz::detail::lzma_stream_wrapper::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00064ce0.c
// RVA 0x64CE0  EA 0x1E5DCC64CE0  size 76
// name bxz::detail::lzma_stream_wrapper::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::detail::lzma_stream_wrapper::vfunc1(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _BYTE v4[72]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1 + 8;
  if ( !a1 )
    v2 = 0;
  result = sub_1E5DD0875A0(v2, 0);
  *(_DWORD *)(a1 + 148) = result;
  if ( (unsigned int)result > 1 )
  {
    sub_1E5DCC64820((__int64)v4, result);
    sub_1E5DD0BE040(v4, &_TI2_AVlzmaException_bxz__);
    JUMPOUT(0x1E5DCC64D2BLL);
  }
  return result;
}

