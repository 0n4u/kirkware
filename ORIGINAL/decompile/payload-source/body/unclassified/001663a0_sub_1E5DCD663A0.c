// RVA 0x1663a0  size 140 B  kind function
// class -
// symbol sub_1E5DCD663A0  category unclassified
// body is Hex-Rays output, unmodified: 001663a0.c
// RVA 0x1663A0  EA 0x1E5DCD663A0  size 140
// name sub_1E5DCD663A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD663A0(__int64 a1, unsigned int a2, __int64 a3)
{
  _DWORD *v4; // rbp
  _DWORD *v5; // rsi
  unsigned int i; // edi
  __int64 result; // rax

  if ( a2 )
  {
    v4 = (_DWORD *)(a1 + 1028);
    v5 = (_DWORD *)(a1 + 18440);
    for ( i = 0; i < a2; ++i )
    {
      sub_1E5DCD661E0((unsigned __int16 *)a1, i, *(_DWORD *)(a1 + 18436), v4, a3);
      result = *(unsigned int *)(a1 + 18436);
      *v5++ = result;
      v4 += 272;
    }
  }
  return result;
}

