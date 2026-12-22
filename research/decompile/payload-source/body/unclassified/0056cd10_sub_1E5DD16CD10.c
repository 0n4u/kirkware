// RVA 0x56cd10  size 44 B  kind function
// class -
// symbol sub_1E5DD16CD10  category unclassified
// body is Hex-Rays output, unmodified: 0056cd10.c
// RVA 0x56CD10  EA 0x1E5DD16CD10  size 44
// name sub_1E5DD16CD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16CD10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 240) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 240) &= ~1u;
    return sub_1E5DCC17380((_QWORD *)(a2 + 32));
  }
  return result;
}

