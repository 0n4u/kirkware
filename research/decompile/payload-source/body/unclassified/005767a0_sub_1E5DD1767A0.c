// RVA 0x5767a0  size 38 B  kind function
// class -
// symbol sub_1E5DD1767A0  category unclassified
// body is Hex-Rays output, unmodified: 005767a0.c
// RVA 0x5767A0  EA 0x1E5DD1767A0  size 38
// name sub_1E5DD1767A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1767A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    return sub_1E5DCD0DD80(a2 + 96);
  }
  return result;
}

