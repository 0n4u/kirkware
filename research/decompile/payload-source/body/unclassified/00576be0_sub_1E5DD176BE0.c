// RVA 0x576be0  size 41 B  kind function
// class -
// symbol sub_1E5DD176BE0  category unclassified
// body is Hex-Rays output, unmodified: 00576be0.c
// RVA 0x576BE0  EA 0x1E5DD176BE0  size 41
// name sub_1E5DD176BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD176BE0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    return sub_1E5DCD0DD80(*(_QWORD *)(a2 + 312));
  }
  return result;
}

