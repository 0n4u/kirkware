// RVA 0x446920  size 149 B  kind function
// class -
// symbol sub_1E5DD046920  category unclassified
// body is Hex-Rays output, unmodified: 00446920.c
// RVA 0x446920  EA 0x1E5DD046920  size 149
// name sub_1E5DD046920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046920(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  const char *v6; // rdx

  result = (unsigned int)(a3 - 16);
  if ( (unsigned int)result > 0x2540BE30 )
  {
    v6 = "gamma value out of range";
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a1 + 356) & 0x8000) != 0 && (*(_BYTE *)(a2 + 74) & 8) != 0 )
  {
    v6 = "duplicate";
LABEL_9:
    *(_WORD *)(a2 + 74) |= 0x8000u;
    return sub_1E5DD044B20(a1, (__int64)v6, 1);
  }
  if ( *(__int16 *)(a2 + 74) >= 0 )
  {
    result = sub_1E5DD046640(a1, a2, a3, 1);
    if ( (_DWORD)result )
    {
      *(_WORD *)(a2 + 74) |= 9u;
      *(_DWORD *)a2 = a3;
    }
  }
  return result;
}

