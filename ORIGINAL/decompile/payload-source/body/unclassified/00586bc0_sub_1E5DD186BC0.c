// RVA 0x586bc0  size 47 B  kind function
// class -
// symbol sub_1E5DD186BC0  category unclassified
// body is Hex-Rays output, unmodified: 00586bc0.c
// RVA 0x586BC0  EA 0x1E5DD186BC0  size 47
// name sub_1E5DD186BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD186BC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 2240) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 2240) &= ~1u;
    return sub_1E5DCC43880((unsigned __int8 *)(a2 + 176));
  }
  return result;
}

