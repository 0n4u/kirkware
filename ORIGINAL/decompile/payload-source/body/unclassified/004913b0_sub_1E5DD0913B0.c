// RVA 0x4913b0  size 183 B  kind function
// class -
// symbol sub_1E5DD0913B0  category unclassified
// body is Hex-Rays output, unmodified: 004913b0.c
// RVA 0x4913B0  EA 0x1E5DD0913B0  size 183
// name sub_1E5DD0913B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0913B0(unsigned __int64 *a1, __int64 a2, unsigned __int64 *a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a1;
  if ( v5 >= 0x4000000000000000LL )
    return 11;
  result = sub_1E5DD091290(v5, nullptr, a2, a3, a4);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD091570(&v10, a1);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD091290(v10, nullptr, a2, a3, a4);
      if ( !(_DWORD)result )
      {
        if ( a4 - *a3 >= v10 )
        {
          result = sub_1E5DD091520(a1, *a3 + a2);
          if ( !(_DWORD)result )
          {
            *a3 += v10;
            return 0;
          }
          return result;
        }
        return 11;
      }
    }
  }
  return result;
}

