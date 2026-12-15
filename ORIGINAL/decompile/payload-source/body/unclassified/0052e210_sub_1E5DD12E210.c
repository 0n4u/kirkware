// RVA 0x52e210  size 170 B  kind function
// class -
// symbol sub_1E5DD12E210  category unclassified
// body is Hex-Rays output, unmodified: 0052e210.c
// RVA 0x52E210  EA 0x1E5DD12E210  size 170
// name sub_1E5DD12E210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E210(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        void *a8)
{
  __int64 result; // rax
  unsigned __int8 v10[16]; // [rsp+50h] [rbp-38h] BYREF

  result = sub_1E5DD12DED0(a1, 1, a2, a3, a4, a5, a7, (__int64)a8, (__int64)v10);
  if ( !(_DWORD)result )
  {
    if ( (unsigned int)sub_1E5DD115540(a6, v10, 16) )
    {
      sub_1E5DD1016B0(a8, a2);
      return 4294967210LL;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

