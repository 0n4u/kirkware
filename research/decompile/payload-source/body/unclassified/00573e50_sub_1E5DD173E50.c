// RVA 0x573e50  size 38 B  kind function
// class -
// symbol sub_1E5DD173E50  category unclassified
// body is Hex-Rays output, unmodified: 00573e50.c
// RVA 0x573E50  EA 0x1E5DD173E50  size 38
// name sub_1E5DD173E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD173E50(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return sub_1E5DCCE7D60(*(LPVOID **)(a2 + 120));
  }
  return result;
}

