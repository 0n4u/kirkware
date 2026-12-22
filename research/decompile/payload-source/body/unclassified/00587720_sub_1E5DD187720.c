// RVA 0x587720  size 45 B  kind function
// class -
// symbol sub_1E5DD187720  category unclassified
// body is Hex-Rays output, unmodified: 00587720.c
// RVA 0x587720  EA 0x1E5DD187720  size 45
// name sub_1E5DD187720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187720(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return sub_1E5DCC377E0((_QWORD *)(a2 + 200));
  }
  return result;
}

