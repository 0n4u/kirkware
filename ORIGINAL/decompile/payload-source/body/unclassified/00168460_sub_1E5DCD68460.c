// RVA 0x168460  size 271 B  kind function
// class -
// symbol sub_1E5DCD68460  category unclassified
// body is Hex-Rays output, unmodified: 00168460.c
// RVA 0x168460  EA 0x1E5DCD68460  size 271
// name sub_1E5DCD68460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD68460(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  __int64 v3; // r10
  unsigned int v4; // ebx
  int v5; // r9d
  __int64 v6; // r8
  __int64 result; // rax

  v1 = 0;
  v2 = a1 + 211852;
  do
  {
    v2 += 4;
    v3 = v1 & 1 | 2;
    v4 = v1 >> 2;
    v5 = (v1 & 2) != 0;
    v6 = ((__int64)-(v1++ & 1) >> 4) & 0x7F;
    result = (unsigned int)(*(_DWORD *)(a1
                                      + 4 * (((unsigned __int64)*(unsigned __int16 *)(a1 + 213558) >> 4) ^ v6)
                                      + 206044)
                          + *(_DWORD *)(a1
                                      + 4
                                      * (((__int64)(unsigned int)-v5 >> 4)
                                       & 0x7F
                                       ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v3 + 213556) >> 4))
                                      + 206044)
                          + *(_DWORD *)(a1
                                      + 4
                                      * (((__int64)-(v4 & 1) >> 4)
                                       & 0x7F
                                       ^ ((unsigned __int64)*(unsigned __int16 *)(a1
                                                                                + 2LL * (v5 | (unsigned int)(2 * v3))
                                                                                + 213556) >> 4))
                                      + 206044)
                          + *(_DWORD *)(a1
                                      + 4
                                      * (((__int64)-((v4 >> 1) & 1) >> 4)
                                       & 0x7F
                                       ^ ((unsigned __int64)*(unsigned __int16 *)(a1
                                                                                + 2
                                                                                * (v4 & 1
                                                                                 | (unsigned __int64)(2 * (v5 | (unsigned int)(2 * v3))))
                                                                                + 213556) >> 4))
                                      + 206044));
    *(_DWORD *)(v2 - 4) = result;
  }
  while ( v1 < 0x10 );
  *(_DWORD *)(a1 + 211916) = 0;
  return result;
}

