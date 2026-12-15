// RVA 0x64d30  size 79 B  kind method
// class bxz::detail::lzma_stream_wrapper  vtable slot 2
// symbol bxz::detail::lzma_stream_wrapper::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00064d30.c
// RVA 0x64D30  EA 0x1E5DCC64D30  size 79
// name bxz::detail::lzma_stream_wrapper::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::detail::lzma_stream_wrapper::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  _BYTE v5[72]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1 + 8;
  if ( !a1 )
    v3 = 0;
  result = sub_1E5DD0875A0(v3, a2);
  *(_DWORD *)(a1 + 148) = result;
  if ( (unsigned int)result > 1 && (_DWORD)result != 10 )
  {
    sub_1E5DCC64820((__int64)v5, result);
    sub_1E5DD0BE040(v5, &_TI2_AVlzmaException_bxz__);
    JUMPOUT(0x1E5DCC64D7ELL);
  }
  return result;
}

