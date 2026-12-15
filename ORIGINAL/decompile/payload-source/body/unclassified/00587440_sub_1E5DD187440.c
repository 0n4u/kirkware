// RVA 0x587440  size 38 B  kind function
// class -
// symbol sub_1E5DD187440  category unclassified
// body is Hex-Rays output, unmodified: 00587440.c
// RVA 0x587440  EA 0x1E5DD187440  size 38
// name sub_1E5DD187440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187440(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 56) & 0x40;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 56) &= ~0x40u;
    return sub_1E5DCC7B900(*(_QWORD *)(a2 + 88));
  }
  return result;
}

