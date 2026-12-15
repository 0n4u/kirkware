// RVA 0x5700d0  size 47 B  kind function
// class -
// symbol sub_1E5DD1700D0  category unclassified
// body is Hex-Rays output, unmodified: 005700d0.c
// RVA 0x5700D0  EA 0x1E5DD1700D0  size 47
// name sub_1E5DD1700D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1700D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 160) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 160) &= ~2u;
    return sub_1E5DCC7B900(*(_QWORD *)(a2 + 144));
  }
  return result;
}

