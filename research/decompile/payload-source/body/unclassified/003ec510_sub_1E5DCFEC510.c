// RVA 0x3ec510  size 93 B  kind function
// class -
// symbol sub_1E5DCFEC510  category unclassified
// body is Hex-Rays output, unmodified: 003ec510.c
// RVA 0x3EC510  EA 0x1E5DCFEC510  size 93
// name sub_1E5DCFEC510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEC510(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1E5DCFED260(&v7, a1, a2);
  if ( !(_DWORD)result )
  {
    sub_1E5DD001FE0(a1, a2, a3, v7);
    return 0;
  }
  return result;
}

