// RVA 0x52c800  size 162 B  kind function
// class -
// symbol sub_1E5DD12C800  category unclassified
// body is Hex-Rays output, unmodified: 0052c800.c
// RVA 0x52C800  EA 0x1E5DD12C800  size 162
// name sub_1E5DD12C800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12C800(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 result; // rax
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_1E5DD12CB40(a1, a2, a4, a5);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD12D150(a1, a6, a7);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD12CE40(a1, a8, a3, a9, a3, (__int64)v14);
      if ( !(_DWORD)result )
        return sub_1E5DD12C8B0(a1, 0, 0, (unsigned int)v14, a11, a10);
    }
  }
  return result;
}

