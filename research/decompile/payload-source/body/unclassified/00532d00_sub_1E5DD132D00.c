// RVA 0x532d00  size 44 B  kind function
// class -
// symbol sub_1E5DD132D00  category unclassified
// body is Hex-Rays output, unmodified: 00532d00.c
// RVA 0x532D00  EA 0x1E5DD132D00  size 44
// name sub_1E5DD132D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132D00(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    sub_1E5DD101AA0((LPVOID *)a1);
    result = sub_1E5DD1016B0((void *)a1, 0x80u);
    *(_DWORD *)(a1 + 108) = 10000;
  }
  return result;
}

