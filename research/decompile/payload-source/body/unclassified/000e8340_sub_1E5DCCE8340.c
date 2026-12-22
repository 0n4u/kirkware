// RVA 0xe8340  size 81 B  kind function
// class -
// symbol sub_1E5DCCE8340  category unclassified
// body is Hex-Rays output, unmodified: 000e8340.c
// RVA 0xE8340  EA 0x1E5DCCE8340  size 81
// name sub_1E5DCCE8340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8340(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v3[32]; // [rsp+28h] [rbp-20h] BYREF

  result = (unsigned __int8)sub_1E5DCCE8420(a1);
  if ( (_BYTE)result )
    return sub_1E5DD0A9FF0(a1 + 152, v3, a2, 2, a1 + 152);
  return result;
}

