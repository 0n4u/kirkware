// RVA 0x52c700  size 251 B  kind function
// class -
// symbol sub_1E5DD12C700  category unclassified
// body is Hex-Rays output, unmodified: 0052c700.c
// RVA 0x52C700  EA 0x1E5DD12C700  size 251
// name sub_1E5DD12C700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12C700(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10)
{
  __int64 result; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int8 v14[16]; // [rsp+38h] [rbp-50h] BYREF

  result = sub_1E5DD12CB40(a1, 0, a3, a4);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD12D150(a1, a5, a6);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD12CE40(a1, a9, a2, (_DWORD)a10, a2, (__int64)v13);
      if ( !(_DWORD)result )
      {
        result = sub_1E5DD12C8B0(a1, 0, 0, (unsigned int)v13, (__int64)v14, a8);
        if ( !(_DWORD)result )
        {
          if ( (unsigned int)sub_1E5DD115540(a7, v14, a8) )
          {
            sub_1E5DD1016B0(a10, a2);
            return 4294967278LL;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return result;
}

