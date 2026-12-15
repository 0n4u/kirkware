// RVA 0x56f520  size 45 B  kind function
// class -
// symbol sub_1E5DD16F520  category unclassified
// body is Hex-Rays output, unmodified: 0056f520.c
// RVA 0x56F520  EA 0x1E5DD16F520  size 45
// name sub_1E5DD16F520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16F520(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return sub_1E5DCC377E0((_QWORD *)(*(_QWORD *)(a2 + 64) + 144LL));
  }
  return result;
}

