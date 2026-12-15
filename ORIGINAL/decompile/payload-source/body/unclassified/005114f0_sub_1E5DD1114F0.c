// RVA 0x5114f0  size 94 B  kind function
// class -
// symbol sub_1E5DD1114F0  category unclassified
// body is Hex-Rays output, unmodified: 005114f0.c
// RVA 0x5114F0  EA 0x1E5DD1114F0  size 94
// name sub_1E5DD1114F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1114F0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4,
        _BYTE *a5,
        __int64 a6)
{
  __int64 result; // rax

  if ( a3 > 1 || !a6 )
    return 4294946944LL;
  result = sub_1E5DD110C80(a1, a2, a3, a4, a5 + 1, a6 - 1);
  if ( !(_DWORD)result )
  {
    *a5 = *(_BYTE *)a4;
    ++*a4;
    return 0;
  }
  return result;
}

