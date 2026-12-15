// RVA 0x587c23  size 38 B  kind function
// class -
// symbol sub_1E5DD187C23  category unclassified
// body is Hex-Rays output, unmodified: 00587c23.c
// RVA 0x587C23  EA 0x1E5DD187C23  size 38
// name sub_1E5DD187C23
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187C23(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1E5DD0A1C04(a2 + 48);
  }
  return result;
}

