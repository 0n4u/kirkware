// RVA 0x570be0  size 38 B  kind function
// class -
// symbol sub_1E5DD170BE0  category unclassified
// body is Hex-Rays output, unmodified: 00570be0.c
// RVA 0x570BE0  EA 0x1E5DD170BE0  size 38
// name sub_1E5DD170BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD170BE0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    return sub_1E5DCC7B900(*(_QWORD *)(a2 + 96));
  }
  return result;
}

