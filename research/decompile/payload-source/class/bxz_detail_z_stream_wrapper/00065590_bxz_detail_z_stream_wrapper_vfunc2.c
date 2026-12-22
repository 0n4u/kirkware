// RVA 0x65590  size 117 B  kind method
// class bxz::detail::z_stream_wrapper  vtable slot 2
// symbol bxz::detail::z_stream_wrapper::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00065590.c
// RVA 0x65590  EA 0x1E5DCC65590  size 117
// name bxz::detail::z_stream_wrapper::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::detail::z_stream_wrapper::vfunc2(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // ebx
  _QWORD v5[4]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[72]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1 + 8;
  if ( !a1 )
    v2 = 0;
  result = sub_1E5DCF4BEE0(v2);
  v4 = result;
  *(_DWORD *)(a1 + 100) = result;
  if ( (unsigned int)result > 1 && (_DWORD)result != -5 )
  {
    sub_1E5DCC0CA20((__int64)v5, *(_QWORD *)(a1 + 40));
    sub_1E5DCC64E90((__int64)v6, v5, v4);
    sub_1E5DD0BE040(v6, &_TI2_AVzException_bxz__);
    JUMPOUT(0x1E5DCC65604LL);
  }
  return result;
}

