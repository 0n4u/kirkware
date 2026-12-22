// RVA 0x56f230  size 54 B  kind function
// class -
// symbol sub_1E5DD16F230  category unclassified
// body is Hex-Rays output, unmodified: 0056f230.c
// RVA 0x56F230  EA 0x1E5DD16F230  size 54
// name sub_1E5DD16F230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16F230(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 792) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 792) &= ~4u;
    return sub_1E5DCC377E0((_QWORD *)(a2 + 368));
  }
  return result;
}

