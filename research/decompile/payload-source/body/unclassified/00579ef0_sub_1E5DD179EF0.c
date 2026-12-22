// RVA 0x579ef0  size 47 B  kind function
// class -
// symbol sub_1E5DD179EF0  category unclassified
// body is Hex-Rays output, unmodified: 00579ef0.c
// RVA 0x579EF0  EA 0x1E5DD179EF0  size 47
// name sub_1E5DD179EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD179EF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 776) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 776) &= ~1u;
    return sub_1E5DCC3DF20(*(_QWORD *)(a2 + 768));
  }
  return result;
}

