// RVA 0x166580  size 204 B  kind function
// class -
// symbol sub_1E5DCD66580  category unclassified
// body is Hex-Rays output, unmodified: 00166580.c
// RVA 0x166580  EA 0x1E5DCD66580  size 204
// name sub_1E5DCD66580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD66580(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // r9
  int v10; // r8d

  v6 = a3;
  v7 = a1 + 2LL * a3;
  if ( !a2 )
    return (unsigned int)(*(_DWORD *)(a1 + 4 * ((unsigned __int64)*(unsigned __int16 *)(v7 + 212360) >> 4) + 206044)
                        + *(_DWORD *)(a1
                                    + 4 * ((*(unsigned __int16 *)(a1 + 2 * (a4 + 16LL * a3) + 212432) ^ 0x7F0uLL) >> 4)
                                    + 206044));
  v9 = a1 + 2LL * a3;
  v10 = *(_DWORD *)(a1 + 4 * ((*(unsigned __int16 *)(v7 + 212360) ^ 0x7F0uLL) >> 4) + 206044);
  if ( a2 == 1 )
    return (unsigned int)(*(_DWORD *)(a1 + 4 * ((unsigned __int64)*(unsigned __int16 *)(v9 + 212384) >> 4) + 206044)
                        + v10);
  else
    return (unsigned int)(v10
                        + *(_DWORD *)(a1 + 4 * ((*(unsigned __int16 *)(v9 + 212384) ^ 0x7F0uLL) >> 4) + 206044)
                        + *(_DWORD *)(a1
                                    + 4
                                    * (((__int64)(unsigned int)(2 - a2) >> 4)
                                     & 0x7F
                                     ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v6 + 212408) >> 4))
                                    + 206044));
}

