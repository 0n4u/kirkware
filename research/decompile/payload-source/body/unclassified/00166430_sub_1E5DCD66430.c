// RVA 0x166430  size 118 B  kind function
// class -
// symbol sub_1E5DCD66430  category unclassified
// body is Hex-Rays output, unmodified: 00166430.c
// RVA 0x166430  EA 0x1E5DCD66430  size 118
// name sub_1E5DCD66430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD66430(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, __int64 a6)
{
  __int64 v6; // rsi

  v6 = a4;
  sub_1E5DCD66080((unsigned __int16 *)a1, a2, a3, a4);
  if ( a5 )
  {
    if ( (*(_DWORD *)(a1 + 4 * v6 + 18440))-- == 1 )
    {
      sub_1E5DCD661E0(
        (unsigned __int16 *)a1,
        v6,
        *(_DWORD *)(a1 + 18436),
        (_DWORD *)(a1 + 1088LL * (unsigned int)v6 + 1028),
        a6);
      *(_DWORD *)(a1 + 4 * v6 + 18440) = *(_DWORD *)(a1 + 18436);
    }
  }
}

