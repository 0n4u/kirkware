// RVA 0xe8160  size 94 B  kind function
// class -
// symbol sub_1E5DCCE8160  category unclassified
// body is Hex-Rays output, unmodified: 000e8160.c
// RVA 0xE8160  EA 0x1E5DCCE8160  size 94
// name sub_1E5DCCE8160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8160(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (unsigned __int8)sub_1E5DCCE8420(a1) )
    return sub_1E5DD0A9560(a1 + 152, 1000, a2);
  result = (unsigned __int8)sub_1E5DCCE84E0(a1);
  if ( (_BYTE)result )
    return sub_1E5DD0A9560(a1 + 152, 1000, a2);
  return result;
}

