// RVA 0x4e2004  size 61 B  kind function
// class -
// symbol sub_1E5DD0E2004  category crt-stl
// body is Hex-Rays output, unmodified: 004e2004.c
// RVA 0x4E2004  EA 0x1E5DD0E2004  size 61
// name sub_1E5DD0E2004
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E2004(char a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = *(_DWORD *)(a2 + 20) >> 9;
    if ( (*(_DWORD *)(a2 + 20) & 0x200) != 0 )
    {
      result = sub_1E5DD0CB91C(a2, a3);
      _InterlockedAnd((volatile signed __int32 *)(a2 + 20), 0xFFFFFD7F);
      *(_DWORD *)(a2 + 32) = 0;
      *(_QWORD *)(a2 + 8) = 0;
      *(_QWORD *)a2 = 0;
    }
  }
  return result;
}

