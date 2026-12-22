// RVA 0x504010  size 122 B  kind function
// class -
// symbol sub_1E5DD104010  category unclassified
// body is Hex-Rays output, unmodified: 00504010.c
// RVA 0x504010  EA 0x1E5DD104010  size 122
// name sub_1E5DD104010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD104010(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  v3 = a3 >> 1;
  if ( ((a3 - 256) & 0xFFFFFEFF) != 0 )
    return 4294967264LL;
  result = sub_1E5DD1036B0(a1 + 288, a2 + (a3 >> 4), v3);
  if ( !(_DWORD)result )
    return sub_1E5DD1036B0(a1, a2, v3);
  return result;
}

