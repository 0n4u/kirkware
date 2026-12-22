// RVA 0x588570  size 41 B  kind function
// class -
// symbol sub_1E5DD188570  category unclassified
// body is Hex-Rays output, unmodified: 00588570.c
// RVA 0x588570  EA 0x1E5DD188570  size 41
// name sub_1E5DD188570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD188570(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 112) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    return sub_1E5DD0A7CA0(*(_QWORD *)(a2 + 240));
  }
  return result;
}

